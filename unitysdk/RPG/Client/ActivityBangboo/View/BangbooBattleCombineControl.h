#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HIKAAGHELPH;
class JDEHFCFKKBM;
class JJLLMEENHJC;
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class QuadricBezier; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD585810)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL__BINDCARD_OFFSET UNITYSDK_OFFSET(0xD584620)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD5845D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD585480)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL___POPULATING_B__9_1_OFFSET UNITYSDK_OFFSET(0xD585850)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleCombineControl_TypeDefinitionIndex = 88186;

	class BangbooBattleCombineControl
	{
	public:
		::UnityEngine::UI::Image* _ImgAvatar; // 0x60
		::UnityEngine::UI::Image* _ImgSkillIcon; // 0x68
		::RPG::Client::ListView* _StarList; // 0x70
		::UnityEngine::Animation* _Animation; // 0x78
		::RPG::Client::QuadricBezier* _flyBezier; // 0x80
		::UnityEngine::Transform* _cardRoot; // 0x88
		::RPG::Client::LocalizedText* _Title; // 0x90
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindCard(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL__BINDCARD_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__9_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLECOMBINECONTROL___POPULATING_B__9_1_OFFSET))(this, a1);
		}

	};
}
