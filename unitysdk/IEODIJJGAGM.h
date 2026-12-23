#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AttackDamageType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/SkillSPProgressType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
class AOFHFKPKKJI;
class DHLGJCOBNKH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IEODIJJGAGM_CTOR_OFFSET UNITYSDK_OFFSET(0x17A007F0)
#define IEODIJJGAGM_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x17A005D0)
#define IEODIJJGAGM_GET_CURRENTENERGY_OFFSET UNITYSDK_OFFSET(0x17A007A0)
#define IEODIJJGAGM_GET_CURRENTSP_OFFSET UNITYSDK_OFFSET(0x17A00650)
#define IEODIJJGAGM_GET_DAMAGETYPECOLOR_OFFSET UNITYSDK_OFFSET(0x17A006B0)
#define IEODIJJGAGM_GET_DAMAGETYPEFRAMECOLOR_OFFSET UNITYSDK_OFFSET(0x17A006F0)
#define IEODIJJGAGM_GET_DAMAGETYPEUNFULLCOLOR_OFFSET UNITYSDK_OFFSET(0x17A006D0)
#define IEODIJJGAGM_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x17A00690)
#define IEODIJJGAGM_GET_ENERGYICONPATH_OFFSET UNITYSDK_OFFSET(0x17A00780)
#define IEODIJJGAGM_GET_ISSHOWENERGY_OFFSET UNITYSDK_OFFSET(0x17A00760)
#define IEODIJJGAGM_GET_MAXENERGY_OFFSET UNITYSDK_OFFSET(0x17A007C0)
#define IEODIJJGAGM_GET_MAXSP_OFFSET UNITYSDK_OFFSET(0x17A00670)
#define IEODIJJGAGM_GET_STATUSES_OFFSET UNITYSDK_OFFSET(0x17A007E0)
#define IEODIJJGAGM_GET_UICOLORSTATE_OFFSET UNITYSDK_OFFSET(0x17A005F0)
#define IEODIJJGAGM_GET_ULTRAACTIVEICONPATH_OFFSET UNITYSDK_OFFSET(0x17A00630)
#define IEODIJJGAGM_GET_ULTRAICONEFFPREFABPATH_OFFSET UNITYSDK_OFFSET(0x17A00730)
#define IEODIJJGAGM_GET_ULTRAICONPATH_OFFSET UNITYSDK_OFFSET(0x17A00610)
#define IEODIJJGAGM_GET_ULTRAPROGRESSTYPE_OFFSET UNITYSDK_OFFSET(0x17A00710)
#define IEODIJJGAGM_GET_ULTRASKILL_OFFSET UNITYSDK_OFFSET(0x17A00750)
#define IEODIJJGAGM_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x17A005E0)
#define IEODIJJGAGM_SET_CURRENTENERGY_OFFSET UNITYSDK_OFFSET(0x17A007B0)
#define IEODIJJGAGM_SET_CURRENTSP_OFFSET UNITYSDK_OFFSET(0x17A00660)
#define IEODIJJGAGM_SET_DAMAGETYPECOLOR_OFFSET UNITYSDK_OFFSET(0x17A006C0)
#define IEODIJJGAGM_SET_DAMAGETYPEFRAMECOLOR_OFFSET UNITYSDK_OFFSET(0x17A00700)
#define IEODIJJGAGM_SET_DAMAGETYPEUNFULLCOLOR_OFFSET UNITYSDK_OFFSET(0x17A006E0)
#define IEODIJJGAGM_SET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0x17A006A0)
#define IEODIJJGAGM_SET_ENERGYICONPATH_OFFSET UNITYSDK_OFFSET(0x17A00790)
#define IEODIJJGAGM_SET_ISSHOWENERGY_OFFSET UNITYSDK_OFFSET(0x17A00770)
#define IEODIJJGAGM_SET_MAXENERGY_OFFSET UNITYSDK_OFFSET(0x17A007D0)
#define IEODIJJGAGM_SET_MAXSP_OFFSET UNITYSDK_OFFSET(0x17A00680)
#define IEODIJJGAGM_SET_UICOLORSTATE_OFFSET UNITYSDK_OFFSET(0x17A00600)
#define IEODIJJGAGM_SET_ULTRAACTIVEICONPATH_OFFSET UNITYSDK_OFFSET(0x17A00640)
#define IEODIJJGAGM_SET_ULTRAICONEFFPREFABPATH_OFFSET UNITYSDK_OFFSET(0x17A00740)
#define IEODIJJGAGM_SET_ULTRAICONPATH_OFFSET UNITYSDK_OFFSET(0x17A00620)
#define IEODIJJGAGM_SET_ULTRAPROGRESSTYPE_OFFSET UNITYSDK_OFFSET(0x17A00720)

