#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NCLPFFDABHC;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NCLPFFDABHC___AUTOREFRESHLOOP_D__65_CTOR_OFFSET UNITYSDK_OFFSET(0xCB8A7D0)
#define NCLPFFDABHC___AUTOREFRESHLOOP_D__65_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xCB8AB10)
#define NCLPFFDABHC___AUTOREFRESHLOOP_D__65_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCB8AC10)
#define NCLPFFDABHC___AUTOREFRESHLOOP_D__65_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xCB8AC70)
#define NCLPFFDABHC___AUTOREFRESHLOOP_D__65_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xCB8AC20)
#define NCLPFFDABHC___AUTOREFRESHLOOP_D__65_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCB8AB00)

inline static constexpr unsigned int NCLPFFDABHC___AutoRefreshLoop_d__65_TypeDefinitionIndex = 63909;

	class NCLPFFDABHC___AutoRefreshLoop_d__65 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::System::Action_1<::System::Boolean>* callback; // 0x18
		::NCLPFFDABHC* __4__this; // 0x20
		::System::Int32 __1__state; // 0x28
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NCLPFFDABHC___AUTOREFRESHLOOP_D__65_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC___AUTOREFRESHLOOP_D__65_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC___AUTOREFRESHLOOP_D__65_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC___AUTOREFRESHLOOP_D__65_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC___AUTOREFRESHLOOP_D__65_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCLPFFDABHC___AUTOREFRESHLOOP_D__65_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
