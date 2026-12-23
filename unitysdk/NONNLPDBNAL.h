#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNMDBONMFBM.h"
#include "unitysdk/KLLJMEIOCEA.h"
#include "unitysdk/MKJAGOGKIGA.h"
#include "unitysdk/POHHCLONHCI.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/DiceyDungeonSkillEffectType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AGNDOBLEOLK.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
class NAPMNOHFIME;
class NONNLPDBNAL;
class PLHBGIAIELH;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NONNLPDBNAL_APAHLLJBBPD_OFFSET UNITYSDK_OFFSET(0xCDA5A20)
#define NONNLPDBNAL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCDA5E50)
#define NONNLPDBNAL_CBPEJLCLJFA_OFFSET UNITYSDK_OFFSET(0xCDA5B80)
#define NONNLPDBNAL_CTOR_OFFSET UNITYSDK_OFFSET(0xCDA57F0)
#define NONNLPDBNAL_EJIFOMLILKP_OFFSET UNITYSDK_OFFSET(0xCDA5DB0)
#define NONNLPDBNAL_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xCDA5840)
#define NONNLPDBNAL_GET_ID_OFFSET UNITYSDK_OFFSET(0xCDA5800)
#define NONNLPDBNAL_GET_ISCORE_OFFSET UNITYSDK_OFFSET(0xCDA5A70)
#define NONNLPDBNAL_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xCDA5860)
#define NONNLPDBNAL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCDA5900)
#define NONNLPDBNAL_GET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xCDA5B60)
#define NONNLPDBNAL_GET_SKILLTAGLIST_OFFSET UNITYSDK_OFFSET(0xCDA5A90)
#define NONNLPDBNAL_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xCDA5820)
#define NONNLPDBNAL_GET_SLOTTYPEPARAMETER_OFFSET UNITYSDK_OFFSET(0xCDA58A0)
#define NONNLPDBNAL_GET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0xCDA5880)
#define NONNLPDBNAL_GET_UNLIMITEDUSETIME_OFFSET UNITYSDK_OFFSET(0xCDA58E0)
#define NONNLPDBNAL_GET_USETIME_OFFSET UNITYSDK_OFFSET(0xCDA58C0)
#define NONNLPDBNAL_GIAHLJAGFBH_OFFSET UNITYSDK_OFFSET(0xCDA59A0)
#define NONNLPDBNAL_HFAFLLMHKOG_OFFSET UNITYSDK_OFFSET(0xCDA5AB0)
#define NONNLPDBNAL_HFMGMPALPAN_OFFSET UNITYSDK_OFFSET(0xCDA5C20)
#define NONNLPDBNAL_IEOACCJJGOK_OFFSET UNITYSDK_OFFSET(0xCDA5CA0)
#define NONNLPDBNAL_JNNDFOKCBGE_OFFSET UNITYSDK_OFFSET(0xCDA5E00)
#define NONNLPDBNAL_KDPMHJGJFGK_OFFSET UNITYSDK_OFFSET(0xCDA5BD0)
#define NONNLPDBNAL_NBFIICGMDLO_OFFSET UNITYSDK_OFFSET(0xCDA5D60)
#define NONNLPDBNAL_NJNGHBFJENE_OFFSET UNITYSDK_OFFSET(0xCDA5920)
#define NONNLPDBNAL_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xCDA5850)
#define NONNLPDBNAL_SET_ID_OFFSET UNITYSDK_OFFSET(0xCDA5810)
#define NONNLPDBNAL_SET_ISCORE_OFFSET UNITYSDK_OFFSET(0xCDA5A80)
#define NONNLPDBNAL_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xCDA5870)
#define NONNLPDBNAL_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCDA5910)
#define NONNLPDBNAL_SET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xCDA5B70)
#define NONNLPDBNAL_SET_SKILLTAGLIST_OFFSET UNITYSDK_OFFSET(0xCDA5AA0)
#define NONNLPDBNAL_SET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xCDA5830)
#define NONNLPDBNAL_SET_SLOTTYPEPARAMETER_OFFSET UNITYSDK_OFFSET(0xCDA58B0)
#define NONNLPDBNAL_SET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0xCDA5890)
#define NONNLPDBNAL_SET_UNLIMITEDUSETIME_OFFSET UNITYSDK_OFFSET(0xCDA58F0)
#define NONNLPDBNAL_SET_USETIME_OFFSET UNITYSDK_OFFSET(0xCDA58D0)

