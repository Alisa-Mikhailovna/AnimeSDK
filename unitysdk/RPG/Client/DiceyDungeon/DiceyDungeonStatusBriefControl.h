#pragma once
#include "unitysdk/unitysdk.h"
class GECLPACANMP;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Slider; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF77C30)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF76350)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF779B0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonStatusBriefControl_TypeDefinitionIndex = 86494;

	class DiceyDungeonStatusBriefControl
	{
	public:
		::RPG::Client::AnimatorButton* _BtnClose; // 0x60
		::RPG::Client::AnimatorButton* _BtnBgClose; // 0x68
		::RPG::Client::AnimatorButton* _BtnDetail; // 0x70
		::RPG::Client::LocalizedText* _TextMaxHp; // 0x78
		::RPG::Client::LocalizedText* _TextCurrHp; // 0x80
		::UnityEngine::UI::Slider* _SliderHp; // 0x88
		::RPG::Client::ListView* _ListSkills; // 0x90
		::UnityEngine::RectTransform* _HintAnyMiracle; // 0x98
		::RPG::Client::ListView* _ListMiracles; // 0xA0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONSTATUSBRIEFCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
