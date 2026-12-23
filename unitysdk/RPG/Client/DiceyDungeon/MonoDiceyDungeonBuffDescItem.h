#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/BaseSofaControl.h"
#include "unitysdk/RPG/Client/TextID.h"
class MAFLALFABEB;
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF8B2A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDF8B120)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_RESETVIEW_OFFSET UNITYSDK_OFFSET(0xDF8B060)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDF8A870)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM__ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF8B190)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM__SETTEXT_OFFSET UNITYSDK_OFFSET(0xDF8AF20)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int MonoDiceyDungeonBuffDescItem_TypeDefinitionIndex = 86250;

	class MonoDiceyDungeonBuffDescItem : public ::Sofa::BaseSofaControl
	{
	public:
		::MAFLALFABEB* _Data; // 0x40
		::RPG::Client::LocalizedText* _TitleText; // 0x48
		::RPG::Client::LocalizedText* _DescriptionText; // 0x50
		::RPG::Client::LocalizedText* _StackText; // 0x58
		::UnityEngine::UI::Image* _IconImage; // 0x60
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_CTOR_OFFSET))(this);
		}

		::System::Void SetupView(::MAFLALFABEB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::MAFLALFABEB*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_SETUPVIEW_OFFSET))(this, a1);
		}

		::System::Void ResetView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_RESETVIEW_OFFSET))(this);
		}

		::System::Int32 get_ItemID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM_GET_ITEMID_OFFSET))(this);
		}

		::System::Void _OnInitializeComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM__ONINITIALIZECOMPONENT_OFFSET))(this);
		}

		static ::System::Void _SetText(::RPG::Client::LocalizedText* a1, ::RPG::Client::TextID a2)
		{
			return ((::System::Void(*)(::RPG::Client::LocalizedText*, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFDESCITEM__SETTEXT_OFFSET))(a1, a2);
		}

	};
}
