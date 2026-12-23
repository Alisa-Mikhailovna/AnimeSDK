#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DGFIMNCPCDK_BCFJGOKKHOL_OFFSET UNITYSDK_OFFSET(0x1035E040)
#define DGFIMNCPCDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1035E0C0)
#define DGFIMNCPCDK_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0x1035E000)
#define DGFIMNCPCDK_GET_HASVALIDSCORE_OFFSET UNITYSDK_OFFSET(0x1035E0A0)
#define DGFIMNCPCDK_GET_HISTORICALMAXWAVE_OFFSET UNITYSDK_OFFSET(0x1035E020)
#define DGFIMNCPCDK_SET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0x1035E010)
#define DGFIMNCPCDK_SET_HASVALIDSCORE_OFFSET UNITYSDK_OFFSET(0x1035E0B0)
#define DGFIMNCPCDK_SET_HISTORICALMAXWAVE_OFFSET UNITYSDK_OFFSET(0x1035E030)

inline static constexpr unsigned int DGFIMNCPCDK_TypeDefinitionIndex = 87846;

	class DGFIMNCPCDK : public ::System::Object
	{
	public:
		::System::Boolean _HasValidScore_k__BackingField; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 _HistoricalMaxWave_k__BackingField; // 0x14
		::System::UInt32 _CurrentWave_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFIMNCPCDK_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_CurrentWave()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFIMNCPCDK_GET_CURRENTWAVE_OFFSET))(this);
		}

		::System::Void set_CurrentWave(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DGFIMNCPCDK_SET_CURRENTWAVE_OFFSET))(this, a1);
		}

		::System::UInt32 get_HistoricalMaxWave()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFIMNCPCDK_GET_HISTORICALMAXWAVE_OFFSET))(this);
		}

		::System::Void set_HistoricalMaxWave(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DGFIMNCPCDK_SET_HISTORICALMAXWAVE_OFFSET))(this, a1);
		}

		::System::Boolean BCFJGOKKHOL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFIMNCPCDK_BCFJGOKKHOL_OFFSET))(this);
		}

		::System::Boolean get_HasValidScore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DGFIMNCPCDK_GET_HASVALIDSCORE_OFFSET))(this);
		}

		::System::Void set_HasValidScore(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DGFIMNCPCDK_SET_HASVALIDSCORE_OFFSET))(this, a1);
		}

	};
