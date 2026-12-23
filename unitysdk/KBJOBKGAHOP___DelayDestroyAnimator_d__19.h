#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KBJOBKGAHOP;
namespace System { class Object; }

#define KBJOBKGAHOP___DELAYDESTROYANIMATOR_D__19_CTOR_OFFSET UNITYSDK_OFFSET(0xC275590)
#define KBJOBKGAHOP___DELAYDESTROYANIMATOR_D__19_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC2759E0)
#define KBJOBKGAHOP___DELAYDESTROYANIMATOR_D__19_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC2760D0)
#define KBJOBKGAHOP___DELAYDESTROYANIMATOR_D__19_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC276130)
#define KBJOBKGAHOP___DELAYDESTROYANIMATOR_D__19_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC2760E0)
#define KBJOBKGAHOP___DELAYDESTROYANIMATOR_D__19_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2759D0)

inline static constexpr unsigned int KBJOBKGAHOP___DelayDestroyAnimator_d__19_TypeDefinitionIndex = 73227;

	class KBJOBKGAHOP___DelayDestroyAnimator_d__19 : public ::System::Object
	{
	public:
		::KBJOBKGAHOP* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KBJOBKGAHOP___DELAYDESTROYANIMATOR_D__19_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJOBKGAHOP___DELAYDESTROYANIMATOR_D__19_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJOBKGAHOP___DELAYDESTROYANIMATOR_D__19_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJOBKGAHOP___DELAYDESTROYANIMATOR_D__19_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJOBKGAHOP___DELAYDESTROYANIMATOR_D__19_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBJOBKGAHOP___DELAYDESTROYANIMATOR_D__19_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
