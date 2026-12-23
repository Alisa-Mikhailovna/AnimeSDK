#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JsonObject;
namespace RPG::Client { class MonoNativeEditBox; }
namespace System { class Object; }

#define RPG_CLIENT_MONONATIVEEDITBOX__PLUGINSMESSAGEROUTINE_D__59_CTOR_OFFSET UNITYSDK_OFFSET(0xEC58640)
#define RPG_CLIENT_MONONATIVEEDITBOX__PLUGINSMESSAGEROUTINE_D__59_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xEC59B30)
#define RPG_CLIENT_MONONATIVEEDITBOX__PLUGINSMESSAGEROUTINE_D__59_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEC59D60)
#define RPG_CLIENT_MONONATIVEEDITBOX__PLUGINSMESSAGEROUTINE_D__59_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEC59DC0)
#define RPG_CLIENT_MONONATIVEEDITBOX__PLUGINSMESSAGEROUTINE_D__59_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xEC59D70)
#define RPG_CLIENT_MONONATIVEEDITBOX__PLUGINSMESSAGEROUTINE_D__59_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEC59B20)

namespace RPG::Client
{
	inline static constexpr unsigned int MonoNativeEditBox__PluginsMessageRoutine_d__59_TypeDefinitionIndex = 74355;

	class MonoNativeEditBox__PluginsMessageRoutine_d__59 : public ::System::Object
	{
	public:
		::System::Object* __2__current; // 0x10
		::JsonObject* jsonMsg; // 0x18
		::RPG::Client::MonoNativeEditBox* __4__this; // 0x20
		::System::Int32 __1__state; // 0x28
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONONATIVEEDITBOX__PLUGINSMESSAGEROUTINE_D__59_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONONATIVEEDITBOX__PLUGINSMESSAGEROUTINE_D__59_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONONATIVEEDITBOX__PLUGINSMESSAGEROUTINE_D__59_MOVENEXT_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONONATIVEEDITBOX__PLUGINSMESSAGEROUTINE_D__59_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONONATIVEEDITBOX__PLUGINSMESSAGEROUTINE_D__59_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MONONATIVEEDITBOX__PLUGINSMESSAGEROUTINE_D__59_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
}
