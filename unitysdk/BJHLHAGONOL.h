#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKFPKFFNFLK.h"
class NMBDCFJGPAG;
namespace RPG::GameCore { class BangbooVsChenlingActionConfig; }

#define BJHLHAGONOL_CTOR_OFFSET UNITYSDK_OFFSET(0x23070)
#define BJHLHAGONOL_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x1D40)
#define BJHLHAGONOL_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x23020)
#define BJHLHAGONOL_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x23060)
#define BJHLHAGONOL_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x1D30)

inline static constexpr unsigned int BJHLHAGONOL_TypeDefinitionIndex = 82664;

	struct alignas(8) BJHLHAGONOL
	{
		::NMBDCFJGPAG* _Source_k__BackingField; // 0x10
		::RPG::GameCore::BangbooVsChenlingActionConfig* _Action_k__BackingField; // 0x18
		::HKFPKFFNFLK _Context_k__BackingField; // 0x20
		::System::Int32 _Priority_k__BackingField; // 0x78
		::System::Void _ctor(::NMBDCFJGPAG* a1, ::RPG::GameCore::BangbooVsChenlingActionConfig* a2, ::HKFPKFFNFLK a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::NMBDCFJGPAG*, ::RPG::GameCore::BangbooVsChenlingActionConfig*, ::HKFPKFFNFLK, ::System::Int32))((::PBYTE)hIl2Cpp + BJHLHAGONOL_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::NMBDCFJGPAG* get_Source()
		{
			return ((::NMBDCFJGPAG*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHLHAGONOL_GET_SOURCE_OFFSET))(this);
		}

		::RPG::GameCore::BangbooVsChenlingActionConfig* get_Action()
		{
			return ((::RPG::GameCore::BangbooVsChenlingActionConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHLHAGONOL_GET_ACTION_OFFSET))(this);
		}

		::HKFPKFFNFLK get_Context()
		{
			return ((::HKFPKFFNFLK(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHLHAGONOL_GET_CONTEXT_OFFSET))(this);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJHLHAGONOL_GET_PRIORITY_OFFSET))(this);
		}

	};
