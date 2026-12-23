#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PEBBBNOOCFO;
namespace System { class Object; }

#define PEBBBNOOCFO___DELAYHIDEONSTAGENPCVISUALLY_D__31_CTOR_OFFSET UNITYSDK_OFFSET(0xD184AC0)
#define PEBBBNOOCFO___DELAYHIDEONSTAGENPCVISUALLY_D__31_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD186E40)
#define PEBBBNOOCFO___DELAYHIDEONSTAGENPCVISUALLY_D__31_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD1870A0)
#define PEBBBNOOCFO___DELAYHIDEONSTAGENPCVISUALLY_D__31_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xD187100)
#define PEBBBNOOCFO___DELAYHIDEONSTAGENPCVISUALLY_D__31_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xD1870B0)
#define PEBBBNOOCFO___DELAYHIDEONSTAGENPCVISUALLY_D__31_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD186E30)

inline static constexpr unsigned int PEBBBNOOCFO___DelayHideOnStageNPCVisually_d__31_TypeDefinitionIndex = 63146;

	class PEBBBNOOCFO___DelayHideOnStageNPCVisually_d__31 : public ::System::Object
	{
	public:
		::PEBBBNOOCFO* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PEBBBNOOCFO___DELAYHIDEONSTAGENPCVISUALLY_D__31_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO___DELAYHIDEONSTAGENPCVISUALLY_D__31_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO___DELAYHIDEONSTAGENPCVISUALLY_D__31_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO___DELAYHIDEONSTAGENPCVISUALLY_D__31_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO___DELAYHIDEONSTAGENPCVISUALLY_D__31_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEBBBNOOCFO___DELAYHIDEONSTAGENPCVISUALLY_D__31_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
