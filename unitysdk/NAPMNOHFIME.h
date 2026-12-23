#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/MKJAGOGKIGA.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/DiceyDungeonSkillEffectType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class BLGLCHAIDCK;
class HIIJJDNJMMF;
class NAPMNOHFIME;
class PLHBGIAIELH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NAPMNOHFIME_BBEDFBCCMFG_OFFSET UNITYSDK_OFFSET(0xCB1F040)
#define NAPMNOHFIME_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCB1F7B0)
#define NAPMNOHFIME_CCTOR_OFFSET UNITYSDK_OFFSET(0xCB1FCD0)
#define NAPMNOHFIME_CTOR_OFFSET UNITYSDK_OFFSET(0xCB1EEB0)
#define NAPMNOHFIME_EDNLAPHBDNF_OFFSET UNITYSDK_OFFSET(0xCB1EF60)
#define NAPMNOHFIME_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCB1F0D0)
#define NAPMNOHFIME_GET_DETAIL_OFFSET UNITYSDK_OFFSET(0xCB1EF20)
#define NAPMNOHFIME_GET_DYNAMICDMGPARAMINDEX_OFFSET UNITYSDK_OFFSET(0xCB1F1B0)
#define NAPMNOHFIME_GET_GLOSSARYID_OFFSET UNITYSDK_OFFSET(0xCB1F130)
#define NAPMNOHFIME_GET_ID_OFFSET UNITYSDK_OFFSET(0xCB1EEC0)
#define NAPMNOHFIME_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCB1EEE0)
#define NAPMNOHFIME_GET_SKILLEFFECTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xCB1EF40)
#define NAPMNOHFIME_GET_SKILLEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xCB1EF00)
#define NAPMNOHFIME_GET_UPGRADEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCB1F100)
#define NAPMNOHFIME_IFCPAEIPAPI_OFFSET UNITYSDK_OFFSET(0xCB1EFB0)
#define NAPMNOHFIME_JNNDFOKCBGE_OFFSET UNITYSDK_OFFSET(0xCB1F1D0)
#define NAPMNOHFIME_LLNMIFHNDJK_OFFSET UNITYSDK_OFFSET(0xCB1F150)
#define NAPMNOHFIME_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCB1F0F0)
#define NAPMNOHFIME_SET_DETAIL_OFFSET UNITYSDK_OFFSET(0xCB1EF30)
#define NAPMNOHFIME_SET_DYNAMICDMGPARAMINDEX_OFFSET UNITYSDK_OFFSET(0xCB1F1C0)
#define NAPMNOHFIME_SET_GLOSSARYID_OFFSET UNITYSDK_OFFSET(0xCB1F140)
#define NAPMNOHFIME_SET_ID_OFFSET UNITYSDK_OFFSET(0xCB1EED0)
#define NAPMNOHFIME_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCB1EEF0)
#define NAPMNOHFIME_SET_SKILLEFFECTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xCB1EF50)
#define NAPMNOHFIME_SET_SKILLEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xCB1EF10)
#define NAPMNOHFIME_SET_UPGRADEDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xCB1F120)
#define NAPMNOHFIME_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCB1F330)

