#pragma once
#include "unitysdk/unitysdk.h"
class BBCICACBMCG;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class ManaVideoPlayer; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleDetailCardControl; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E7650)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL__BINDCOMBINATION_OFFSET UNITYSDK_OFFSET(0xD5E68B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL__BINDCOMMANDS_OFFSET UNITYSDK_OFFSET(0xD5E65C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL__BINDINFO_OFFSET UNITYSDK_OFFSET(0xD5E5C50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5E5BE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5E7210)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooUnlockDialogControl_TypeDefinitionIndex = 88301;

	class BangbooUnlockDialogControl
	{
	public:
		::UnityEngine::UI::Image* _ImgBangbooFigure; // 0x60
		::RPG::Client::LocalizedText* _TxtTitle; // 0x68
		::RPG::Client::ListView* _TagList; // 0x70
		::RPG::Client::LocalizedText* _TxtDescription; // 0x78
		::RPG::Client::ManaVideoPlayer* _SkillVideoPlayer; // 0x80
		::RPG::Client::AnimatorButton* _BtnEmptyClose; // 0x88
		::UnityEngine::Transform* _CombinationRoot; // 0x90
		::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _InputCardLeft; // 0x98
		::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _InputCardRight; // 0xA0
		::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _ResultCard; // 0xA8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void _BindInfo(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL__BINDINFO_OFFSET))(this, a1);
		}

		::System::Void _BindCommands(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL__BINDCOMMANDS_OFFSET))(this, a1);
		}

		::System::Void _BindCombination(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOUNLOCKDIALOGCONTROL__BINDCOMBINATION_OFFSET))(this, a1);
		}

	};
}
