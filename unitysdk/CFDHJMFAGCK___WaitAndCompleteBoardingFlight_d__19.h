#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CFDHJMFAGCK;
namespace System { class Object; }

#define CFDHJMFAGCK___WAITANDCOMPLETEBOARDINGFLIGHT_D__19_CTOR_OFFSET UNITYSDK_OFFSET(0xDD7AEA0)
#define CFDHJMFAGCK___WAITANDCOMPLETEBOARDINGFLIGHT_D__19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xDD7BB60)
#define CFDHJMFAGCK___WAITANDCOMPLETEBOARDINGFLIGHT_D__19_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDD7BC00)
#define CFDHJMFAGCK___WAITANDCOMPLETEBOARDINGFLIGHT_D__19_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xDD7BC60)
#define CFDHJMFAGCK___WAITANDCOMPLETEBOARDINGFLIGHT_D__19_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xDD7BC10)
#define CFDHJMFAGCK___WAITANDCOMPLETEBOARDINGFLIGHT_D__19_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD7BB50)

inline static constexpr unsigned int CFDHJMFAGCK___WaitAndCompleteBoardingFlight_d__19_TypeDefinitionIndex = 83454;

	class CFDHJMFAGCK___WaitAndCompleteBoardingFlight_d__19 : public ::System::Object
	{
	public:
		::CFDHJMFAGCK* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Single delay; // 0x20
		::System::Int32 __1__state; // 0x24
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFDHJMFAGCK___WAITANDCOMPLETEBOARDINGFLIGHT_D__19_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDHJMFAGCK___WAITANDCOMPLETEBOARDINGFLIGHT_D__19_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDHJMFAGCK___WAITANDCOMPLETEBOARDINGFLIGHT_D__19_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDHJMFAGCK___WAITANDCOMPLETEBOARDINGFLIGHT_D__19_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDHJMFAGCK___WAITANDCOMPLETEBOARDINGFLIGHT_D__19_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDHJMFAGCK___WAITANDCOMPLETEBOARDINGFLIGHT_D__19_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
