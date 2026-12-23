#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class LDKBIDIHHDD;
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E8920)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5E7D30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5E86A0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int IntelligenceDetailCommentItemControl_TypeDefinitionIndex = 88305;

	class IntelligenceDetailCommentItemControl
	{
	public:
		::RPG::Client::UIStateCtrl* _state; // 0x60
		::UnityEngine::UI::Image* _imgAuthor; // 0x68
		::RPG::Client::LocalizedText* _textAuthorName; // 0x70
		::RPG::Client::LocalizedText* _textBody; // 0x78
		::RPG::Client::ListView* _subCommentList; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
