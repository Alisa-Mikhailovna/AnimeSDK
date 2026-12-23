#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DLCDKACJFKA;
namespace System { class Object; }

#define DLCDKACJFKA___LISTENDIEFUNC_D__13_CTOR_OFFSET UNITYSDK_OFFSET(0x1166B160)
#define DLCDKACJFKA___LISTENDIEFUNC_D__13_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1166BA50)
#define DLCDKACJFKA___LISTENDIEFUNC_D__13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1166BB70)
#define DLCDKACJFKA___LISTENDIEFUNC_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1166BBD0)
#define DLCDKACJFKA___LISTENDIEFUNC_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1166BB80)
#define DLCDKACJFKA___LISTENDIEFUNC_D__13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1166BA40)

inline static constexpr unsigned int DLCDKACJFKA___ListenDieFunc_d__13_TypeDefinitionIndex = 54658;

	class DLCDKACJFKA___ListenDieFunc_d__13 : public ::System::Object
	{
	public:
		::DLCDKACJFKA* __4__this; // 0x10
		::System::Object* __2__current; // 0x18
		::System::Int32 __1__state; // 0x20
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DLCDKACJFKA___LISTENDIEFUNC_D__13_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCDKACJFKA___LISTENDIEFUNC_D__13_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCDKACJFKA___LISTENDIEFUNC_D__13_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCDKACJFKA___LISTENDIEFUNC_D__13_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCDKACJFKA___LISTENDIEFUNC_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCDKACJFKA___LISTENDIEFUNC_D__13_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
