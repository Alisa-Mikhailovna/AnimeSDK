#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/AttackDamageType.h"
#include "unitysdk/RPG/GameCore/CharacterSomatoType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IDMGKNGKLDH.h"
#include "unitysdk/PIOFBIDPBMI.h"
namespace RPG::GameCore { class CharacterConfig; }
namespace RPG::GameCore { class ElementResistanceConfig; }
namespace RPG::GameCore { class ICharacterSkillRowData; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NBHAMPMBPEN_CTOR_OFFSET UNITYSDK_OFFSET(0xCB2A1C0)
#define NBHAMPMBPEN_GETSKILLROWDATABYID_OFFSET UNITYSDK_OFFSET(0xCB2A6A0)
#define NBHAMPMBPEN_GETSKILLROWDATABYNAME_OFFSET UNITYSDK_OFFSET(0xCB2A650)
#define NBHAMPMBPEN_GETSKILLROWDATA_OFFSET UNITYSDK_OFFSET(0xCB2A600)
#define NBHAMPMBPEN_GET_ACTIONICONPATH_OFFSET UNITYSDK_OFFSET(0xCB2A470)
#define NBHAMPMBPEN_GET_AIPATH_OFFSET UNITYSDK_OFFSET(0xCB2A2D0)
#define NBHAMPMBPEN_GET_AVATARSIDEICONPATH_OFFSET UNITYSDK_OFFSET(0xCB2A4E0)
#define NBHAMPMBPEN_GET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xCB2A3F0)
#define NBHAMPMBPEN_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xCB2A290)
#define NBHAMPMBPEN_GET_DAMAGETYPERESISTANCE_OFFSET UNITYSDK_OFFSET(0xCB2A390)
#define NBHAMPMBPEN_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xCB2A370)
#define NBHAMPMBPEN_GET_HAVEACTIONDELAY_OFFSET UNITYSDK_OFFSET(0xCB2A3D0)
#define NBHAMPMBPEN_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xCB2A450)
#define NBHAMPMBPEN_GET_INTRODUCTION_OFFSET UNITYSDK_OFFSET(0xCB2A410)
#define NBHAMPMBPEN_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0xCB2A2B0)
#define NBHAMPMBPEN_GET_JSON_OFFSET UNITYSDK_OFFSET(0xCB2A270)
#define NBHAMPMBPEN_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xCB2A310)
#define NBHAMPMBPEN_GET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xCB2A430)
#define NBHAMPMBPEN_GET_NATUREID_OFFSET UNITYSDK_OFFSET(0xCB2A350)
#define NBHAMPMBPEN_GET_OVERRIDEAIPATHS_OFFSET UNITYSDK_OFFSET(0xCB2A2F0)
#define NBHAMPMBPEN_GET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xCB2A4D0)
#define NBHAMPMBPEN_GET_ROW_OFFSET UNITYSDK_OFFSET(0xCB2A250)
#define NBHAMPMBPEN_GET_SIDEAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xCB2A490)
#define NBHAMPMBPEN_GET_SKILLROWDATAS_OFFSET UNITYSDK_OFFSET(0xCB2A330)
#define NBHAMPMBPEN_GET_SOMATOTYPE_OFFSET UNITYSDK_OFFSET(0xCB2A4F0)
#define NBHAMPMBPEN_GET_SPNEED_OFFSET UNITYSDK_OFFSET(0xCB2A3B0)
#define NBHAMPMBPEN_GET_WAITINGAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xCB2A4B0)
#define NBHAMPMBPEN_OVERRIDEDATA_OFFSET UNITYSDK_OFFSET(0xCB2A5A0)
#define NBHAMPMBPEN_OVERRIDEDISPLAY_OFFSET UNITYSDK_OFFSET(0xCB2A510)
#define NBHAMPMBPEN_SET_ACTIONICONPATH_OFFSET UNITYSDK_OFFSET(0xCB2A480)
#define NBHAMPMBPEN_SET_AIPATH_OFFSET UNITYSDK_OFFSET(0xCB2A2E0)
#define NBHAMPMBPEN_SET_CHARACTERNAME_OFFSET UNITYSDK_OFFSET(0xCB2A400)
#define NBHAMPMBPEN_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xCB2A2A0)
#define NBHAMPMBPEN_SET_DAMAGETYPERESISTANCE_OFFSET UNITYSDK_OFFSET(0xCB2A3A0)
#define NBHAMPMBPEN_SET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xCB2A380)
#define NBHAMPMBPEN_SET_HAVEACTIONDELAY_OFFSET UNITYSDK_OFFSET(0xCB2A3E0)
#define NBHAMPMBPEN_SET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xCB2A460)
#define NBHAMPMBPEN_SET_INTRODUCTION_OFFSET UNITYSDK_OFFSET(0xCB2A420)
#define NBHAMPMBPEN_SET_JSONPATH_OFFSET UNITYSDK_OFFSET(0xCB2A2C0)
#define NBHAMPMBPEN_SET_JSON_OFFSET UNITYSDK_OFFSET(0xCB2A280)
#define NBHAMPMBPEN_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xCB2A320)
#define NBHAMPMBPEN_SET_MODELPATH_OFFSET UNITYSDK_OFFSET(0xCB2A440)
#define NBHAMPMBPEN_SET_NATUREID_OFFSET UNITYSDK_OFFSET(0xCB2A360)
#define NBHAMPMBPEN_SET_OVERRIDEAIPATHS_OFFSET UNITYSDK_OFFSET(0xCB2A300)
#define NBHAMPMBPEN_SET_ROW_OFFSET UNITYSDK_OFFSET(0xCB2A260)
#define NBHAMPMBPEN_SET_SIDEAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xCB2A4A0)
#define NBHAMPMBPEN_SET_SKILLROWDATAS_OFFSET UNITYSDK_OFFSET(0xCB2A340)
#define NBHAMPMBPEN_SET_SOMATOTYPE_OFFSET UNITYSDK_OFFSET(0xCB2A500)
#define NBHAMPMBPEN_SET_SPNEED_OFFSET UNITYSDK_OFFSET(0xCB2A3C0)
#define NBHAMPMBPEN_SET_WAITINGAVATARHEADICONPATH_OFFSET UNITYSDK_OFFSET(0xCB2A4C0)

inline static constexpr unsigned int NBHAMPMBPEN_TypeDefinitionIndex = 59280;

