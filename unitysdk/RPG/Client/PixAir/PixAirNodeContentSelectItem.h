#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/PixAirContentRarity.h"
#include "unitysdk/RPG/GameCore/PixAirContentType.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::PixAir { class PixAirNodeContentSelectItem; }
namespace RPG::Client::PixAir { class PixAirTagDisplayData; }
namespace RPG::GameCore { class PixAirContentConfigRow; }
namespace System { class String; }

#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xEF6F580)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEF6FCF0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM__CREATEBATTLEITEM_OFFSET UNITYSDK_OFFSET(0xEF6FBE0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM__CREATEEVENTITEM_OFFSET UNITYSDK_OFFSET(0xEF6FAD0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM__CREATESHOPITEM_OFFSET UNITYSDK_OFFSET(0xEF6F890)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM__CREATESUPPLYITEM_OFFSET UNITYSDK_OFFSET(0xEF6F9B0)
#define RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM__GENERATECONTENTDESC_OFFSET UNITYSDK_OFFSET(0xEF6FD00)

namespace RPG::Client::PixAir
{
	inline static constexpr unsigned int PixAirNodeContentSelectItem_TypeDefinitionIndex = 83980;

	class PixAirNodeContentSelectItem : public ::System::Object
	{
	public:
		::System::String* ContentDesc; // 0x10
		::RPG::Client::PixAir::PixAirTagDisplayData* Tag; // 0x18
		::System::UInt32 ContentID; // 0x20
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID ContentName; // 0x28
		::RPG::GameCore::PixAirContentRarity Rarity; // 0x38
		::RPG::GameCore::PixAirContentType ContentType; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CTOR_OFFSET))(this);
		}

		static ::RPG::Client::PixAir::PixAirNodeContentSelectItem* Create(::System::UInt32 a1, ::RPG::GameCore::PixAirContentType a2)
		{
			return ((::RPG::Client::PixAir::PixAirNodeContentSelectItem*(*)(::System::UInt32, ::RPG::GameCore::PixAirContentType))((::PBYTE)hIl2Cpp + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM_CREATE_OFFSET))(a1, a2);
		}

		static ::RPG::Client::PixAir::PixAirNodeContentSelectItem* _CreateShopItem(::System::UInt32 a1)
		{
			return ((::RPG::Client::PixAir::PixAirNodeContentSelectItem*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM__CREATESHOPITEM_OFFSET))(a1);
		}

		static ::RPG::Client::PixAir::PixAirNodeContentSelectItem* _CreateSupplyItem(::System::UInt32 a1)
		{
			return ((::RPG::Client::PixAir::PixAirNodeContentSelectItem*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM__CREATESUPPLYITEM_OFFSET))(a1);
		}

		static ::RPG::Client::PixAir::PixAirNodeContentSelectItem* _CreateEventItem(::System::UInt32 a1)
		{
			return ((::RPG::Client::PixAir::PixAirNodeContentSelectItem*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM__CREATEEVENTITEM_OFFSET))(a1);
		}

		static ::RPG::Client::PixAir::PixAirNodeContentSelectItem* _CreateBattleItem(::System::UInt32 a1)
		{
			return ((::RPG::Client::PixAir::PixAirNodeContentSelectItem*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM__CREATEBATTLEITEM_OFFSET))(a1);
		}

		static ::System::String* _GenerateContentDesc(::RPG::GameCore::PixAirContentConfigRow* a1)
		{
			return ((::System::String*(*)(::RPG::GameCore::PixAirContentConfigRow*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PIXAIR_PIXAIRNODECONTENTSELECTITEM__GENERATECONTENTDESC_OFFSET))(a1);
		}

	};
}
