#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/RewardItem/ItemDetailGotoForbidFlags.h"
#include "unitysdk/System/Object.h"
namespace XLua { class LuaTable; }

#define IEOAIIFGDPM_PGFBHPNINAL_OFFSET UNITYSDK_OFFSET(0x17A00240)

inline static constexpr unsigned int IEOAIIFGDPM_TypeDefinitionIndex = 83822;

	class IEOAIIFGDPM : public ::System::Object
	{
	public:
		// static const ::System::String* HPIGCPNFDLC; // 0x0
		// static const ::System::String* PIFGHLCDLPC; // 0x0
		static ::System::Void PGFBHPNINAL(::RPG::Client::RewardItem::ItemDetailGotoForbidFlags a1, ::XLua::LuaTable* a2)
		{
			return ((::System::Void(*)(::RPG::Client::RewardItem::ItemDetailGotoForbidFlags, ::XLua::LuaTable*))((::PBYTE)hIl2Cpp + IEOAIIFGDPM_PGFBHPNINAL_OFFSET))(a1, a2);
		}

	};