	class NBHAMPMBPEN : public ::System::Object
	{
	public:
		::System::String* _ActionIconPath_k__BackingField; // 0x10
		::System::String* _ModelPath_k__BackingField; // 0x18
		::System::String* _WaitingAvatarHeadIconPath_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::RPG::GameCore::ICharacterSkillRowData*>* _SkillRowDatas_k__BackingField; // 0x28
		::Il2CppArray<::System::String*>* _OverrideAIPaths_k__BackingField; // 0x30
		::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* _DamageTypeResistance_k__BackingField; // 0x38
		::System::String* _JsonPath_k__BackingField; // 0x40
		::System::String* _HeadIconPath_k__BackingField; // 0x48
		::System::String* _SideAvatarHeadIconPath_k__BackingField; // 0x50
		::RPG::GameCore::CharacterConfig* _Json_k__BackingField; // 0x58
		::System::Object* _Row_k__BackingField; // 0x60
		::System::String* _AIPath_k__BackingField; // 0x68
		::RPG::Client::TextID _Introduction_k__BackingField; // 0x70
		::RPG::Client::TextID _CharacterName_k__BackingField; // 0x80
		::RPG::GameCore::FixPoint _SPNeed_k__BackingField; // 0x90
		::System::UInt32 _Level_k__BackingField; // 0x98
		::RPG::GameCore::CharacterSomatoType _SomatoType_k__BackingField; // 0x9C
		::RPG::GameCore::AttackDamageType _DamageType_k__BackingField; // 0xA0
		::System::Boolean _HaveActionDelay_k__BackingField; // 0xA4
		::System::Byte _padding0[0x3];
		::System::UInt32 _NatureID_k__BackingField; // 0xA8
		::System::UInt32 _ConfigID_k__BackingField; // 0xAC
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_CTOR_OFFSET))(this);
		}

		::System::Object* get_Row()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_ROW_OFFSET))(this);
		}

		::System::Void set_Row(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_ROW_OFFSET))(this, a1);
		}

		::RPG::GameCore::CharacterConfig* get_Json()
		{
			return ((::RPG::GameCore::CharacterConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_JSON_OFFSET))(this);
		}

		::System::Void set_Json(::RPG::GameCore::CharacterConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CharacterConfig*))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_JSON_OFFSET))(this, a1);
		}

		::System::UInt32 get_ConfigID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_ConfigID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_CONFIGID_OFFSET))(this, a1);
		}

		::System::String* get_JsonPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_JSONPATH_OFFSET))(this);
		}

		::System::Void set_JsonPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_JSONPATH_OFFSET))(this, a1);
		}

		::System::String* get_AIPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_AIPATH_OFFSET))(this);
		}

		::System::Void set_AIPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_AIPATH_OFFSET))(this, a1);
		}

		::Il2CppArray<::System::String*>* get_OverrideAIPaths()
		{
			return ((::Il2CppArray<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_OVERRIDEAIPATHS_OFFSET))(this);
		}

		::System::Void set_OverrideAIPaths(::Il2CppArray<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_OVERRIDEAIPATHS_OFFSET))(this, a1);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_LEVEL_OFFSET))(this);
		}

		::System::Void set_Level(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_LEVEL_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::RPG::GameCore::ICharacterSkillRowData*>* get_SkillRowDatas()
		{
			return ((::System::Collections::Generic::List_1<::RPG::GameCore::ICharacterSkillRowData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_SKILLROWDATAS_OFFSET))(this);
		}

		::System::Void set_SkillRowDatas(::System::Collections::Generic::List_1<::RPG::GameCore::ICharacterSkillRowData*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::RPG::GameCore::ICharacterSkillRowData*>*))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_SKILLROWDATAS_OFFSET))(this, a1);
		}

		::System::UInt32 get_NatureID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_NATUREID_OFFSET))(this);
		}

		::System::Void set_NatureID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_NATUREID_OFFSET))(this, a1);
		}

		::RPG::GameCore::AttackDamageType get_DamageType()
		{
			return ((::RPG::GameCore::AttackDamageType(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_DAMAGETYPE_OFFSET))(this);
		}

		::System::Void set_DamageType(::RPG::GameCore::AttackDamageType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AttackDamageType))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_DAMAGETYPE_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* get_DamageTypeResistance()
		{
			return ((::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_DAMAGETYPERESISTANCE_OFFSET))(this);
		}

		::System::Void set_DamageTypeResistance(::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>*))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_DAMAGETYPERESISTANCE_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_SPNeed()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_SPNEED_OFFSET))(this);
		}

		::System::Void set_SPNeed(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_SPNEED_OFFSET))(this, a1);
		}

		::System::Boolean get_HaveActionDelay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_HAVEACTIONDELAY_OFFSET))(this);
		}

		::System::Void set_HaveActionDelay(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_HAVEACTIONDELAY_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_CharacterName()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_CHARACTERNAME_OFFSET))(this);
		}

		::System::Void set_CharacterName(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_CHARACTERNAME_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Introduction()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_INTRODUCTION_OFFSET))(this);
		}

		::System::Void set_Introduction(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_INTRODUCTION_OFFSET))(this, a1);
		}

		::System::String* get_ModelPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_MODELPATH_OFFSET))(this);
		}

		::System::Void set_ModelPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_MODELPATH_OFFSET))(this, a1);
		}

		::System::String* get_HeadIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_HEADICONPATH_OFFSET))(this);
		}

		::System::Void set_HeadIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_HEADICONPATH_OFFSET))(this, a1);
		}

		::System::String* get_ActionIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_ACTIONICONPATH_OFFSET))(this);
		}

		::System::Void set_ActionIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_ACTIONICONPATH_OFFSET))(this, a1);
		}

		::System::String* get_SideAvatarHeadIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_SIDEAVATARHEADICONPATH_OFFSET))(this);
		}

		::System::Void set_SideAvatarHeadIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_SIDEAVATARHEADICONPATH_OFFSET))(this, a1);
		}

		::System::String* get_WaitingAvatarHeadIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_WAITINGAVATARHEADICONPATH_OFFSET))(this);
		}

		::System::Void set_WaitingAvatarHeadIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_WAITINGAVATARHEADICONPATH_OFFSET))(this, a1);
		}

		::System::String* get_RoundIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_ROUNDICONPATH_OFFSET))(this);
		}

		::System::String* get_AvatarSideIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_AVATARSIDEICONPATH_OFFSET))(this);
		}

		::RPG::GameCore::CharacterSomatoType get_SomatoType()
		{
			return ((::RPG::GameCore::CharacterSomatoType(*)(::PVOID))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GET_SOMATOTYPE_OFFSET))(this);
		}

		::System::Void set_SomatoType(::RPG::GameCore::CharacterSomatoType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::CharacterSomatoType))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_SET_SOMATOTYPE_OFFSET))(this, a1);
		}

		::System::Void OverrideDisplay(::PIOFBIDPBMI a1)
		{
			return ((::System::Void(*)(::PVOID, ::PIOFBIDPBMI))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_OVERRIDEDISPLAY_OFFSET))(this, a1);
		}

		::System::Void OverrideData(::IDMGKNGKLDH a1)
		{
			return ((::System::Void(*)(::PVOID, ::IDMGKNGKLDH))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_OVERRIDEDATA_OFFSET))(this, a1);
		}

		::RPG::GameCore::ICharacterSkillRowData* GetSkillRowData(::System::Int32 a1)
		{
			return ((::RPG::GameCore::ICharacterSkillRowData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GETSKILLROWDATA_OFFSET))(this, a1);
		}

		::RPG::GameCore::ICharacterSkillRowData* GetSkillRowDataByName(::System::String* a1)
		{
			return ((::RPG::GameCore::ICharacterSkillRowData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GETSKILLROWDATABYNAME_OFFSET))(this, a1);
		}

		::RPG::GameCore::ICharacterSkillRowData* GetSkillRowDataByID(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::ICharacterSkillRowData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NBHAMPMBPEN_GETSKILLROWDATABYID_OFFSET))(this, a1);
		}

	};
