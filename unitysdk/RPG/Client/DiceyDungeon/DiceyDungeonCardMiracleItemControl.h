#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class HIKAAGHELPH;
class JJLLMEENHJC;
class NKHOKACMDHI;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class AnimatorButton; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI { class Image; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF3D5E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF3BC50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL__CONVERTSELECTEDTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF3D580)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF3D090)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_0_OFFSET UNITYSDK_OFFSET(0xDF3D650)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_1_OFFSET UNITYSDK_OFFSET(0xDF3D6F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_3_OFFSET UNITYSDK_OFFSET(0xDF3D7D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_4_OFFSET UNITYSDK_OFFSET(0xDF3D7F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_5_OFFSET UNITYSDK_OFFSET(0xDF3D800)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_6_OFFSET UNITYSDK_OFFSET(0xDF3D820)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_7_OFFSET UNITYSDK_OFFSET(0xDF3D830)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_8_OFFSET UNITYSDK_OFFSET(0xDF3D850)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonCardMiracleItemControl_TypeDefinitionIndex = 86398;

	class DiceyDungeonCardMiracleItemControl
	{
	public:
		::RPG::Client::AnimatorButton* _Button; // 0x60
		::RPG::Client::AnimatorButton* _GlossaryButton; // 0x68
		::RPG::Client::AnimatorButton* _GlossaryShortcutButton; // 0x70
		::RPG::Client::UIStateCtrl* _CardSelectState; // 0x78
		::RPG::Client::LocalizedText* _TitleText; // 0x80
		::RPG::Client::LocalizedText* _DescriptionText; // 0x88
		::UnityEngine::UI::Image* _IconImage; // 0x90
		::System::String* _StateSelected; // 0x98
		::System::String* _StateNotSelected; // 0xA0
		::UnityEngine::Animation* _RootAnimation; // 0xA8
		// static const ::System::String* _RewardEnterClip; // 0x0
		// static const ::System::String* _RewardRefreshClip; // 0x0
		// static const ::System::String* _Refresh3Clip; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::String* _ConvertSelectedToState(::System::Boolean a1)
		{
			return ((::System::String*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL__CONVERTSELECTEDTOSTATE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__14_0(::NKHOKACMDHI* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::NKHOKACMDHI*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_0_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__14_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_1_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__14_3(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_3_OFFSET))(this, a1);
		}

		::UnityEngine::Animation* __Populating_b__14_4(::LFKBKMDMAEM a1)
		{
			return ((::UnityEngine::Animation*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_4_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__14_5(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_5_OFFSET))(this, a1);
		}

		::UnityEngine::Animation* __Populating_b__14_6(::LFKBKMDMAEM a1)
		{
			return ((::UnityEngine::Animation*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_6_OFFSET))(this, a1);
		}

		::System::Boolean __Populating_b__14_7(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_7_OFFSET))(this, a1);
		}

		::UnityEngine::Animation* __Populating_b__14_8(::LFKBKMDMAEM a1)
		{
			return ((::UnityEngine::Animation*(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONCARDMIRACLEITEMCONTROL___POPULATING_B__14_8_OFFSET))(this, a1);
		}

	};
}
