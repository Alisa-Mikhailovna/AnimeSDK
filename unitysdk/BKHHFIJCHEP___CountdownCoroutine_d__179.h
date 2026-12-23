#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BKHHFIJCHEP;
namespace System { class Object; }

#define BKHHFIJCHEP___COUNTDOWNCOROUTINE_D__179_CTOR_OFFSET UNITYSDK_OFFSET(0xC82CC40)
#define BKHHFIJCHEP___COUNTDOWNCOROUTINE_D__179_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xC830190)
#define BKHHFIJCHEP___COUNTDOWNCOROUTINE_D__179_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC8304F0)
#define BKHHFIJCHEP___COUNTDOWNCOROUTINE_D__179_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xC830550)
#define BKHHFIJCHEP___COUNTDOWNCOROUTINE_D__179_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xC830500)
#define BKHHFIJCHEP___COUNTDOWNCOROUTINE_D__179_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC830180)

inline static constexpr unsigned int BKHHFIJCHEP___CountdownCoroutine_d__179_TypeDefinitionIndex = 62821;

	class BKHHFIJCHEP___CountdownCoroutine_d__179 : public ::System::Object
	{
	public:
		::BKHHFIJCHEP* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BKHHFIJCHEP___COUNTDOWNCOROUTINE_D__179_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHHFIJCHEP___COUNTDOWNCOROUTINE_D__179_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHHFIJCHEP___COUNTDOWNCOROUTINE_D__179_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHHFIJCHEP___COUNTDOWNCOROUTINE_D__179_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHHFIJCHEP___COUNTDOWNCOROUTINE_D__179_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKHHFIJCHEP___COUNTDOWNCOROUTINE_D__179_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
