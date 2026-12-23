#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class CNBNDIABOEF;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Observer_1; }
namespace System { class String; }

#define JDHCLLCFGCE_CTOR_OFFSET UNITYSDK_OFFSET(0xBFF2A00)
#define JDHCLLCFGCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBFF2BE0)
#define JDHCLLCFGCE_EINJDDBGFIC_OFFSET UNITYSDK_OFFSET(0xBFF2AE0)
#define JDHCLLCFGCE_GET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xBFF29A0)
#define JDHCLLCFGCE_GET_ENEMYID_OFFSET UNITYSDK_OFFSET(0xBFF2970)
#define JDHCLLCFGCE_GET_ISNEWENEMY_OFFSET UNITYSDK_OFFSET(0xBFF29C0)
#define JDHCLLCFGCE_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xBFF29E0)
#define JDHCLLCFGCE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xBFF2980)
#define JDHCLLCFGCE_IDIBOGDPJDP_OFFSET UNITYSDK_OFFSET(0xBFF2A80)
#define JDHCLLCFGCE_SET_AVATARPATH_OFFSET UNITYSDK_OFFSET(0xBFF29B0)
#define JDHCLLCFGCE_SET_ISNEWENEMY_OFFSET UNITYSDK_OFFSET(0xBFF29D0)
#define JDHCLLCFGCE_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xBFF29F0)
#define JDHCLLCFGCE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xBFF2990)
#define JDHCLLCFGCE__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOLEVELENEMYCARDITEMVIEWMODEL_GET_CLICK_B__25_0_OFFSET UNITYSDK_OFFSET(0xBFF2CD0)

inline static constexpr unsigned int JDHCLLCFGCE_TypeDefinitionIndex = 87994;

	class JDHCLLCFGCE : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsNewEnemy_k__BackingField; // 0x10
		::R3::Observable_1<::RPG::Client::TextID>* _Name_k__BackingField; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsSelected_k__BackingField; // 0x20
		::R3::Observable_1<::System::String*>* _AvatarPath_k__BackingField; // 0x28
		::CNBNDIABOEF* EAGJDPFNCPF; // 0x30
		::R3::Observer_1<::System::UInt32>* GJLDNBGGNFH; // 0x38
		::System::Boolean GFAMGLFOMGI; // 0x40
		::System::Byte _padding0[0x3];
		::System::UInt32 _EnemyID_k__BackingField; // 0x44
		::System::Void _ctor(::System::UInt32 a1, ::R3::Observer_1<::System::UInt32>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::R3::Observer_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + JDHCLLCFGCE_CTOR_OFFSET))(this, a1, a2);
		}

		::System::UInt32 get_EnemyID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHCLLCFGCE_GET_ENEMYID_OFFSET))(this);
		}

		::R3::Observable_1<::RPG::Client::TextID>* get_Name()
		{
			return ((::R3::Observable_1<::RPG::Client::TextID>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHCLLCFGCE_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::R3::Observable_1<::RPG::Client::TextID>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::RPG::Client::TextID>*))((::PBYTE)hIl2Cpp + JDHCLLCFGCE_SET_NAME_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::String*>* get_AvatarPath()
		{
			return ((::R3::Observable_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHCLLCFGCE_GET_AVATARPATH_OFFSET))(this);
		}

		::System::Void set_AvatarPath(::R3::Observable_1<::System::String*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::String*>*))((::PBYTE)hIl2Cpp + JDHCLLCFGCE_SET_AVATARPATH_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsNewEnemy()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHCLLCFGCE_GET_ISNEWENEMY_OFFSET))(this);
		}

		::System::Void set_IsNewEnemy(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JDHCLLCFGCE_SET_ISNEWENEMY_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSelected()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHCLLCFGCE_GET_ISSELECTED_OFFSET))(this);
		}

		::System::Void set_IsSelected(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JDHCLLCFGCE_SET_ISSELECTED_OFFSET))(this, a1);
		}

		::System::Void IDIBOGDPJDP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHCLLCFGCE_IDIBOGDPJDP_OFFSET))(this);
		}

		::R3::Observer_1<::R3::Unit>* EINJDDBGFIC()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHCLLCFGCE_EINJDDBGFIC_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDHCLLCFGCE_DISPOSE_OFFSET))(this);
		}

		::System::Void _global__RPG_Client_ActivityBangboo_ViewModel_IBangbooLevelEnemyCardItemViewModel_get_Click_b__25_0(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + JDHCLLCFGCE__GLOBAL__RPG_CLIENT_ACTIVITYBANGBOO_VIEWMODEL_IBANGBOOLEVELENEMYCARDITEMVIEWMODEL_GET_CLICK_B__25_0_OFFSET))(this, a1);
		}

	};