inline static constexpr unsigned int NAPMNOHFIME_TypeDefinitionIndex = 86006;

	class NAPMNOHFIME : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::BLGLCHAIDCK*>* OBCHNKJCPCI; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::MKJAGOGKIGA>* GIBKIIKBAFG; // 0x18
		::AGNDOBLEOLK _UpgradeDescription_k__BackingField; // 0x20
		::AGNDOBLEOLK _Description_k__BackingField; // 0x38
		::Il2CppArray<::RPG::GameCore::FixPoint>* _SkillEffectParamList_k__BackingField; // 0x50
		::HIIJJDNJMMF* _Detail_k__BackingField; // 0x58
		::RPG::Client::TextID _Name_k__BackingField; // 0x60
		::System::UInt32 _GlossaryID_k__BackingField; // 0x70
		::System::Int32 _DynamicDmgParamIndex_k__BackingField; // 0x74
		::RPG::GameCore::DiceyDungeonSkillEffectType _SkillEffectType_k__BackingField; // 0x78
		::System::UInt32 _ID_k__BackingField; // 0x7C
		static ::Il2CppArray<::BLGLCHAIDCK*>** StaticGet_INFLDEKKGFI()
		{
			return (::Il2CppArray<::BLGLCHAIDCK*>**)UnitySDK::FromName("", "NAPMNOHFIME")->GetStaticField(0x1C9D0);
		}

		static ::Il2CppArray<::MKJAGOGKIGA>** StaticGet_EBNNPDIFCFK()
		{
			return (::Il2CppArray<::MKJAGOGKIGA>**)UnitySDK::FromName("", "NAPMNOHFIME")->GetStaticField(0x1C9D8);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NAPMNOHFIME_CCTOR_OFFSET))();
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NAPMNOHFIME_SET_ID_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_SET_NAME_OFFSET))(this, a1);
		}

		::RPG::GameCore::DiceyDungeonSkillEffectType get_SkillEffectType()
		{
			return ((::RPG::GameCore::DiceyDungeonSkillEffectType(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_GET_SKILLEFFECTTYPE_OFFSET))(this);
		}

		::System::Void set_SkillEffectType(::RPG::GameCore::DiceyDungeonSkillEffectType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::DiceyDungeonSkillEffectType))((::PBYTE)hIl2Cpp + NAPMNOHFIME_SET_SKILLEFFECTTYPE_OFFSET))(this, a1);
		}

		::HIIJJDNJMMF* get_Detail()
		{
			return ((::HIIJJDNJMMF*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_GET_DETAIL_OFFSET))(this);
		}

		::System::Void set_Detail(::HIIJJDNJMMF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIIJJDNJMMF*))((::PBYTE)hIl2Cpp + NAPMNOHFIME_SET_DETAIL_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::GameCore::FixPoint>* get_SkillEffectParamList()
		{
			return ((::Il2CppArray<::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_GET_SKILLEFFECTPARAMLIST_OFFSET))(this);
		}

		::System::Void set_SkillEffectParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + NAPMNOHFIME_SET_SKILLEFFECTPARAMLIST_OFFSET))(this, a1);
		}

		::PLHBGIAIELH* EDNLAPHBDNF()
		{
			return ((::PLHBGIAIELH*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_EDNLAPHBDNF_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::MKJAGOGKIGA>* IFCPAEIPAPI()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::MKJAGOGKIGA>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_IFCPAEIPAPI_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::BLGLCHAIDCK*>* BBEDFBCCMFG()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::BLGLCHAIDCK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_BBEDFBCCMFG_OFFSET))(this);
		}

		::AGNDOBLEOLK get_Description()
		{
			return ((::AGNDOBLEOLK(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::AGNDOBLEOLK a1)
		{
			return ((::System::Void(*)(::PVOID, ::AGNDOBLEOLK))((::PBYTE)hIl2Cpp + NAPMNOHFIME_SET_DESCRIPTION_OFFSET))(this, a1);
		}

		::AGNDOBLEOLK get_UpgradeDescription()
		{
			return ((::AGNDOBLEOLK(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_GET_UPGRADEDESCRIPTION_OFFSET))(this);
		}

		::System::Void set_UpgradeDescription(::AGNDOBLEOLK a1)
		{
			return ((::System::Void(*)(::PVOID, ::AGNDOBLEOLK))((::PBYTE)hIl2Cpp + NAPMNOHFIME_SET_UPGRADEDESCRIPTION_OFFSET))(this, a1);
		}

		::System::UInt32 get_GlossaryID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_GET_GLOSSARYID_OFFSET))(this);
		}

		::System::Void set_GlossaryID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NAPMNOHFIME_SET_GLOSSARYID_OFFSET))(this, a1);
		}

		::RPG::Client::TextID LLNMIFHNDJK()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_LLNMIFHNDJK_OFFSET))(this);
		}

		::System::Int32 get_DynamicDmgParamIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_GET_DYNAMICDMGPARAMINDEX_OFFSET))(this);
		}

		::System::Void set_DynamicDmgParamIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NAPMNOHFIME_SET_DYNAMICDMGPARAMINDEX_OFFSET))(this, a1);
		}

		::System::Boolean JNNDFOKCBGE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_JNNDFOKCBGE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPMNOHFIME_TOSTRING_OFFSET))(this);
		}

		static ::NAPMNOHFIME* BPLPBPMEODA(::System::UInt32 a1)
		{
			return ((::NAPMNOHFIME*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NAPMNOHFIME_BPLPBPMEODA_OFFSET))(a1);
		}

	};
