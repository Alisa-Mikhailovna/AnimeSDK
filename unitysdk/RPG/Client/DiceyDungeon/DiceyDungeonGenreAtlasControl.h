#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class OAKHFNJOGKM;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class TabView; }
namespace RPG::UINavigation { class UINavigationArea; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF46470)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF44EF0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF45D70)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonGenreAtlasControl_TypeDefinitionIndex = 86136;

	class DiceyDungeonGenreAtlasControl
	{
	public:
		::RPG::Client::TabView* _Tabs; // 0x60
		::RPG::UINavigation::UINavigationArea* _ContentArea; // 0x68
		::RPG::Client::AnimatorButton* _BtnClose; // 0x70
		::RPG::Client::AnimatorButton* _BtnTabPrev; // 0x78
		::RPG::Client::AnimatorButton* _BtnTabNext; // 0x80
		::RPG::Client::LocalizedText* _GenreName; // 0x88
		::UnityEngine::UI::Image* _GenreIcon; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONGENREATLASCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
