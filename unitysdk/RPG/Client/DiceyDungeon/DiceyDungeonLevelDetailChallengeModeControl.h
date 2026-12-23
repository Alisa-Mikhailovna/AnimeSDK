#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFKBKMDMAEM.h"
class AIAHICENKPF;
class ENNHIMAGCJD;
class FJCADGGBOEA;
class HIKAAGHELPH;
class JJLLMEENHJC;
namespace R3 { template <typename T> class Observable_1; }
namespace RPG::Client { class ListView; }
namespace RPG::Client { class LocalizedText; }
namespace RPG::Client { class UIStateCtrl; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonAvatarOptionControl; }
namespace RPG::Client::DiceyDungeon { class DiceyDungeonChallengeObjectiveControl; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF51EE0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL__BINDING_OFFSET UNITYSDK_OFFSET(0xDF4F6B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL__GETAVATAROPTION_OFFSET UNITYSDK_OFFSET(0xDF51B50)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL__GETCHALLENGEOBJECTIVE_OFFSET UNITYSDK_OFFSET(0xDF51990)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL__POPULATING_OFFSET UNITYSDK_OFFSET(0xDF51400)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL__VALIDATECHALLENGEOBJECTIVESLOTS_OFFSET UNITYSDK_OFFSET(0xDF51170)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_0_OFFSET UNITYSDK_OFFSET(0xDF51F30)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_10_OFFSET UNITYSDK_OFFSET(0xDF521A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_11_OFFSET UNITYSDK_OFFSET(0xDF52390)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_1_OFFSET UNITYSDK_OFFSET(0xDF52000)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_3_OFFSET UNITYSDK_OFFSET(0xDF520F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_4_OFFSET UNITYSDK_OFFSET(0xDF521C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_6_OFFSET UNITYSDK_OFFSET(0xDF522B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_7_OFFSET UNITYSDK_OFFSET(0xDF523C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_9_OFFSET UNITYSDK_OFFSET(0xDF51FE0)

namespace RPG::Client::DiceyDungeon
{
	inline static constexpr unsigned int DiceyDungeonLevelDetailChallengeModeControl_TypeDefinitionIndex = 86438;

	class DiceyDungeonLevelDetailChallengeModeControl
	{
	public:
		::System::Collections::Generic::List_1<::RPG::Client::DiceyDungeon::DiceyDungeonChallengeObjectiveControl*>* _ChallengeObjectiveSlots; // 0x60
		::RPG::Client::ListView* _SkillLoadoutList; // 0x68
		::RPG::Client::ListView* _MiracleLoadoutList; // 0x70
		::System::Collections::Generic::List_1<::RPG::Client::DiceyDungeon::DiceyDungeonAvatarOptionControl*>* _AvatarOptions; // 0x78
		::RPG::Client::LocalizedText* _SkillSlotCountText; // 0x80
		::RPG::Client::LocalizedText* _SkillSlotTotalText; // 0x88
		::RPG::Client::LocalizedText* _MiracleSlotCountText; // 0x90
		::RPG::Client::LocalizedText* _MiracleSlotTotalText; // 0x98
		::RPG::Client::UIStateCtrl* _SkillSlotCountState; // 0xA0
		::RPG::Client::UIStateCtrl* _MiracleSlotCountState; // 0xA8
		::RPG::Client::UIStateCtrl* _WarningTipState; // 0xB0
		::System::String* _WarningStateInvalid; // 0xB8
		::System::String* _WarningStateDefault; // 0xC0
		::RPG::Client::LocalizedText* _SkillWarningCountText; // 0xC8
		::RPG::Client::LocalizedText* _SkillWarningTotalText; // 0xD0
		::RPG::Client::LocalizedText* _MiracleWarningCountText; // 0xD8
		::RPG::Client::LocalizedText* _MiracleWarningTotalText; // 0xE0
		// static const ::System::Object ChallengeObjectiveSlotCount; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL_CTOR_OFFSET))(this);
		}

		::System::Void _Binding(::HIKAAGHELPH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIKAAGHELPH*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL__BINDING_OFFSET))(this, a1);
		}

		::System::Void _Populating(::JJLLMEENHJC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JJLLMEENHJC*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL__POPULATING_OFFSET))(this, a1);
		}

		::System::Void _ValidateChallengeObjectiveSlots()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL__VALIDATECHALLENGEOBJECTIVESLOTS_OFFSET))(this);
		}

		::AIAHICENKPF* _GetChallengeObjective(::ENNHIMAGCJD* a1, ::System::Int32 a2)
		{
			return ((::AIAHICENKPF*(*)(::PVOID, ::ENNHIMAGCJD*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL__GETCHALLENGEOBJECTIVE_OFFSET))(this, a1, a2);
		}

		::FJCADGGBOEA* _GetAvatarOption(::ENNHIMAGCJD* a1, ::System::Int32 a2)
		{
			return ((::FJCADGGBOEA*(*)(::PVOID, ::ENNHIMAGCJD*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL__GETAVATAROPTION_OFFSET))(this, a1, a2);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__19_0(::ENNHIMAGCJD* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::ENNHIMAGCJD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_0_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__19_9(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_9_OFFSET))(this, a1, a2);
		}

		::System::Boolean __Populating_b__19_1(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_1_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__19_3(::ENNHIMAGCJD* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::ENNHIMAGCJD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_3_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__19_10(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_10_OFFSET))(this, a1, a2);
		}

		::System::Boolean __Populating_b__19_4(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_4_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* __Populating_b__19_6(::ENNHIMAGCJD* a1)
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID, ::ENNHIMAGCJD*))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_6_OFFSET))(this, a1);
		}

		::System::String* __Populating_b__19_11(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_11_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean __Populating_b__19_7(::LFKBKMDMAEM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LFKBKMDMAEM))((::PBYTE)hIl2Cpp + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELDETAILCHALLENGEMODECONTROL___POPULATING_B__19_7_OFFSET))(this, a1);
		}

	};
}
