#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Proto { class BuyGoodsScRsp; }
namespace RPG::Client { class ShopBuyGoodsFailAction; }
namespace RPG::Client { class ShopBuyGoodsRspAction; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace XLua { class LuaTable; }

#define RPG_CLIENT_SHOPMODULELUAWRAP_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E1690)
#define RPG_CLIENT_SHOPMODULELUAWRAP_FINDSHOPTYPEOFITEM_OFFSET UNITYSDK_OFFSET(0xF4E1330)
#define RPG_CLIENT_SHOPMODULELUAWRAP_ONBUYGOODSFAILED_OFFSET UNITYSDK_OFFSET(0xF4E1950)
#define RPG_CLIENT_SHOPMODULELUAWRAP_ONBUYGOODSRSP_OFFSET UNITYSDK_OFFSET(0xF4E1AA0)
#define RPG_CLIENT_SHOPMODULELUAWRAP_SETFINDSHOPIDOFITEMFUNC_OFFSET UNITYSDK_OFFSET(0xF4E1C50)
#define RPG_CLIENT_SHOPMODULELUAWRAP_SETLUATABLE_OFFSET UNITYSDK_OFFSET(0xF4E1C00)
#define RPG_CLIENT_SHOPMODULELUAWRAP_SETONBUYGOODSFAILEDFUNC_OFFSET UNITYSDK_OFFSET(0xF4E1CF0)
#define RPG_CLIENT_SHOPMODULELUAWRAP_SETONBUYGOODSRSPFUNC_OFFSET UNITYSDK_OFFSET(0xF4E1CA0)

namespace RPG::Client
{
	inline static constexpr unsigned int ShopModuleLuaWrap_TypeDefinitionIndex = 71101;

	class ShopModuleLuaWrap : public ::System::Object
	{
	public:
		::RPG::Client::ShopBuyGoodsFailAction* _OnBuyGoodsFailedLuaFunc; // 0x10
		::XLua::LuaTable* _LuaTable; // 0x18
		::RPG::Client::ShopBuyGoodsRspAction* _OnBuyGoodsRspLuaFunc; // 0x20
		::System::Func_3<::XLua::LuaTable*, ::System::UInt32, ::System::UInt32>* _FindShopIDOfItemLuaFunc; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_SHOPMODULELUAWRAP_CTOR_OFFSET))(this);
		}

		::System::UInt32 FindShopTypeOfItem(::System::UInt32 a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_SHOPMODULELUAWRAP_FINDSHOPTYPEOFITEM_OFFSET))(this, a1);
		}

		::System::Void OnBuyGoodsRsp(::System::UInt32 a1, ::Proto::BuyGoodsScRsp* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::Proto::BuyGoodsScRsp*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SHOPMODULELUAWRAP_ONBUYGOODSRSP_OFFSET))(this, a1, a2);
		}

		::System::Void OnBuyGoodsFailed(::System::UInt32 a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SHOPMODULELUAWRAP_ONBUYGOODSFAILED_OFFSET))(this, a1, a2);
		}

		::System::Void SetLuaTable(::XLua::LuaTable* a1)
		{
			return ((::System::Void(*)(::PVOID, ::XLua::LuaTable*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SHOPMODULELUAWRAP_SETLUATABLE_OFFSET))(this, a1);
		}

		::System::Void SetFindShopIDOfItemFunc(::System::Func_3<::XLua::LuaTable*, ::System::UInt32, ::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_3<::XLua::LuaTable*, ::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SHOPMODULELUAWRAP_SETFINDSHOPIDOFITEMFUNC_OFFSET))(this, a1);
		}

		::System::Void SetOnBuyGoodsRspFunc(::RPG::Client::ShopBuyGoodsRspAction* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ShopBuyGoodsRspAction*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SHOPMODULELUAWRAP_SETONBUYGOODSRSPFUNC_OFFSET))(this, a1);
		}

		::System::Void SetOnBuyGoodsFailedFunc(::RPG::Client::ShopBuyGoodsFailAction* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ShopBuyGoodsFailAction*))((::PBYTE)hIl2Cpp + RPG_CLIENT_SHOPMODULELUAWRAP_SETONBUYGOODSFAILEDFUNC_OFFSET))(this, a1);
		}

	};
}
