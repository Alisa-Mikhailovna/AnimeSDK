#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class DIHMOAMDMJE;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace RPG::Client { class LocalizedText; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BCF60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5BC3B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD5BCAB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL___POPULATING_B__7_1_OFFSET UNITYSDK_OFFSET(0xD5BCFA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL___POPULATING_B__7_5_OFFSET UNITYSDK_OFFSET(0xD5BD050)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooCatalogCoopItemControl_TypeDefinitionIndex = 88249;

	class BangbooCatalogCoopItemControl
	{
	public:
		::UnityEngine::Animation* _Animation; // 0x60
		::UnityEngine::UI::Image* _AvatarImage; // 0x68
		::RPG::Client::LocalizedText* _NameText; // 0x70
		::RPG::Client::LocalizedText* _TalkText; // 0x78
		// static const ::System::String* FadeInClip; // 0x0
		// static const ::System::String* FadeInAudioEvent; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__7_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL___POPULATING_B__7_1_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__7_5(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGCOOPITEMCONTROL___POPULATING_B__7_5_OFFSET))(this, a1);
		}

	};
}
