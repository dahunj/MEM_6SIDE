#pragma once


struct eBtm1Pick_X
{
	enum eName
	{
		Ang1L1 = 0,
		Ang1L2 = 1,
		Ang2L1 = 2,
		Ang2L2 = 3,
		Specular = 4,
		InsStage = 5,
		v3DReady = 6,
		v3DEnd = 7,
		Angle = 8,
	};
};


struct eBtm1Pick_Z
{
	enum eName
	{
		Ready = 0,
		TrayDown = 1,
		SpecularDown = 2,
		InsStage = 3,
		Angle = 4,
		v3D = 5,
	}; 
};


struct eAngStg1_Y
{
	enum eName
	{
		load = 0,
		Ready = 1,
		Btm1L1 = 2,
		Btm1L2 = 3,
		Unload = 4,
	};
};


struct eAngStg2_Y
{
	enum eName
	{
		load = 0,
		Ready = 1,
		Btm1L1 = 2,
		Btm1L2 = 3,
		Unload = 4,
	};
};



