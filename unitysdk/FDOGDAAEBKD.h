#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Vector3.h"
class CNBNDIABOEF;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class String; }

#define FDOGDAAEBKD_AEMILEDDCIP_OFFSET UNITYSDK_OFFSET(0x1711EEE0)
#define FDOGDAAEBKD_CTOR_OFFSET UNITYSDK_OFFSET(0x1711E6A0)
#define FDOGDAAEBKD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1711F040)
#define FDOGDAAEBKD_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0x1711E5E0)
#define FDOGDAAEBKD_GET_CANSHOWSELECTION_OFFSET UNITYSDK_OFFSET(0x1711E630)
#define FDOGDAAEBKD_GET_DOTSTATE_OFFSET UNITYSDK_OFFSET(0x1711E670)
#define FDOGDAAEBKD_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x1711E600)
#define FDOGDAAEBKD_GET_ISLATESTUNLOCKED_OFFSET UNITYSDK_OFFSET(0x1711E620)
#define FDOGDAAEBKD_GET_ISPLAYINGUNLOCK_OFFSET UNITYSDK_OFFSET(0x1711E640)
#define FDOGDAAEBKD_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x1711E610)
#define FDOGDAAEBKD_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x1711E5F0)
#define FDOGDAAEBKD_GET_ITEMSTATE_OFFSET UNITYSDK_OFFSET(0x1711E680)
#define FDOGDAAEBKD_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x1711E5C0)
#define FDOGDAAEBKD_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1711E5D0)
#define FDOGDAAEBKD_GET_REDDOTIDENTITY_OFFSET UNITYSDK_OFFSET(0x1711E660)
#define FDOGDAAEBKD_GET_UNLOCKPRESENTED_OFFSET UNITYSDK_OFFSET(0x1711E690)
#define FDOGDAAEBKD_GET_WORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x1711E650)
#define FDOGDAAEBKD_JODNFIHEHLO_OFFSET UNITYSDK_OFFSET(0x1711EF40)
#define FDOGDAAEBKD__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOLEVELITEMVIEWMODEL_GET_SELECT_B__48_0_OFFSET UNITYSDK_OFFSET(0x1711F130)

inline static constexpr unsigned int FDOGDAAEBKD_TypeDefinitionIndex = 87998;

	class FDOGDAAEBKD : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::String*>* _DotState_k__BackingField; // 0x10
		::CNBNDIABOEF* AMMJBKNIANO; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsFinished_k__BackingField; // 0x20
		::R3::Observer_1<::System::UInt32>* _UnlockPresented_k__BackingField; // 0x28
		::R3::Observer_1<::System::UInt32>* MKAOJAHLOAH; // 0x30
		::R3::Observable_1<::System::String*>* _AvatarPath_k__BackingField; // 0x38
		::R3::Observable_1<::System::Boolean>* _IsLatestUnlocked_k__BackingField; // 0x40
		::R3::Observable_1<::System::Boolean>* _IsPlayingUnlock_k__BackingField; // 0x48
		::R3::Observable_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x50
		::R3::Observable_1<::System::Boolean>* _CanShowSelection_k__BackingField; // 0x58
		::R3::Observable_1<::System::Boolean>* _IsUnlocked_k__BackingField; // 0x60
		::R3::Observable_1<::System::String*>* _ItemState_k__BackingField; // 0x68
		::R3::Observable_1<::UnityEngine::Vector3>* _WorldPosition_k__BackingField; // 0x70
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x78
		::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>* _RedDotIdentity_k__BackingField; // 0x80
		::System::Boolean GFAMGLFOMGI; // 0x88
		::System::Byte _padding0[0x3];
		::System::UInt32 _LevelID_k__BackingField; // 0x8C
		::System::Void _ctor(::System::UInt32 a1, ::R3::Observable_1<::RPG::Client::TextID>* a2, ::R3::Observable_1<::System::String*>* a3, ::R3::Observable_1<::System::Boolean>* a4, ::R3::Observable_1<::System::Boolean>* a5, ::R3::Observable_1<::System::Boolean>* a6, ::R3::Observable_1<::System::Boolean>* a7, ::R3::Observable_1<::System::Boolean>* a8, ::R3::Observable_1<::System::Boolean>* a9, ::R3::Observable_1<::System::Boolean>* a10, ::R3::Observable_1<::UnityEngine::Vector3>* a11, ::R3::Observer_1<::System::UInt32>* a12, ::R3::Observer_1<::System::UInt32>* a13)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::R3::Observable_1<::RPG::Client::TextID>*, ::R3::Observable_1<::System::String*>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::System::Boolean>*, ::R3::Observable_1<::UnityEngine::Vector3>*, ::R3::Observer_1<::System::UInt32>*, ::R3::Observer_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_LEVELID_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_NAME_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_AvatarPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_AVATARPATH_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsUnlocked()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_ISUNLOCKED_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsFinished()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_ISFINISHED_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_ISSELECTED_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsLatestUnlocked()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_ISLATESTUNLOCKED_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_CanShowSelection()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_CANSHOWSELECTION_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsPlayingUnlock()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_ISPLAYINGUNLOCK_OFFSET))(this);
		}

		::R3::Observable_1<::UnityEngine::Vector3>* get_WorldPosition()
		{
			return ((::R3::Observable_1<::UnityEngine::Vector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_WORLDPOSITION_OFFSET))(this);
		}

		::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>* get_RedDotIdentity()
		{
			return ((::R3::Observable_1<::System::ValueTuple_2<::System::String*, ::System::UInt32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_REDDOTIDENTITY_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_DotState()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_DOTSTATE_OFFSET))(this);
		}

		::R3::Observable_1<::System::String*>* get_ItemState()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_ITEMSTATE_OFFSET))(this);
		}

		::R3::Observer_1<::System::UInt32>* get_UnlockPresented()
		{
			return ((::R3::Observer_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_GET_UNLOCKPRESENTED_OFFSET))(this);
		}

		::System::Void AEMILEDDCIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_AEMILEDDCIP_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* JODNFIHEHLO()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_JODNFIHEHLO_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOGDAAEBKD_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooLevelItemViewModel_get_Select_b__48_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + FDOGDAAEBKD__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOLEVELITEMVIEWMODEL_GET_SELECT_B__48_0_OFFSET))(this, a1);
		}

	};
