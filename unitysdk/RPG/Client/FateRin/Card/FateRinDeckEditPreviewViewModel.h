#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/FateRin/BaseViewModel.h"
class CEEGMMCFCBG;
class DEGELHCLDJB;
class EIBDNNIIBBE;
class FNMDEKMKEKH;
class OBJANKHLNGO;
namespace RPG::Client::FateRin::Card { class FateRinCardDeckViewModel; }
namespace RPG::Client::FateRin::Card { class IFateRinSystemCardViewModel; }
namespace RPG::Client::Promises { class IPromise; }
namespace Sofa::Core { template <typename T> class ISofaCommand_1; }
namespace System { class Object; }

#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_ASYNCINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE249DA0)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE249B50)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE249D50)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_DECK_OFFSET UNITYSDK_OFFSET(0xE24A440)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_ISINDELETESTATE_OFFSET UNITYSDK_OFFSET(0xE24A460)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_ONCARDCLICK_OFFSET UNITYSDK_OFFSET(0xE24A490)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_SAVECHANGESTOUPPERPAGE_OFFSET UNITYSDK_OFFSET(0xE24A4A0)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_SWITCHDELETESTATE_OFFSET UNITYSDK_OFFSET(0xE24A480)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SET_DECK_OFFSET UNITYSDK_OFFSET(0xE24A450)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SET_ISINDELETESTATE_OFFSET UNITYSDK_OFFSET(0xE24A470)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL__ONCARDCLICK_OFFSET UNITYSDK_OFFSET(0xE24A080)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL__SAVECHANGESTOUPPERPAGE_OFFSET UNITYSDK_OFFSET(0xE24A360)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL__SWITCHDELETESTATE_OFFSET UNITYSDK_OFFSET(0xE249FE0)

namespace RPG::Client::FateRin::Card
{
	inline static constexpr unsigned int FateRinDeckEditPreviewViewModel_TypeDefinitionIndex = 85866;

	class FateRinDeckEditPreviewViewModel : public ::RPG::Client::FateRin::BaseViewModel
	{
	public:
		::FNMDEKMKEKH* _CardService; // 0x20
		::OBJANKHLNGO* _Messenger; // 0x28
		::Sofa::Core::ISofaCommand_1<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*>* _OnCardClick_k__BackingField; // 0x30
		::RPG::Client::FateRin::Card::FateRinCardDeckViewModel* _Deck_k__BackingField; // 0x38
		::DEGELHCLDJB* _OwnerVmFactory; // 0x40
		::EIBDNNIIBBE* _CardVmFactory; // 0x48
		::CEEGMMCFCBG* _SwitchDeleteState_k__BackingField; // 0x50
		::CEEGMMCFCBG* _SaveChangesToUpperPage_k__BackingField; // 0x58
		::System::Boolean _IsInDeleteState_k__BackingField; // 0x60
		::System::Boolean _DeckModified; // 0x61
		::System::Void _ctor(::FNMDEKMKEKH* a1, ::EIBDNNIIBBE* a2, ::DEGELHCLDJB* a3, ::OBJANKHLNGO* a4)
		{
			return ((::System::Void(*)(::PVOID, ::FNMDEKMKEKH*, ::EIBDNNIIBBE*, ::DEGELHCLDJB*, ::OBJANKHLNGO*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_DISPOSE_OFFSET))(this);
		}

		::RPG::Client::Promises::IPromise* AsyncInitialize(::Il2CppArray<::System::Object*>* a1)
		{
			return ((::RPG::Client::Promises::IPromise*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_ASYNCINITIALIZE_OFFSET))(this, a1);
		}

		::System::Void _SwitchDeleteState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL__SWITCHDELETESTATE_OFFSET))(this);
		}

		::System::Void _OnCardClick(::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL__ONCARDCLICK_OFFSET))(this, a1);
		}

		::System::Void _SaveChangesToUpperPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL__SAVECHANGESTOUPPERPAGE_OFFSET))(this);
		}

		::RPG::Client::FateRin::Card::FateRinCardDeckViewModel* get_Deck()
		{
			return ((::RPG::Client::FateRin::Card::FateRinCardDeckViewModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_DECK_OFFSET))(this);
		}

		::System::Void set_Deck(::RPG::Client::FateRin::Card::FateRinCardDeckViewModel* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::FateRin::Card::FateRinCardDeckViewModel*))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SET_DECK_OFFSET))(this, a1);
		}

		::System::Boolean get_IsInDeleteState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_ISINDELETESTATE_OFFSET))(this);
		}

		::System::Void set_IsInDeleteState(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_SET_ISINDELETESTATE_OFFSET))(this, a1);
		}

		::CEEGMMCFCBG* get_SwitchDeleteState()
		{
			return ((::CEEGMMCFCBG*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_SWITCHDELETESTATE_OFFSET))(this);
		}

		::Sofa::Core::ISofaCommand_1<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*>* get_OnCardClick()
		{
			return ((::Sofa::Core::ISofaCommand_1<::RPG::Client::FateRin::Card::IFateRinSystemCardViewModel*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_ONCARDCLICK_OFFSET))(this);
		}

		::CEEGMMCFCBG* get_SaveChangesToUpperPage()
		{
			return ((::CEEGMMCFCBG*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITPREVIEWVIEWMODEL_GET_SAVECHANGESTOUPPERPAGE_OFFSET))(this);
		}

	};
}