inline static constexpr unsigned int IEODIJJGAGM_TypeDefinitionIndex = 85934;

	class IEODIJJGAGM : public ::System::Object
	{
	public:
		::System::String* _EnergyIconPath_k__BackingField; // 0x10
		::System::String* _UltraIconEffPrefabPath_k__BackingField; // 0x18
		::System::String* _UIColorState_k__BackingField; // 0x20
		::System::String* _UltraIconPath_k__BackingField; // 0x28
		::System::String* _UltraActiveIconPath_k__BackingField; // 0x30
		::DHLGJCOBNKH* _UltraSkill_k__BackingField; // 0x38
		::System::Collections::Generic::List_1<::AOFHFKPKKJI*>* _Statuses_k__BackingField; // 0x40
		::System::Boolean _IsShowEnergy_k__BackingField; // 0x48
		::System::Byte _padding0[0x3];
		::UnityEngine::Color _DamageTypeColor_k__BackingField; // 0x4C
		::System::Int32 _MaxEnergy_k__BackingField; // 0x5C
		::UnityEngine::Color _DamageTypeFrameColor_k__BackingField; // 0x60
		::RPG::GameCore::SkillSPProgressType _UltraProgressType_k__BackingField; // 0x70
		::RPG::GameCore::AttackDamageType _DamageType_k__BackingField; // 0x74
		::System::UInt32 _AvatarID_k__BackingField; // 0x78
		::System::Byte _padding1[0x4];
		::RPG::GameCore::FixPoint _CurrentSP_k__BackingField; // 0x80
		::UnityEngine::Color _DamageTypeUnfullColor_k__BackingField; // 0x88
		::System::Int32 _CurrentEnergy_k__BackingField; // 0x98
		::System::Byte _padding2[0x4];
		::RPG::GameCore::FixPoint _MaxSP_k__BackingField; // 0xA0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_AvatarID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_AVATARID_OFFSET))(this, a1);
		}

		::System::String* get_UIColorState()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_UICOLORSTATE_OFFSET))(this);
		}

		::System::Void set_UIColorState(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_UICOLORSTATE_OFFSET))(this, a1);
		}

		::System::String* get_UltraIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_ULTRAICONPATH_OFFSET))(this);
		}

		::System::Void set_UltraIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_ULTRAICONPATH_OFFSET))(this, a1);
		}

		::System::String* get_UltraActiveIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_ULTRAACTIVEICONPATH_OFFSET))(this);
		}

		::System::Void set_UltraActiveIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_ULTRAACTIVEICONPATH_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_CurrentSP()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_CURRENTSP_OFFSET))(this);
		}

		::System::Void set_CurrentSP(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_CURRENTSP_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint get_MaxSP()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_MAXSP_OFFSET))(this);
		}

		::System::Void set_MaxSP(::RPG::GameCore::FixPoint a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_MAXSP_OFFSET))(this, a1);
		}

		::RPG::GameCore::AttackDamageType get_DamageType()
		{
			return ((::RPG::GameCore::AttackDamageType(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_DAMAGETYPE_OFFSET))(this);
		}

		::System::Void set_DamageType(::RPG::GameCore::AttackDamageType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::AttackDamageType))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_DAMAGETYPE_OFFSET))(this, a1);
		}

		::UnityEngine::Color get_DamageTypeColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_DAMAGETYPECOLOR_OFFSET))(this);
		}

		::System::Void set_DamageTypeColor(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_DAMAGETYPECOLOR_OFFSET))(this, a1);
		}

		::UnityEngine::Color get_DamageTypeUnfullColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_DAMAGETYPEUNFULLCOLOR_OFFSET))(this);
		}

		::System::Void set_DamageTypeUnfullColor(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_DAMAGETYPEUNFULLCOLOR_OFFSET))(this, a1);
		}

		::UnityEngine::Color get_DamageTypeFrameColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_DAMAGETYPEFRAMECOLOR_OFFSET))(this);
		}

		::System::Void set_DamageTypeFrameColor(::UnityEngine::Color a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_DAMAGETYPEFRAMECOLOR_OFFSET))(this, a1);
		}

		::RPG::GameCore::SkillSPProgressType get_UltraProgressType()
		{
			return ((::RPG::GameCore::SkillSPProgressType(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_ULTRAPROGRESSTYPE_OFFSET))(this);
		}

		::System::Void set_UltraProgressType(::RPG::GameCore::SkillSPProgressType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::SkillSPProgressType))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_ULTRAPROGRESSTYPE_OFFSET))(this, a1);
		}

		::System::String* get_UltraIconEffPrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_ULTRAICONEFFPREFABPATH_OFFSET))(this);
		}

		::System::Void set_UltraIconEffPrefabPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_ULTRAICONEFFPREFABPATH_OFFSET))(this, a1);
		}

		::DHLGJCOBNKH* get_UltraSkill()
		{
			return ((::DHLGJCOBNKH*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_ULTRASKILL_OFFSET))(this);
		}

		::System::Boolean get_IsShowEnergy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_ISSHOWENERGY_OFFSET))(this);
		}

		::System::Void set_IsShowEnergy(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_ISSHOWENERGY_OFFSET))(this, a1);
		}

		::System::String* get_EnergyIconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_ENERGYICONPATH_OFFSET))(this);
		}

		::System::Void set_EnergyIconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_ENERGYICONPATH_OFFSET))(this, a1);
		}

		::System::Int32 get_CurrentEnergy()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_CURRENTENERGY_OFFSET))(this);
		}

		::System::Void set_CurrentEnergy(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_CURRENTENERGY_OFFSET))(this, a1);
		}

		::System::Int32 get_MaxEnergy()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_MAXENERGY_OFFSET))(this);
		}

		::System::Void set_MaxEnergy(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IEODIJJGAGM_SET_MAXENERGY_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::AOFHFKPKKJI*>* get_Statuses()
		{
			return ((::System::Collections::Generic::List_1<::AOFHFKPKKJI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEODIJJGAGM_GET_STATUSES_OFFSET))(this);
		}

	};
