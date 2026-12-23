#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooBattleHintType.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class BICOIIAPJKC;
class CNBNDIABOEF;
class GEJIHMNHCBA;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }

#define AAHEBOHAJEB_CTOR_OFFSET UNITYSDK_OFFSET(0xBA71A80)
#define AAHEBOHAJEB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA71C30)
#define AAHEBOHAJEB_GET_DISPLAYDELAY_OFFSET UNITYSDK_OFFSET(0xBA71A60)
#define AAHEBOHAJEB_GET_HINTTEXT_OFFSET UNITYSDK_OFFSET(0xBA71A40)
#define AAHEBOHAJEB_GET_HINTTYPE_OFFSET UNITYSDK_OFFSET(0xBA71A20)
#define AAHEBOHAJEB_IDBPLGLBBAO_OFFSET UNITYSDK_OFFSET(0xBA71B30)
#define AAHEBOHAJEB_ONGFFOMPEIH_OFFSET UNITYSDK_OFFSET(0xBA71A90)
#define AAHEBOHAJEB_SET_DISPLAYDELAY_OFFSET UNITYSDK_OFFSET(0xBA71A70)
#define AAHEBOHAJEB_SET_HINTTEXT_OFFSET UNITYSDK_OFFSET(0xBA71A50)
#define AAHEBOHAJEB_SET_HINTTYPE_OFFSET UNITYSDK_OFFSET(0xBA71A30)
#define AAHEBOHAJEB__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEHINTDIALOGVIEWMODEL_GET_CLOSE_B__19_0_OFFSET UNITYSDK_OFFSET(0xBA71D20)

inline static constexpr unsigned int AAHEBOHAJEB_TypeDefinitionIndex = 88076;

	class AAHEBOHAJEB : public ::System::Object
	{
	public:
		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooBattleHintType>* _HintType_k__BackingField; // 0x10
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x18
		::R3::Observable_1<::RPG::Client::TextID>* _HintText_k__BackingField; // 0x20
		::CNBNDIABOEF* GDFKILNCNBC; // 0x28
		::R3::Observable_1<::System::Single>* _DisplayDelay_k__BackingField; // 0x30
		::GEJIHMNHCBA* HKILFAHMLHF; // 0x38
		::System::Boolean GFAMGLFOMGI; // 0x40
		::System::Void _ctor(::GEJIHMNHCBA* a1, ::BICOIIAPJKC* a2)
		{
			return ((::System::Void(*)(::PVOID, ::GEJIHMNHCBA*, ::BICOIIAPJKC*))((::PBYTE)hIl2Cpp + AAHEBOHAJEB_CTOR_OFFSET))(this, a1, a2);
		}

		::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooBattleHintType>* get_HintType()
		{
			return ((::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooBattleHintType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHEBOHAJEB_GET_HINTTYPE_OFFSET))(this);
		}

		::System::Void set_HintType(::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooBattleHintType>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::ActivityBangboo::BangbooBattleHintType>*))((::PBYTE)hIl2Cpp + AAHEBOHAJEB_SET_HINTTYPE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_HintText()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHEBOHAJEB_GET_HINTTEXT_OFFSET))(this);
		}

		::System::Void set_HintText(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + AAHEBOHAJEB_SET_HINTTEXT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Single>* get_DisplayDelay()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHEBOHAJEB_GET_DISPLAYDELAY_OFFSET))(this);
		}

		::System::Void set_DisplayDelay(::R3::Observable_1<::System::Single>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Single>*))((::PBYTE)hIl2Cpp + AAHEBOHAJEB_SET_DISPLAYDELAY_OFFSET))(this, a1);
		}

		::System::Void ONGFFOMPEIH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHEBOHAJEB_ONGFFOMPEIH_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* IDBPLGLBBAO()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHEBOHAJEB_IDBPLGLBBAO_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAHEBOHAJEB_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooBattleHintDialogViewModel_get_Close_b__19_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + AAHEBOHAJEB__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOBATTLEHINTDIALOGVIEWMODEL_GET_CLOSE_B__19_0_OFFSET))(this, a1);
		}

	};
