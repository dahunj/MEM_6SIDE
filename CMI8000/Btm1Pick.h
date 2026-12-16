#pragma once

// One Z stroke transfers a contiguous run into one four-head picker row.
struct Btm1Pick
{
	int x, first, count;

	bool Select(const int *line, const int *picker)
	{
		for (x = 0; x < 3 && line[x] <= 0; ++x) {}
		for (first = 0; first < 8 && picker[first] > 0; ++first) {}
		if (x == 3 || first == 8) return false;

		count = 0;
		while (x + count < 3 && first % 4 + count < 4 &&
			line[x + count] > 0 && picker[first + count] == 0)
			++count;
		return count > 0;
	}

	int Offset() const { return x - first % 4; }
	int Mask() const { return ((1 << count) - 1) << (first % 4); }
};
