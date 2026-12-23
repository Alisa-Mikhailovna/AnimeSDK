#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace XLua { class LuaTable; }

#define RPG_CLIENT_DICEYDUNGEON_LUABINDCUSTOMFADEANIMNAMEACTION_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xDF78730)
#define RPG_CLIENT_DICEYDUNGEON_LUABINDCUSTOMFADEANIMNAMEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xDF78630)
#define RPG_CLIENT_DICEYDUNGEON_LUABINDCUSTOMFADEANIMNAMEACTION_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xDF78770)
#define RPG_CLIENT_DICEYDUNGEON_LUABINDCUSTOMFADEANIMNAMEACTION_INVOKE_OFFSET UNITYSDK_OFFSET(0xDF78720)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int LuaBindCustomFadeAnimNameAction_TypeDefinitionIndex = 86389;

	class LuaBindCustomFadeAnimNameAction : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUABINDCUSTOMFADEANIMNAMEACTION_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Invoke(::XLua::LuaTable* a1, ::System::Func_1<::System::String*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::LuaTable*, ::System::Func_1<::System::String*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUABINDCUSTOMFADEANIMNAMEACTION_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::XLua::LuaTable* a1, ::System::Func_1<::System::String*>* a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::XLua::LuaTable*, ::System::Func_1<::System::String*>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUABINDCUSTOMFADEANIMNAMEACTION_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_LUABINDCUSTOMFADEANIMNAMEACTION_ENDINVOKE_OFFSET))(this, a1);
		}

	};
}
