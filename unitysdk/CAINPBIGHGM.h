#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHLEKJMMLBA.h"
#include "unitysdk/DPKDLCLMJDI.h"
#include "unitysdk/RPG/GameCore/AvatarPropertyType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/ValueTuple_4.h"
namespace RPG::GameCore { class ItemConfig; }

#define CAINPBIGHGM_COBAIMEGJFB_OFFSET UNITYSDK_OFFSET(0xD532AD0)
#define CAINPBIGHGM_CTOR_OFFSET UNITYSDK_OFFSET(0xD532AB0)
#define CAINPBIGHGM_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xD5329E0)
#define CAINPBIGHGM_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD532A20)
#define CAINPBIGHGM_GET_PLAYERLEVELREQUIRE_OFFSET UNITYSDK_OFFSET(0xD532A60)
#define CAINPBIGHGM_GET_PROMOTIONCOSTLIST_OFFSET UNITYSDK_OFFSET(0xD532A00)
#define CAINPBIGHGM_GET_PROPERTYVALUES_OFFSET UNITYSDK_OFFSET(0xD532A80)
#define CAINPBIGHGM_GET_WORLDLEVELREQUIRE_OFFSET UNITYSDK_OFFSET(0xD532A40)
#define CAINPBIGHGM_SET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD532A30)
#define CAINPBIGHGM_SET_PLAYERLEVELREQUIRE_OFFSET UNITYSDK_OFFSET(0xD532A70)
#define CAINPBIGHGM_SET_PROMOTIONCOSTLIST_OFFSET UNITYSDK_OFFSET(0xD532A10)
#define CAINPBIGHGM_SET_PROPERTYVALUES_OFFSET UNITYSDK_OFFSET(0xD532AA0)
#define CAINPBIGHGM_SET_WORLDLEVELREQUIRE_OFFSET UNITYSDK_OFFSET(0xD532A50)

inline static constexpr unsigned int CAINPBIGHGM_TypeDefinitionIndex = 54182;

	class CAINPBIGHGM : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::GameCore::ItemConfig*>* _PromotionCostList_k__BackingField; // 0x10
		::DPKDLCLMJDI _PropertyValues_k__BackingField; // 0x18
		::System::UInt32 _PlayerLevelRequire_k__BackingField; // 0xD8
		::System::UInt32 _MaxLevel_k__BackingField; // 0xDC
		::System::UInt32 _WorldLevelRequire_k__BackingField; // 0xE0
		::AHLEKJMMLBA _Identifier_k__BackingField; // 0xE4
		::System::Void _ctor(::AHLEKJMMLBA a1)
		{
			return ((::System::Void(*)(::PVOID, ::AHLEKJMMLBA))((::PBYTE)hIl2Cpp + CAINPBIGHGM_CTOR_OFFSET))(this, a1);
		}

		::AHLEKJMMLBA get_Identifier()
		{
			return ((::AHLEKJMMLBA(*)(::PVOID))((::PBYTE)hIl2Cpp + CAINPBIGHGM_GET_IDENTIFIER_OFFSET))(this);
		}

		::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_PromotionCostList()
		{
			return ((::Il2CppArray<::RPG::GameCore::ItemConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CAINPBIGHGM_GET_PROMOTIONCOSTLIST_OFFSET))(this);
		}

		::System::Void set_PromotionCostList(::Il2CppArray<::RPG::GameCore::ItemConfig*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::ItemConfig*>*))((::PBYTE)hIl2Cpp + CAINPBIGHGM_SET_PROMOTIONCOSTLIST_OFFSET))(this, a1);
		}

		::System::UInt32 get_MaxLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CAINPBIGHGM_GET_MAXLEVEL_OFFSET))(this);
		}

		::System::Void set_MaxLevel(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CAINPBIGHGM_SET_MAXLEVEL_OFFSET))(this, a1);
		}

		::System::UInt32 get_WorldLevelRequire()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CAINPBIGHGM_GET_WORLDLEVELREQUIRE_OFFSET))(this);
		}

		::System::Void set_WorldLevelRequire(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CAINPBIGHGM_SET_WORLDLEVELREQUIRE_OFFSET))(this, a1);
		}

		::System::UInt32 get_PlayerLevelRequire()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CAINPBIGHGM_GET_PLAYERLEVELREQUIRE_OFFSET))(this);
		}

		::System::Void set_PlayerLevelRequire(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CAINPBIGHGM_SET_PLAYERLEVELREQUIRE_OFFSET))(this, a1);
		}

		::DPKDLCLMJDI get_PropertyValues()
		{
			return ((::DPKDLCLMJDI(*)(::PVOID))((::PBYTE)hIl2Cpp + CAINPBIGHGM_GET_PROPERTYVALUES_OFFSET))(this);
		}

		::System::Void set_PropertyValues(::DPKDLCLMJDI a1)
		{
			return ((::System::Void(*)(::PVOID, ::DPKDLCLMJDI))((::PBYTE)hIl2Cpp + CAINPBIGHGM_SET_PROPERTYVALUES_OFFSET))(this, a1);
		}

		::System::ValueTuple_4<::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint> COBAIMEGJFB(::RPG::GameCore::AvatarPropertyType a1)
		{
			return ((::System::ValueTuple_4<::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint>(*)(::PVOID, ::RPG::GameCore::AvatarPropertyType))((::PBYTE)hIl2Cpp + CAINPBIGHGM_COBAIMEGJFB_OFFSET))(this, a1);
		}

	};
