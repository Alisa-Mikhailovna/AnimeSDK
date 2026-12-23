#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/MechCraft/View/MechCraftBinderBase.h"
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xEA08CE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_BTNROOT_OFFSET UNITYSDK_OFFSET(0xEA08180)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_IMGICON_OFFSET UNITYSDK_OFFSET(0xEA08910)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_NODEICONPANEL_OFFSET UNITYSDK_OFFSET(0xEA08860)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_NODERECOMMENDMARK_OFFSET UNITYSDK_OFFSET(0xEA08A70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_TEXTNAME_OFFSET UNITYSDK_OFFSET(0xEA089C0)

namespace RPG::Client::MechCraft::View
{
	inline static constexpr unsigned int MechCraftChipMoldFilterItemControlBinder_TypeDefinitionIndex = 84589;

	class MechCraftChipMoldFilterItemControlBinder : public ::RPG::Client::MechCraft::View::MechCraftBinderBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_CTOR_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_NodeIconPanel()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_NODEICONPANEL_OFFSET))(this);
		}

		::UnityEngine::UI::Image* get_ImgIcon()
		{
			return ((::UnityEngine::UI::Image*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_IMGICON_OFFSET))(this);
		}

		::RPG::Client::LocalizedText* get_TextName()
		{
			return ((::RPG::Client::LocalizedText*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_TEXTNAME_OFFSET))(this);
		}

		::UnityEngine::RectTransform* get_NodeRecommendMark()
		{
			return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_NODERECOMMENDMARK_OFFSET))(this);
		}

		::RPG::Client::AnimatorButton* get_BtnRoot()
		{
			return ((::RPG::Client::AnimatorButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERITEMCONTROLBINDER_GET_BTNROOT_OFFSET))(this);
		}

	};
}
