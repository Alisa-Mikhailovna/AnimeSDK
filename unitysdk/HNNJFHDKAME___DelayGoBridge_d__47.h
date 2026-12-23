#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HNNJFHDKAME;
namespace System { class Object; }

#define HNNJFHDKAME___DELAYGOBRIDGE_D__47_CTOR_OFFSET UNITYSDK_OFFSET(0x178880D0)
#define HNNJFHDKAME___DELAYGOBRIDGE_D__47_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x17888580)
#define HNNJFHDKAME___DELAYGOBRIDGE_D__47_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17888630)
#define HNNJFHDKAME___DELAYGOBRIDGE_D__47_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17888690)
#define HNNJFHDKAME___DELAYGOBRIDGE_D__47_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x17888640)
#define HNNJFHDKAME___DELAYGOBRIDGE_D__47_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17888570)

inline static constexpr unsigned int HNNJFHDKAME___DelayGoBridge_d__47_TypeDefinitionIndex = 59681;

	class HNNJFHDKAME___DelayGoBridge_d__47 : public ::System::Object
	{
	public:
		::HNNJFHDKAME* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Boolean goBridge; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 __1__state; // 0x24
		::System::Single delay; // 0x28
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HNNJFHDKAME___DELAYGOBRIDGE_D__47_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNJFHDKAME___DELAYGOBRIDGE_D__47_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNJFHDKAME___DELAYGOBRIDGE_D__47_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNJFHDKAME___DELAYGOBRIDGE_D__47_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNJFHDKAME___DELAYGOBRIDGE_D__47_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNJFHDKAME___DELAYGOBRIDGE_D__47_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
