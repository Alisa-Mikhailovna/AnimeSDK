#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE170DB0)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_BASENUM_OFFSET UNITYSDK_OFFSET(0xE172270)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_CHANGENUMVALUE_OFFSET UNITYSDK_OFFSET(0xE172310)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_CHANGENUM_OFFSET UNITYSDK_OFFSET(0xE1722D0)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE172250)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_ISOVERRIDE_OFFSET UNITYSDK_OFFSET(0xE172350)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_NAMEID_OFFSET UNITYSDK_OFFSET(0xE172230)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_TOTALNUM_OFFSET UNITYSDK_OFFSET(0xE172290)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_BASENUM_OFFSET UNITYSDK_OFFSET(0xE172280)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE172260)
#define RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_NAMEID_OFFSET UNITYSDK_OFFSET(0xE172240)

namespace RPG::Client
{
	inline static constexpr unsigned int EquipmentPropertyUIData_TypeDefinitionIndex = 68797;

	class EquipmentPropertyUIData : public ::System::Object
	{
	public:
		::System::String* _BaseNum_k__BackingField; // 0x10
		::System::String* _IconPath_k__BackingField; // 0x18
		::RPG::Client::TextID _NameID_k__BackingField; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_CTOR_OFFSET))(this);
		}

		::RPG::Client::TextID get_NameID()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_NAMEID_OFFSET))(this);
		}

		::System::Void set_NameID(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_NAMEID_OFFSET))(this, a1);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_ICONPATH_OFFSET))(this, a1);
		}

		::System::String* get_BaseNum()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_BASENUM_OFFSET))(this);
		}

		::System::Void set_BaseNum(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_SET_BASENUM_OFFSET))(this, a1);
		}

		::System::String* get_TotalNum()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_TOTALNUM_OFFSET))(this);
		}

		::System::String* get_ChangeNum()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_CHANGENUM_OFFSET))(this);
		}

		::System::Single get_ChangeNumValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_CHANGENUMVALUE_OFFSET))(this);
		}

		::System::Boolean get_IsOverride()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_EQUIPMENTPROPERTYUIDATA_GET_ISOVERRIDE_OFFSET))(this);
		}

	};
}
