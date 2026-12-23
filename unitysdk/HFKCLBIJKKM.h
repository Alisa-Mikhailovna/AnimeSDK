#pragma once
#include "unitysdk/unitysdk.h"

#define HFKCLBIJKKM_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define HFKCLBIJKKM_GET_INPUTID1_OFFSET UNITYSDK_OFFSET(0xEC20)
#define HFKCLBIJKKM_GET_INPUTID2_OFFSET UNITYSDK_OFFSET(0xEE50)
#define HFKCLBIJKKM_GET_RESULTID_OFFSET UNITYSDK_OFFSET(0xB2E0)

inline static constexpr unsigned int HFKCLBIJKKM_TypeDefinitionIndex = 82547;

	struct alignas(4) HFKCLBIJKKM
	{
		::System::UInt32 _InputID1_k__BackingField; // 0x10
		::System::UInt32 _InputID2_k__BackingField; // 0x14
		::System::UInt32 _ResultID_k__BackingField; // 0x18
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + HFKCLBIJKKM_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 get_InputID1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKCLBIJKKM_GET_INPUTID1_OFFSET))(this);
		}

		::System::UInt32 get_InputID2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKCLBIJKKM_GET_INPUTID2_OFFSET))(this);
		}

		::System::UInt32 get_ResultID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFKCLBIJKKM_GET_RESULTID_OFFSET))(this);
		}

	};
