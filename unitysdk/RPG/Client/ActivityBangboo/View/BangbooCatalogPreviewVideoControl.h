#pragma once
#include "unitysdk/unitysdk.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class JNEJONLAJFA;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ManaVideoPlayer; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BFDB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5BF590)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5BF880)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooCatalogPreviewVideoControl_TypeDefinitionIndex = 88255;

	class BangbooCatalogPreviewVideoControl
	{
	public:
		::RPG::Client::ManaVideoPlayer* _SkillVideoPlayer; // 0x60
		::RPG::Client::AnimatorButton* _CloseButton; // 0x68
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPREVIEWVIDEOCONTROL__POPULATING_OFFSET))(this, a1);
		}

	};
}
