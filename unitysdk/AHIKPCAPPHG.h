#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class CNBNDIABOEF;
class KJAHOGDJHIJ;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class String; }

#define AHIKPCAPPHG_CFNJFPCBABA_OFFSET UNITYSDK_OFFSET(0xF58B460)
#define AHIKPCAPPHG_CTOR_OFFSET UNITYSDK_OFFSET(0xF58B4B0)
#define AHIKPCAPPHG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF58B610)
#define AHIKPCAPPHG_FDNBBFNNGEO_OFFSET UNITYSDK_OFFSET(0xF58B4C0)
#define AHIKPCAPPHG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xF58B330)
#define AHIKPCAPPHG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF58B350)
#define AHIKPCAPPHG_GET_ISCHECKED_OFFSET UNITYSDK_OFFSET(0xF58B3B0)
#define AHIKPCAPPHG_GET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xF58B370)
#define AHIKPCAPPHG_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF58B390)
#define AHIKPCAPPHG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF58B310)
#define AHIKPCAPPHG_GET_SELECT_OFFSET UNITYSDK_OFFSET(0xF58B3D0)
#define AHIKPCAPPHG_JKEPKLMBPHI_OFFSET UNITYSDK_OFFSET(0xF58B510)
#define AHIKPCAPPHG_ONCDMNFDKGA_OFFSET UNITYSDK_OFFSET(0xF58B3F0)
#define AHIKPCAPPHG_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xF58B340)
#define AHIKPCAPPHG_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF58B360)
#define AHIKPCAPPHG_SET_ISCHECKED_OFFSET UNITYSDK_OFFSET(0xF58B3C0)
#define AHIKPCAPPHG_SET_ISINTERACTABLE_OFFSET UNITYSDK_OFFSET(0xF58B380)
#define AHIKPCAPPHG_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xF58B3A0)
#define AHIKPCAPPHG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF58B320)
#define AHIKPCAPPHG_SET_SELECT_OFFSET UNITYSDK_OFFSET(0xF58B3E0)
#define AHIKPCAPPHG__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCARDMIRACLEITEMVIEWMODEL_GET_VIEWGLOSSARY_B__39_0_OFFSET UNITYSDK_OFFSET(0xF58B820)

inline static constexpr unsigned int AHIKPCAPPHG_TypeDefinitionIndex = 86526;

	class AHIKPCAPPHG : public ::System::Object
	{
	public:
		::CNBNDIABOEF* LKLNCPOHBFJ; // 0x10
		::R3::Observable_1<::System::Boolean>* _IsChecked_k__BackingField; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x20
		::R3::Observer_1<::R3::Unit>* _Select_k__BackingField; // 0x28
		::R3::Observable_1<::AGNDOBLEOLK>* _Description_k__BackingField; // 0x30
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x38
		::R3::Observable_1<::System::String*>* _IconPath_k__BackingField; // 0x40
		::KJAHOGDJHIJ* CONEIBMMPKA; // 0x48
		::R3::Observable_1<::System::Boolean>* _IsInteractable_k__BackingField; // 0x50
		::System::Boolean GFAMGLFOMGI; // 0x58
		::System::Void _ctor(::KJAHOGDJHIJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KJAHOGDJHIJ*))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_CTOR_OFFSET))(this, a1);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_SET_NAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::AGNDOBLEOLK>* get_Description()
		{
			return ((::R3::Observable_1<::AGNDOBLEOLK>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::R3::Observable_1<::AGNDOBLEOLK>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::AGNDOBLEOLK>*))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_SET_DESCRIPTION_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_IconPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_SET_ICONPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsInteractable()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_GET_ISINTERACTABLE_OFFSET))(this);
		}

		::System::Void set_IsInteractable(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_SET_ISINTERACTABLE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_GET_ISSELECTED_OFFSET))(this);
		}

		::System::Void set_IsSelected(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_SET_ISSELECTED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsChecked()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_GET_ISCHECKED_OFFSET))(this);
		}

		::System::Void set_IsChecked(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_SET_ISCHECKED_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* get_Select()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_GET_SELECT_OFFSET))(this);
		}

		::System::Void set_Select(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_SET_SELECT_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* ONCDMNFDKGA()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_ONCDMNFDKGA_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* CFNJFPCBABA()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_CFNJFPCBABA_OFFSET))(this);
		}

		::System::Void FDNBBFNNGEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_FDNBBFNNGEO_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* JKEPKLMBPHI()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_JKEPKLMBPHI_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIKPCAPPHG_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_DiceyDungeon_IDiceyDungeonCardMiracleItemViewModel_get_ViewGlossary_b__39_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + AHIKPCAPPHG__GLOBAL__RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONCARDMIRACLEITEMVIEWMODEL_GET_VIEWGLOSSARY_B__39_0_OFFSET))(this, a1);
		}

	};
