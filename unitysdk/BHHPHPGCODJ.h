#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class KFGGDNIGKGG;
namespace System { class Action; }
namespace System { class String; }

#define BHHPHPGCODJ_ADD_ONISCHECKEDCHANGED_OFFSET UNITYSDK_OFFSET(0xC534F70)
#define BHHPHPGCODJ_AHNHNBDCOLP_OFFSET UNITYSDK_OFFSET(0xC534EC0)
#define BHHPHPGCODJ_CPKOILJOBOB_OFFSET UNITYSDK_OFFSET(0xC534F00)
#define BHHPHPGCODJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC535030)
#define BHHPHPGCODJ_GET_LEVELNAME_OFFSET UNITYSDK_OFFSET(0xC534E60)
#define BHHPHPGCODJ_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC534E40)
#define BHHPHPGCODJ_GET_SHOULDEXPLAINTARGET_OFFSET UNITYSDK_OFFSET(0xC534EA0)
#define BHHPHPGCODJ_GET_TARGETDESC_OFFSET UNITYSDK_OFFSET(0xC534E80)
#define BHHPHPGCODJ_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC534E20)
#define BHHPHPGCODJ_REMOVE_ONISCHECKEDCHANGED_OFFSET UNITYSDK_OFFSET(0xC534FD0)
#define BHHPHPGCODJ_SET_LEVELNAME_OFFSET UNITYSDK_OFFSET(0xC534E70)
#define BHHPHPGCODJ_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xC534E50)
#define BHHPHPGCODJ_SET_SHOULDEXPLAINTARGET_OFFSET UNITYSDK_OFFSET(0xC534EB0)
#define BHHPHPGCODJ_SET_TARGETDESC_OFFSET UNITYSDK_OFFSET(0xC534E90)
#define BHHPHPGCODJ_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xC534E30)

inline static constexpr unsigned int BHHPHPGCODJ_TypeDefinitionIndex = 84114;

	class BHHPHPGCODJ : public ::System::Object
	{
	public:
		::System::String* _TargetDesc_k__BackingField; // 0x10
		::System::Action* OnIsCheckedChanged; // 0x18
		::KFGGDNIGKGG* _Type_k__BackingField; // 0x20
		::RPG::Client::TextID _LevelName_k__BackingField; // 0x28
		::System::Boolean PGNIIDNPONO; // 0x38
		::System::Boolean _ShouldExplainTarget_k__BackingField; // 0x39
		::System::Byte _padding0[0x2];
		::System::Int32 _Level_k__BackingField; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_CTOR_OFFSET))(this);
		}

		::KFGGDNIGKGG* get_Type()
		{
			return ((::KFGGDNIGKGG*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Type(::KFGGDNIGKGG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::KFGGDNIGKGG*))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_SET_TYPE_OFFSET))(this, a1);
		}

		::System::Int32 get_Level()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_GET_LEVEL_OFFSET))(this);
		}

		::System::Void set_Level(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_SET_LEVEL_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_LevelName()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_GET_LEVELNAME_OFFSET))(this);
		}

		::System::Void set_LevelName(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_SET_LEVELNAME_OFFSET))(this, a1);
		}

		::System::String* get_TargetDesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_GET_TARGETDESC_OFFSET))(this);
		}

		::System::Void set_TargetDesc(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_SET_TARGETDESC_OFFSET))(this, a1);
		}

		::System::Boolean get_ShouldExplainTarget()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_GET_SHOULDEXPLAINTARGET_OFFSET))(this);
		}

		::System::Void set_ShouldExplainTarget(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_SET_SHOULDEXPLAINTARGET_OFFSET))(this, a1);
		}

		::System::Boolean AHNHNBDCOLP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_AHNHNBDCOLP_OFFSET))(this);
		}

		::System::Void CPKOILJOBOB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_CPKOILJOBOB_OFFSET))(this, a1);
		}

		::System::Void add_OnIsCheckedChanged(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_ADD_ONISCHECKEDCHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_OnIsCheckedChanged(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + BHHPHPGCODJ_REMOVE_ONISCHECKEDCHANGED_OFFSET))(this, a1);
		}

	};
