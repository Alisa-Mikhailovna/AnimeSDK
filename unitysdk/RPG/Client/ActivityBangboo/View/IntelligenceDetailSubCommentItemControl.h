#pragma once
#include "unitysdk/unitysdk.h"
class FHJNIGKEDKB;
class HIKAAGHELPH;
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5ED3D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5ECCD0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int IntelligenceDetailSubCommentItemControl_TypeDefinitionIndex = 88310;

	class IntelligenceDetailSubCommentItemControl
	{
	public:
		::UnityEngine::UI::Image* _imgAuthor; // 0x60
		::RPG::Client::LocalizedText* _textAuthorName; // 0x68
		::RPG::Client::LocalizedText* _textBody; // 0x70
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILSUBCOMMENTITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

	};
}
