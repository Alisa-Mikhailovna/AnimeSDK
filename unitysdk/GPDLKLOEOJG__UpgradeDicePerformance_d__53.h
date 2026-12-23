#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GPDLKLOEOJG;
class PDPMIHGIFDP;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPDLKLOEOJG__UPGRADEDICEPERFORMANCE_D__53_CTOR_OFFSET UNITYSDK_OFFSET(0x175F7A40)
#define GPDLKLOEOJG__UPGRADEDICEPERFORMANCE_D__53_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x175FFC10)
#define GPDLKLOEOJG__UPGRADEDICEPERFORMANCE_D__53_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17600310)
#define GPDLKLOEOJG__UPGRADEDICEPERFORMANCE_D__53_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17600370)
#define GPDLKLOEOJG__UPGRADEDICEPERFORMANCE_D__53_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17600320)
#define GPDLKLOEOJG__UPGRADEDICEPERFORMANCE_D__53_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x175FFC00)

inline static constexpr unsigned int GPDLKLOEOJG__UpgradeDicePerformance_d__53_TypeDefinitionIndex = 62767;

	class GPDLKLOEOJG__UpgradeDicePerformance_d__53 : public ::System::Object
	{
	public:
		::GPDLKLOEOJG* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::PDPMIHGIFDP* entityDiff; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* _newDicePool_5__3; // 0x28
		::System::Collections::Generic::List_1<::System::Int32>* _oldDicePool_5__2; // 0x30
		::System::UInt32 entityUID; // 0x38
		::System::Int32 __1__state; // 0x3C
		::System::UInt32 triggerEntityUID; // 0x40
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__UPGRADEDICEPERFORMANCE_D__53_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__UPGRADEDICEPERFORMANCE_D__53_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__UPGRADEDICEPERFORMANCE_D__53_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__UPGRADEDICEPERFORMANCE_D__53_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__UPGRADEDICEPERFORMANCE_D__53_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPDLKLOEOJG__UPGRADEDICEPERFORMANCE_D__53_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
