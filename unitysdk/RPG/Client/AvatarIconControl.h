#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/AvatarSpecialMarkType.h"
class HIKAAGHELPH;
class JGBNDFAOIFC;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class AvatarHpBarControl; }
namespace RPG::Client { class GridFightPositionTagControl; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class MonoMaterialSwitch; }
namespace RPG::Client { class MonoUIColorSwitcher; }
namespace System { class String; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_AVATARICONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD94B770)
#define RPG_CLIENT_AVATARICONCONTROL__BINDBUTTON_OFFSET UNITYSDK_OFFSET(0xD944E00)
#define RPG_CLIENT_AVATARICONCONTROL__BINDCHILDCONTROLS_OFFSET UNITYSDK_OFFSET(0xD94AB00)
#define RPG_CLIENT_AVATARICONCONTROL__BINDHINTAREAS_OFFSET UNITYSDK_OFFSET(0xD948E60)
#define RPG_CLIENT_AVATARICONCONTROL__BINDIMAGES_OFFSET UNITYSDK_OFFSET(0xD945450)
#define RPG_CLIENT_AVATARICONCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD944D20)
#define RPG_CLIENT_AVATARICONCONTROL__BINDLEVELPANEL_OFFSET UNITYSDK_OFFSET(0xD946050)
#define RPG_CLIENT_AVATARICONCONTROL__BINDMARKS_OFFSET UNITYSDK_OFFSET(0xD946D50)
#define RPG_CLIENT_AVATARICONCONTROL__BINDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD94A8B0)
#define RPG_CLIENT_AVATARICONCONTROL__BINDNAMEPANEL_OFFSET UNITYSDK_OFFSET(0xD946890)
#define RPG_CLIENT_AVATARICONCONTROL__BINDORDERANDCHECKMARK_OFFSET UNITYSDK_OFFSET(0xD948500)
#define RPG_CLIENT_AVATARICONCONTROL__BINDREDDOT_OFFSET UNITYSDK_OFFSET(0xD94A620)
#define RPG_CLIENT_AVATARICONCONTROL__BINDROGUEHEX_OFFSET UNITYSDK_OFFSET(0xD94A160)
#define RPG_CLIENT_AVATARICONCONTROL__BINDSPECIALMARK_OFFSET UNITYSDK_OFFSET(0xD947E00)
#define RPG_CLIENT_AVATARICONCONTROL__BINDTUTORIAL_OFFSET UNITYSDK_OFFSET(0xD94B460)
#define RPG_CLIENT_AVATARICONCONTROL__GETSPECIALMARKCOLORSTATE_OFFSET UNITYSDK_OFFSET(0xD94B6E0)

namespace RPG::Client
{
	inline static constexpr unsigned int AvatarIconControl_TypeDefinitionIndex = 62518;

	class AvatarIconControl
	{
	public:
		::RPG::Client::AnimatorButton* _RootButton; // 0x60
		::UnityEngine::UI::Image* _IconImage; // 0x68
		::RPG::Client::MonoMaterialSwitch* _IconMaterial; // 0x70
		::UnityEngine::UI::Image* _RarityImage; // 0x78
		::UnityEngine::Transform* _DamageTypeRoot; // 0x80
		::UnityEngine::UI::Image* _DamageTypeImage; // 0x88
		::UnityEngine::Transform* _LevelRoot; // 0x90
		::RPG::Client::LocalizedText* _LevelText; // 0x98
		::RPG::Client::LocalizedText* _LevelTitleText; // 0xA0
		::UnityEngine::Transform* _NameRoot; // 0xA8
		::RPG::Client::LocalizedText* _NameText; // 0xB0
		::UnityEngine::Transform* _BlackMaskRoot; // 0xB8
		::UnityEngine::Transform* _TeamMark; // 0xC0
		::UnityEngine::Transform* _FavoriteMark; // 0xC8
		::UnityEngine::Transform* _UpgradeMark; // 0xD0
		::UnityEngine::Transform* _FixedMark; // 0xD8
		::UnityEngine::Transform* _AssistMark; // 0xE0
		::UnityEngine::Transform* _GrowthTargetMark; // 0xE8
		::UnityEngine::Transform* _ReplaceMark; // 0xF0
		::UnityEngine::Transform* _SpecialMarkRoot; // 0xF8
		::RPG::Client::LocalizedText* _SpecialMarkText; // 0x100
		::RPG::Client::MonoUIColorSwitcher* _SpecialMarkColorSwitcher; // 0x108
		::UnityEngine::Transform* _OrderRoot; // 0x110
		::RPG::Client::LocalizedText* _OrderText; // 0x118
		::UnityEngine::Transform* _CheckMark; // 0x120
		::UnityEngine::Transform* _MaskHintRoot; // 0x128
		::UnityEngine::Transform* _MaskHintTextRoot; // 0x130
		::RPG::Client::LocalizedText* _MaskHintText; // 0x138
		::RPG::Client::MonoUIColorSwitcher* _MaskHintColorSwitcher; // 0x140
		::UnityEngine::Transform* _SpecialHintRoot; // 0x148
		::RPG::Client::LocalizedText* _SpecialHintText; // 0x150
		::UnityEngine::Transform* _TargetHintRoot; // 0x158
		::RPG::Client::LocalizedText* _TargetHintText; // 0x160
		::UnityEngine::Transform* _RogueHexRoot; // 0x168
		::RPG::Client::LocalizedText* _RogueHexNumText; // 0x170
		::UnityEngine::Transform* _RedDotTrans; // 0x178
		::RPG::Client::AvatarHpBarControl* _HpBar; // 0x180
		::RPG::Client::GridFightPositionTagControl* _GridFightPositionTag; // 0x188
		// static const ::System::String* _UpgradeLevelColor; // 0x0
		// static const ::System::String* _DefaultLevelColor; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindButton(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDBUTTON_OFFSET))(this, a1);
		}

		::System::Void _BindImages(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDIMAGES_OFFSET))(this, a1);
		}

		::System::Void _BindLevelPanel(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDLEVELPANEL_OFFSET))(this, a1);
		}

		::System::Void _BindNamePanel(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDNAMEPANEL_OFFSET))(this, a1);
		}

		::System::Void _BindMarks(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDMARKS_OFFSET))(this, a1);
		}

		::System::Void _BindSpecialMark(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDSPECIALMARK_OFFSET))(this, a1);
		}

		static ::System::String* _GetSpecialMarkColorState(::RPG::Client::AvatarSpecialMarkType a1)
		{
			return ((::System::String*(*)(::RPG::Client::AvatarSpecialMarkType))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__GETSPECIALMARKCOLORSTATE_OFFSET))(a1);
		}

		::System::Void _BindOrderAndCheckMark(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDORDERANDCHECKMARK_OFFSET))(this, a1);
		}

		::System::Void _BindHintAreas(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDHINTAREAS_OFFSET))(this, a1);
		}

		::System::Void _BindRogueHex(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDROGUEHEX_OFFSET))(this, a1);
		}

		::System::Void _BindRedDot(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDREDDOT_OFFSET))(this, a1);
		}

		::System::Void _BindMaterial(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDMATERIAL_OFFSET))(this, a1);
		}

		::System::Void _BindChildControls(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDCHILDCONTROLS_OFFSET))(this, a1);
		}

		::System::Void _BindTutorial(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_AVATARICONCONTROL__BINDTUTORIAL_OFFSET))(this, a1);
		}

	};
}
