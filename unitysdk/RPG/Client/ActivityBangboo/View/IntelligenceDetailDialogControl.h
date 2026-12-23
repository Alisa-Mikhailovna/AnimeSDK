#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/ViewModel/IntelligenceHintState.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class PIDAFLDLABA;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace System { class String; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5EC760)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDCOMMANDS_OFFSET UNITYSDK_OFFSET(0xD5E8C70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDCOMMENTLIST_OFFSET UNITYSDK_OFFSET(0xD5EBFE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDFUNCTIONITEMS_OFFSET UNITYSDK_OFFSET(0xD5EAC30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDIMAGES_OFFSET UNITYSDK_OFFSET(0xD5EBB20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5E8BE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDSTATES_OFFSET UNITYSDK_OFFSET(0xD5EB660)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDTEXTS_OFFSET UNITYSDK_OFFSET(0xD5E9490)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5EC310)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__RESOLVEHINTSTATE_OFFSET UNITYSDK_OFFSET(0xD5EC280)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int IntelligenceDetailDialogControl_TypeDefinitionIndex = 88307;

	class IntelligenceDetailDialogControl
	{
	public:
		::RPG::Client::AnimatorButton* _btnEmptyClose; // 0x60
		::RPG::Client::AnimatorButton* _btnClose; // 0x68
		::RPG::Client::AnimatorButton* _btnGo; // 0x70
		::UnityEngine::Transform* _GoRoot; // 0x78
		::RPG::Client::UIStateCtrl* _hintState; // 0x80
		::RPG::Client::LocalizedText* _textState; // 0x88
		::RPG::Client::LocalizedText* _textTitle; // 0x90
		::RPG::Client::LocalizedText* _textPostAuthorName; // 0x98
		::RPG::Client::LocalizedText* _textLocation; // 0xA0
		::RPG::Client::LocalizedText* _textTopic; // 0xA8
		::RPG::Client::LocalizedText* _textBody; // 0xB0
		::RPG::Client::LocalizedText* _textCommentCount; // 0xB8
		::RPG::Client::LocalizedText* _textGo; // 0xC0
		::RPG::Client::LocalizedText* _textLikeCount; // 0xC8
		::RPG::Client::LocalizedText* _textCommentFunctionCount; // 0xD0
		::UnityEngine::UI::Image* _imgPostAuthor; // 0xD8
		::UnityEngine::UI::Image* _imgPost; // 0xE0
		::RPG::Client::AnimatorButton* _btnLike; // 0xE8
		::UnityEngine::Animator* _LikeAnimator; // 0xF0
		::RPG::Client::ListView* _commentList; // 0xF8
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindCommands(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDCOMMANDS_OFFSET))(this, a1);
		}

		::System::Void _BindTexts(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDTEXTS_OFFSET))(this, a1);
		}

		::System::Void _BindFunctionItems(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDFUNCTIONITEMS_OFFSET))(this, a1);
		}

		::System::Void _BindStates(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDSTATES_OFFSET))(this, a1);
		}

		::System::Void _BindImages(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDIMAGES_OFFSET))(this, a1);
		}

		static ::System::String* _ResolveHintState(::RPG::Client::ActivityBangboo::ViewModel::IntelligenceHintState a1)
		{
			return ((::System::String*(*)(::RPG::Client::ActivityBangboo::ViewModel::IntelligenceHintState))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__RESOLVEHINTSTATE_OFFSET))(a1);
		}

		::System::Void _BindCommentList(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__BINDCOMMENTLIST_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
