#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GHNELMLMMDK_CTOR_OFFSET UNITYSDK_OFFSET(0x174BA090)
#define GHNELMLMMDK_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x174BA070)
#define GHNELMLMMDK_GET_CYCLEQUESTID_OFFSET UNITYSDK_OFFSET(0x174BA080)

inline static constexpr unsigned int GHNELMLMMDK_TypeDefinitionIndex = 69832;

	class GHNELMLMMDK : public ::System::Object
	{
	public:
		::System::UInt32 _ActivityID_k__BackingField; // 0x10
		::System::UInt32 _CycleQuestID_k__BackingField; // 0x14
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GHNELMLMMDK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_ActivityID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNELMLMMDK_GET_ACTIVITYID_OFFSET))(this);
		}

		::System::UInt32 get_CycleQuestID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GHNELMLMMDK_GET_CYCLEQUESTID_OFFSET))(this);
		}

	};
