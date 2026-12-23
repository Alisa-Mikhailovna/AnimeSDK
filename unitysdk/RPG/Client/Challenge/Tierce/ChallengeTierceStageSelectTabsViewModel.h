#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Sofa/Core/ObservableObject.h"
class CEEGMMCFCBG;
namespace RPG::Client::Challenge::Tierce { class ChallengeTierceStageSelectTabViewModel; }
namespace Sofa::Core { class SimpleCommand; }
namespace Sofa::Core { template <typename T> class ISofaCommand_1; }
namespace Sofa::Core { template <typename T> class SimpleCommand_1; }
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_ADD_ONSELECTEDINDEXCHANGED_OFFSET UNITYSDK_OFFSET(0xDBFFFD0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC00440)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0xDBFF930)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SELECTEDTAB_OFFSET UNITYSDK_OFFSET(0xDC00090)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTABCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC00200)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTONEXTTABCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC002C0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTOPREVTABCOMMAND_OFFSET UNITYSDK_OFFSET(0xDC00380)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_TABS_OFFSET UNITYSDK_OFFSET(0xDBFF920)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_REMOVE_ONSELECTEDINDEXCHANGED_OFFSET UNITYSDK_OFFSET(0xDC00030)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SET_SELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0xDBFF970)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL__SWITCHTAB_OFFSET UNITYSDK_OFFSET(0xDC00690)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL__SWITCHTONEXTTAB_OFFSET UNITYSDK_OFFSET(0xDC00820)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL__SWITCHTOPREVTAB_OFFSET UNITYSDK_OFFSET(0xDC009E0)

namespace RPG::Client::Challenge::Tierce
{
	inline static constexpr unsigned int ChallengeTierceStageSelectTabsViewModel_TypeDefinitionIndex = 87074;

	class ChallengeTierceStageSelectTabsViewModel : public ::Sofa::Core::ObservableObject
	{
	public:
		::Sofa::Core::SimpleCommand* _SwitchToNextTabCommand; // 0x18
		::Sofa::Core::SimpleCommand* _SwitchToPrevTabCommand; // 0x20
		::Sofa::Core::SimpleCommand_1<::System::Int32>* _SwitchTabCommand; // 0x28
		::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel*>* _Tabs_k__BackingField; // 0x30
		::System::Action* OnSelectedIndexChanged; // 0x38
		::System::Int32 _SelectedIndex; // 0x40
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel*>* get_Tabs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_TABS_OFFSET))(this);
		}

		::System::Int32 get_SelectedIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SELECTEDINDEX_OFFSET))(this);
		}

		::System::Void set_SelectedIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_SET_SELECTEDINDEX_OFFSET))(this, a1);
		}

		::System::Void add_OnSelectedIndexChanged(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_ADD_ONSELECTEDINDEXCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnSelectedIndexChanged(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_REMOVE_ONSELECTEDINDEXCHANGED_OFFSET))(this, a1);
		}

		::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel* get_SelectedTab()
		{
			return ((::RPG::Client::Challenge::Tierce::ChallengeTierceStageSelectTabViewModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SELECTEDTAB_OFFSET))(this);
		}

		::Sofa::Core::ISofaCommand_1<::System::Int32>* get_SwitchTabCommand()
		{
			return ((::Sofa::Core::ISofaCommand_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTABCOMMAND_OFFSET))(this);
		}

		::CEEGMMCFCBG* get_SwitchToNextTabCommand()
		{
			return ((::CEEGMMCFCBG*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTONEXTTABCOMMAND_OFFSET))(this);
		}

		::CEEGMMCFCBG* get_SwitchToPrevTabCommand()
		{
			return ((::CEEGMMCFCBG*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL_GET_SWITCHTOPREVTABCOMMAND_OFFSET))(this);
		}

		::System::Void _SwitchTab(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL__SWITCHTAB_OFFSET))(this, a1);
		}

		::System::Void _SwitchToNextTab()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL__SWITCHTONEXTTAB_OFFSET))(this);
		}

		::System::Void _SwitchToPrevTab()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGESELECTTABSVIEWMODEL__SWITCHTOPREVTAB_OFFSET))(this);
		}

	};
}
