#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class DCIGCOHMHIK;
class HIKAAGHELPH;
class JJLLMEENHJC;
class OBNMPPIDACN;
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class TabView; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleDetailCardControl; }
namespace RPG::Client::ActivityBangboo::View { class BangbooBattleDetailControl; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD58B820)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__BINDATTRIBUTEVALUES_OFFSET UNITYSDK_OFFSET(0xD589F70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__BINDCOMBINATION_OFFSET UNITYSDK_OFFSET(0xD58A210)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xD589190)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__BINDPANEL_OFFSET UNITYSDK_OFFSET(0xD589210)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__BINDSTARTABS_OFFSET UNITYSDK_OFFSET(0xD5896D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__BINDSUBDETAIL_OFFSET UNITYSDK_OFFSET(0xD58AE50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__CANHANDLEBACK_OFFSET UNITYSDK_OFFSET(0xD58B7B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__POPULATEBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xD58B570)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xD58B0F0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL___POPULATEBACKPRESSED_B__22_0_OFFSET UNITYSDK_OFFSET(0xD58BBA0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL___POPULATEBACKPRESSED_B__22_1_OFFSET UNITYSDK_OFFSET(0xD58BC60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL___POPULATING_B__21_1_OFFSET UNITYSDK_OFFSET(0xD58B860)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL___POPULATING_B__21_3_OFFSET UNITYSDK_OFFSET(0xD58B930)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL___POPULATING_B__21_4_OFFSET UNITYSDK_OFFSET(0xD58BA00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL___POPULATING_B__21_6_OFFSET UNITYSDK_OFFSET(0xD58BAD0)

namespace RPG::Client::ActivityBangboo::View
{
	inline static constexpr unsigned int BangbooBattleDetailControl_TypeDefinitionIndex = 88194;

	class BangbooBattleDetailControl
	{
	public:
		::UnityEngine::Animation* _FadeAnimation; // 0x60
		::RPG::Client::LocalizedText* _descriptionText; // 0x68
		::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _detailCard; // 0x70
		::RPG::Client::TabView* _starTab; // 0x78
		::RPG::Client::AnimatorButton* _starTabPrev; // 0x80
		::RPG::Client::AnimatorButton* _starTabNext; // 0x88
		::RPG::Client::ListView* _propertyList; // 0x90
		::UnityEngine::Transform* _combinePanel; // 0x98
		::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _combineItem1; // 0xA0
		::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _combineItem2; // 0xA8
		::RPG::Client::ActivityBangboo::View::BangbooBattleDetailCardControl* _combineItem3; // 0xB0
		::RPG::Client::ActivityBangboo::View::BangbooBattleDetailControl* _subDetailControl; // 0xB8
		::RPG::Client::AnimatorButton* _btnEnterCombine; // 0xC0
		::UnityEngine::RectTransform* _BreakLine; // 0xC8
		// static const ::System::String* _FadeInClip; // 0x0
		// static const ::System::String* _FadeOutClip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _BindStarTabs(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__BINDSTARTABS_OFFSET))(this, a1);
		}

		::System::Void _BindPanel(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__BINDPANEL_OFFSET))(this, a1);
		}

		::System::Void _BindAttributeValues(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__BINDATTRIBUTEVALUES_OFFSET))(this, a1);
		}

		::System::Void _BindCombination(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__BINDCOMBINATION_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void _PopulateBackPressed(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__POPULATEBACKPRESSED_OFFSET))(this, a1);
		}

		::System::Boolean _CanHandleBack(::OBNMPPIDACN* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OBNMPPIDACN*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__CANHANDLEBACK_OFFSET))(this, a1);
		}

		::System::Void _BindSubDetail(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL__BINDSUBDETAIL_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__21_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL___POPULATING_B__21_1_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__21_3(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL___POPULATING_B__21_3_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__21_4(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL___POPULATING_B__21_4_OFFSET))(this, a1);
		}

		::System::Void __Populating_b__21_6(::LFKBKMDMAEM a1)
		{
			return ((::System::Void(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL___POPULATING_B__21_6_OFFSET))(this, a1);
		}

		::System::Boolean __PopulateBackPressed_b__22_0(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL___POPULATEBACKPRESSED_B__22_0_OFFSET))(this, a1);
		}

		::System::Boolean __PopulateBackPressed_b__22_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEDETAILCONTROL___POPULATEBACKPRESSED_B__22_1_OFFSET))(this, a1);
		}

	};
}