inline static constexpr unsigned int NONNLPDBNAL_TypeDefinitionIndex = 86005;

	class NONNLPDBNAL : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::FNMDBONMFBM>* _SkillTagList_k__BackingField; // 0x10
		::NAPMNOHFIME* _SkillEffect_k__BackingField; // 0x18
		::POHHCLONHCI _SkillType_k__BackingField; // 0x20
		::System::UInt32 _ID_k__BackingField; // 0x24
		::System::UInt32 _UseTime_k__BackingField; // 0x28
		::System::UInt32 _Level_k__BackingField; // 0x2C
		::RPG::Client::TextID _Name_k__BackingField; // 0x30
		::System::UInt32 _GroupID_k__BackingField; // 0x40
		::System::Boolean _UnlimitedUseTime_k__BackingField; // 0x44
		::System::Boolean _IsCore_k__BackingField; // 0x45
		::System::Byte _padding0[0x2];
		::System::UInt32 _SlotTypeParameter_k__BackingField; // 0x48
		::KLLJMEIOCEA _SlotType_k__BackingField; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NONNLPDBNAL_SET_ID_OFFSET))(this, a1);
		}

		::POHHCLONHCI get_SkillType()
		{
			return ((::POHHCLONHCI(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_GET_SKILLTYPE_OFFSET))(this);
		}

		::System::Void set_SkillType(::POHHCLONHCI a1)
		{
			return ((::System::Void(*)(::PVOID, ::POHHCLONHCI))((::PBYTE)hIl2Cpp + NONNLPDBNAL_SET_SKILLTYPE_OFFSET))(this, a1);
		}

		::System::UInt32 get_GroupID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_GET_GROUPID_OFFSET))(this);
		}

		::System::Void set_GroupID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NONNLPDBNAL_SET_GROUPID_OFFSET))(this, a1);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_GET_LEVEL_OFFSET))(this);
		}

		::System::Void set_Level(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NONNLPDBNAL_SET_LEVEL_OFFSET))(this, a1);
		}

		::KLLJMEIOCEA get_SlotType()
		{
			return ((::KLLJMEIOCEA(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_GET_SLOTTYPE_OFFSET))(this);
		}

		::System::Void set_SlotType(::KLLJMEIOCEA a1)
		{
			return ((::System::Void(*)(::PVOID, ::KLLJMEIOCEA))((::PBYTE)hIl2Cpp + NONNLPDBNAL_SET_SLOTTYPE_OFFSET))(this, a1);
		}

		::System::UInt32 get_SlotTypeParameter()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_GET_SLOTTYPEPARAMETER_OFFSET))(this);
		}

		::System::Void set_SlotTypeParameter(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NONNLPDBNAL_SET_SLOTTYPEPARAMETER_OFFSET))(this, a1);
		}

		::System::UInt32 get_UseTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_GET_USETIME_OFFSET))(this);
		}

		::System::Void set_UseTime(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NONNLPDBNAL_SET_USETIME_OFFSET))(this, a1);
		}

		::System::Boolean get_UnlimitedUseTime()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_GET_UNLIMITEDUSETIME_OFFSET))(this);
		}

		::System::Void set_UnlimitedUseTime(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NONNLPDBNAL_SET_UNLIMITEDUSETIME_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_SET_NAME_OFFSET))(this, a1);
		}

		::AGNDOBLEOLK NJNGHBFJENE()
		{
			return ((::AGNDOBLEOLK(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_NJNGHBFJENE_OFFSET))(this);
		}

		::AGNDOBLEOLK GIAHLJAGFBH()
		{
			return ((::AGNDOBLEOLK(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_GIAHLJAGFBH_OFFSET))(this);
		}

		::System::UInt32 APAHLLJBBPD()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_APAHLLJBBPD_OFFSET))(this);
		}

		::System::Boolean get_IsCore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_GET_ISCORE_OFFSET))(this);
		}

		::System::Void set_IsCore(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NONNLPDBNAL_SET_ISCORE_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::FNMDBONMFBM>* get_SkillTagList()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::FNMDBONMFBM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_GET_SKILLTAGLIST_OFFSET))(this);
		}

		::System::Void set_SkillTagList(::System::Collections::Generic::IReadOnlyList_1<::FNMDBONMFBM>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::FNMDBONMFBM>*))((::PBYTE)hIl2Cpp + NONNLPDBNAL_SET_SKILLTAGLIST_OFFSET))(this, a1);
		}

		::System::Boolean HFAFLLMHKOG(::FNMDBONMFBM a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FNMDBONMFBM))((::PBYTE)hIl2Cpp + NONNLPDBNAL_HFAFLLMHKOG_OFFSET))(this, a1);
		}

		::NAPMNOHFIME* get_SkillEffect()
		{
			return ((::NAPMNOHFIME*(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_GET_SKILLEFFECT_OFFSET))(this);
		}

		::System::Void set_SkillEffect(::NAPMNOHFIME* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NAPMNOHFIME*))((::PBYTE)hIl2Cpp + NONNLPDBNAL_SET_SKILLEFFECT_OFFSET))(this, a1);
		}

		::System::UInt32 CBPEJLCLJFA()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_CBPEJLCLJFA_OFFSET))(this);
		}

		::RPG::GameCore::DiceyDungeonSkillEffectType KDPMHJGJFGK()
		{
			return ((::RPG::GameCore::DiceyDungeonSkillEffectType(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_KDPMHJGJFGK_OFFSET))(this);
		}

		::PLHBGIAIELH* HFMGMPALPAN()
		{
			return ((::PLHBGIAIELH*(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_HFMGMPALPAN_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::MKJAGOGKIGA>* IEOACCJJGOK()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::MKJAGOGKIGA>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_IEOACCJJGOK_OFFSET))(this);
		}

		::Il2CppArray<::RPG::GameCore::FixPoint>* NBFIICGMDLO()
		{
			return ((::Il2CppArray<::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_NBFIICGMDLO_OFFSET))(this);
		}

		::System::Int32 EJIFOMLILKP()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_EJIFOMLILKP_OFFSET))(this);
		}

		::System::Boolean JNNDFOKCBGE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NONNLPDBNAL_JNNDFOKCBGE_OFFSET))(this);
		}

		static ::NONNLPDBNAL* BPLPBPMEODA(::System::UInt32 a1)
		{
			return ((::NONNLPDBNAL*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NONNLPDBNAL_BPLPBPMEODA_OFFSET))(a1);
		}

	};
