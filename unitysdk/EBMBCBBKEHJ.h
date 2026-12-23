#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DGMNKINFKFH.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
class BCGKEELAOEA;
class GIDHOABFFFP;
class NNOALJAEMCG;
namespace RPG::AvatarSystem::Property { template <typename T> class IPropertyModifierProvider_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EBMBCBBKEHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1521C640)
#define EBMBCBBKEHJ_EXPORTPROFILE_OFFSET UNITYSDK_OFFSET(0x1521C400)
#define EBMBCBBKEHJ_GET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0x1521C2C0)
#define EBMBCBBKEHJ_GET_EIDOLONLEVEL_OFFSET UNITYSDK_OFFSET(0x1521C2E0)
#define EBMBCBBKEHJ_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1521C2A0)
#define EBMBCBBKEHJ_GET_PROMOTIONLEVEL_OFFSET UNITYSDK_OFFSET(0x1521C340)
#define EBMBCBBKEHJ_GET_PROPERTYMODIFIERPROVIDER_OFFSET UNITYSDK_OFFSET(0x1521C240)
#define EBMBCBBKEHJ_GET_SKILLLEVELPROVIDER_OFFSET UNITYSDK_OFFSET(0x1521C260)
#define EBMBCBBKEHJ_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x1521C280)
#define EBMBCBBKEHJ_GINPNPNEDOE_OFFSET UNITYSDK_OFFSET(0x1521C300)
#define EBMBCBBKEHJ_IMPORTPROFILE_OFFSET UNITYSDK_OFFSET(0x1521C360)
#define EBMBCBBKEHJ_SET_CURRENTEXP_OFFSET UNITYSDK_OFFSET(0x1521C2D0)
#define EBMBCBBKEHJ_SET_EIDOLONLEVEL_OFFSET UNITYSDK_OFFSET(0x1521C2F0)
#define EBMBCBBKEHJ_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1521C2B0)
#define EBMBCBBKEHJ_SET_PROMOTIONLEVEL_OFFSET UNITYSDK_OFFSET(0x1521C350)
#define EBMBCBBKEHJ_SET_PROPERTYMODIFIERPROVIDER_OFFSET UNITYSDK_OFFSET(0x1521C250)
#define EBMBCBBKEHJ_SET_SKILLLEVELPROVIDER_OFFSET UNITYSDK_OFFSET(0x1521C270)
#define EBMBCBBKEHJ_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x1521C290)

inline static constexpr unsigned int EBMBCBBKEHJ_TypeDefinitionIndex = 54161;

	class EBMBCBBKEHJ : public ::System::Object
	{
	public:
		::RPG::AvatarSystem::Property::IPropertyModifierProvider_1<::RPG::GameCore::FixPoint>* _PropertyModifierProvider_k__BackingField; // 0x10
		::BCGKEELAOEA* _SkillLevelProvider_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::DGMNKINFKFH>* OBOKADNFHIE; // 0x20
		::System::UInt32 _EidolonLevel_k__BackingField; // 0x28
		::System::UInt32 _PromotionLevel_k__BackingField; // 0x2C
		::System::UInt32 _CurrentExp_k__BackingField; // 0x30
		::System::UInt32 _Version_k__BackingField; // 0x34
		::System::UInt32 _Level_k__BackingField; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_CTOR_OFFSET))(this);
		}

		::RPG::AvatarSystem::Property::IPropertyModifierProvider_1<::RPG::GameCore::FixPoint>* get_PropertyModifierProvider()
		{
			return ((::RPG::AvatarSystem::Property::IPropertyModifierProvider_1<::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_GET_PROPERTYMODIFIERPROVIDER_OFFSET))(this);
		}

		::System::Void set_PropertyModifierProvider(::RPG::AvatarSystem::Property::IPropertyModifierProvider_1<::RPG::GameCore::FixPoint>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::AvatarSystem::Property::IPropertyModifierProvider_1<::RPG::GameCore::FixPoint>*))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_SET_PROPERTYMODIFIERPROVIDER_OFFSET))(this, a1);
		}

		::BCGKEELAOEA* get_SkillLevelProvider()
		{
			return ((::BCGKEELAOEA*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_GET_SKILLLEVELPROVIDER_OFFSET))(this);
		}

		::System::Void set_SkillLevelProvider(::BCGKEELAOEA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BCGKEELAOEA*))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_SET_SKILLLEVELPROVIDER_OFFSET))(this, a1);
		}

		::System::UInt32 get_Version()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_GET_VERSION_OFFSET))(this);
		}

		::System::Void set_Version(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_SET_VERSION_OFFSET))(this, a1);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_GET_LEVEL_OFFSET))(this);
		}

		::System::Void set_Level(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_SET_LEVEL_OFFSET))(this, a1);
		}

		::System::UInt32 get_CurrentExp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_GET_CURRENTEXP_OFFSET))(this);
		}

		::System::Void set_CurrentExp(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_SET_CURRENTEXP_OFFSET))(this, a1);
		}

		::System::UInt32 get_EidolonLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_GET_EIDOLONLEVEL_OFFSET))(this);
		}

		::System::Void set_EidolonLevel(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_SET_EIDOLONLEVEL_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::DGMNKINFKFH>* GINPNPNEDOE()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::DGMNKINFKFH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_GINPNPNEDOE_OFFSET))(this);
		}

		::System::UInt32 get_PromotionLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_GET_PROMOTIONLEVEL_OFFSET))(this);
		}

		::System::Void set_PromotionLevel(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_SET_PROMOTIONLEVEL_OFFSET))(this, a1);
		}

		::System::Void ImportProfile(::NNOALJAEMCG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NNOALJAEMCG*))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_IMPORTPROFILE_OFFSET))(this, a1);
		}

		::System::Void ExportProfile(::GIDHOABFFFP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::GIDHOABFFFP*))((::PBYTE)hIl2Cpp + EBMBCBBKEHJ_EXPORTPROFILE_OFFSET))(this, a1);
		}

	};
