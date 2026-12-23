#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define NOGPOPFADBM_CTOR_OFFSET UNITYSDK_OFFSET(0xCD98370)
#define NOGPOPFADBM_GET_ACCUMULATEDPOINTS_OFFSET UNITYSDK_OFFSET(0xCD983B0)
#define NOGPOPFADBM_GET_BOARDRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCD98390)
#define NOGPOPFADBM_GET_REMAININGUSECOUNT_OFFSET UNITYSDK_OFFSET(0xCD983C0)
#define NOGPOPFADBM_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xCD983A0)

inline static constexpr unsigned int NOGPOPFADBM_TypeDefinitionIndex = 81017;

	class NOGPOPFADBM : public ::System::Object
	{
	public:
		::System::Int32 _AccumulatedPoints_k__BackingField; // 0x10
		::System::Int32 _RemainingUseCount_k__BackingField; // 0x14
		::System::UInt32 _SkillID_k__BackingField; // 0x18
		::System::Int32 _BoardRuntimeID_k__BackingField; // 0x1C
		::System::Void _ctor(::System::Int32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NOGPOPFADBM_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Int32 get_BoardRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGPOPFADBM_GET_BOARDRUNTIMEID_OFFSET))(this);
		}

		::System::UInt32 get_SkillID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGPOPFADBM_GET_SKILLID_OFFSET))(this);
		}

		::System::Int32 get_AccumulatedPoints()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGPOPFADBM_GET_ACCUMULATEDPOINTS_OFFSET))(this);
		}

		::System::Int32 get_RemainingUseCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOGPOPFADBM_GET_REMAININGUSECOUNT_OFFSET))(this);
		}

	};
