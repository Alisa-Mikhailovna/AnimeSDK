#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace XLua::LuaDLL { class lua_CSFunction; }

namespace XLua
{
	inline static constexpr unsigned int LuaEnv___O_TypeDefinitionIndex = 52338;

	class LuaEnv___O : public ::System::Object
	{
	public:
		static ::XLua::LuaDLL::lua_CSFunction** StaticGet__6___LoadCS()
		{
			return (::XLua::LuaDLL::lua_CSFunction**)UnitySDK::FromName("XLua", "<>O")->GetStaticField(0x37D20);
		}

		static ::XLua::LuaDLL::lua_CSFunction** StaticGet__3___LoadFromCustomLoaders()
		{
			return (::XLua::LuaDLL::lua_CSFunction**)UnitySDK::FromName("XLua", "<>O")->GetStaticField(0x37D28);
		}

		static ::XLua::LuaDLL::lua_CSFunction** StaticGet__1___Print()
		{
			return (::XLua::LuaDLL::lua_CSFunction**)UnitySDK::FromName("XLua", "<>O")->GetStaticField(0x37D30);
		}

		static ::XLua::LuaDLL::lua_CSFunction** StaticGet__0___Panic()
		{
			return (::XLua::LuaDLL::lua_CSFunction**)UnitySDK::FromName("XLua", "<>O")->GetStaticField(0x37D38);
		}

		static ::XLua::LuaDLL::lua_CSFunction** StaticGet__4___LoadFromResource()
		{
			return (::XLua::LuaDLL::lua_CSFunction**)UnitySDK::FromName("XLua", "<>O")->GetStaticField(0x37D40);
		}

		static ::XLua::LuaDLL::lua_CSFunction** StaticGet__5___LoadFromStreamingAssetsPath()
		{
			return (::XLua::LuaDLL::lua_CSFunction**)UnitySDK::FromName("XLua", "<>O")->GetStaticField(0x37D48);
		}

		static ::XLua::LuaDLL::lua_CSFunction** StaticGet__2___LoadBuiltinLib()
		{
			return (::XLua::LuaDLL::lua_CSFunction**)UnitySDK::FromName("XLua", "<>O")->GetStaticField(0x37D50);
		}

		static ::XLua::LuaDLL::lua_CSFunction** StaticGet__7___MetaFuncIndex()
		{
			return (::XLua::LuaDLL::lua_CSFunction**)UnitySDK::FromName("XLua", "<>O")->GetStaticField(0x37D58);
		}

	};
}
