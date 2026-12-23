#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFMFDIEDOBP.h"
#include "unitysdk/System/Object.h"
class DEOCAEACKGG;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define ECDAHDIMKAN_CTOR_OFFSET UNITYSDK_OFFSET(0x15224FA0)
#define ECDAHDIMKAN_GET_AUTOSUPPORTCELLS_OFFSET UNITYSDK_OFFSET(0x15224F90)
#define ECDAHDIMKAN_GET_PLAN_OFFSET UNITYSDK_OFFSET(0x15224F80)

inline static constexpr unsigned int ECDAHDIMKAN_TypeDefinitionIndex = 82603;

	class ECDAHDIMKAN : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::CFMFDIEDOBP>* _AutoSupportCells_k__BackingField; // 0x10
		::DEOCAEACKGG* _Plan_k__BackingField; // 0x18
		::System::Void _ctor(::DEOCAEACKGG* a1, ::System::Collections::Generic::IReadOnlyList_1<::CFMFDIEDOBP>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::DEOCAEACKGG*, ::System::Collections::Generic::IReadOnlyList_1<::CFMFDIEDOBP>*))((::PBYTE)hIl2Cpp + ECDAHDIMKAN_CTOR_OFFSET))(this, a1, a2);
		}

		::DEOCAEACKGG* get_Plan()
		{
			return ((::DEOCAEACKGG*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDAHDIMKAN_GET_PLAN_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::CFMFDIEDOBP>* get_AutoSupportCells()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::CFMFDIEDOBP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECDAHDIMKAN_GET_AUTOSUPPORTCELLS_OFFSET))(this);
		}

	};
