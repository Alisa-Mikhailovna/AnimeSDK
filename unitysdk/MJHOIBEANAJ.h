#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HBBPNKMJFBF;
class HIDKBHIBBCK;
class HJLMNPJFEMI;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MJHOIBEANAJ_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xC9B2D60)
#define MJHOIBEANAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B3870)
#define MJHOIBEANAJ_DMHBLLIGGLF_OFFSET UNITYSDK_OFFSET(0xC9B3060)
#define MJHOIBEANAJ_ELJNCDJDICM_OFFSET UNITYSDK_OFFSET(0xC9B3460)
#define MJHOIBEANAJ_FNHBINEOAFF_OFFSET UNITYSDK_OFFSET(0xC9B3420)
#define MJHOIBEANAJ_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC9B3340)
#define MJHOIBEANAJ_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xC9B3360)
#define MJHOIBEANAJ_GET_CURRENTNODEID_OFFSET UNITYSDK_OFFSET(0xC9B3320)
#define MJHOIBEANAJ_GET_HASGAMEPLAY_OFFSET UNITYSDK_OFFSET(0xC9B32E0)
#define MJHOIBEANAJ_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC9B3300)
#define MJHOIBEANAJ_GET_PENDINGMIRACLE_OFFSET UNITYSDK_OFFSET(0xC9B3580)
#define MJHOIBEANAJ_GET_PENDINGSKILL_OFFSET UNITYSDK_OFFSET(0xC9B3560)
#define MJHOIBEANAJ_GET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xC9B3380)
#define MJHOIBEANAJ_GIIIGNIMDGG_OFFSET UNITYSDK_OFFSET(0xC9B33E0)
#define MJHOIBEANAJ_IEGCEOAFODM_OFFSET UNITYSDK_OFFSET(0xC9B35A0)
#define MJHOIBEANAJ_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC9B2FB0)
#define MJHOIBEANAJ_PBEBNEECNKN_OFFSET UNITYSDK_OFFSET(0xC9B33A0)
#define MJHOIBEANAJ_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC9B3350)
#define MJHOIBEANAJ_SET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xC9B3370)
#define MJHOIBEANAJ_SET_CURRENTNODEID_OFFSET UNITYSDK_OFFSET(0xC9B3330)
#define MJHOIBEANAJ_SET_HASGAMEPLAY_OFFSET UNITYSDK_OFFSET(0xC9B32F0)
#define MJHOIBEANAJ_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC9B3310)
#define MJHOIBEANAJ_SET_PENDINGMIRACLE_OFFSET UNITYSDK_OFFSET(0xC9B3590)
#define MJHOIBEANAJ_SET_PENDINGSKILL_OFFSET UNITYSDK_OFFSET(0xC9B3570)
#define MJHOIBEANAJ_SET_SERIALNUMBER_OFFSET UNITYSDK_OFFSET(0xC9B3390)

inline static constexpr unsigned int MJHOIBEANAJ_TypeDefinitionIndex = 86012;

	class MJHOIBEANAJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* NEHDPBFJECE; // 0x10
		::HIDKBHIBBCK* _PendingSkill_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* KPCPBFGFODE; // 0x20
		::HIDKBHIBBCK* _PendingMiracle_k__BackingField; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* FKNEMBGOGOC; // 0x30
		::System::UInt32 _SerialNumber_k__BackingField; // 0x38
		::System::UInt32 _CurrentNodeID_k__BackingField; // 0x3C
		::System::UInt32 _LevelID_k__BackingField; // 0x40
		::System::UInt32 _AvatarID_k__BackingField; // 0x44
		::System::Boolean _HasGameplay_k__BackingField; // 0x48
		::System::Byte _padding0[0x3];
		::System::UInt32 _CurrentHP_k__BackingField; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_CTOR_OFFSET))(this);
		}

		::System::Void ALJIOCDBMKO(::HBBPNKMJFBF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HBBPNKMJFBF*))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_ALJIOCDBMKO_OFFSET))(this, a1);
		}

		::System::Void DMHBLLIGGLF(::HJLMNPJFEMI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HJLMNPJFEMI*))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_DMHBLLIGGLF_OFFSET))(this, a1);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Boolean get_HasGameplay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_GET_HASGAMEPLAY_OFFSET))(this);
		}

		::System::Void set_HasGameplay(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_SET_HASGAMEPLAY_OFFSET))(this, a1);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_GET_LEVELID_OFFSET))(this);
		}

		::System::Void set_LevelID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_SET_LEVELID_OFFSET))(this, a1);
		}

		::System::UInt32 get_CurrentNodeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_GET_CURRENTNODEID_OFFSET))(this);
		}

		::System::Void set_CurrentNodeID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_SET_CURRENTNODEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_AvatarID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_SET_AVATARID_OFFSET))(this, a1);
		}

		::System::UInt32 get_CurrentHP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_GET_CURRENTHP_OFFSET))(this);
		}

		::System::Void set_CurrentHP(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_SET_CURRENTHP_OFFSET))(this, a1);
		}

		::System::UInt32 get_SerialNumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_GET_SERIALNUMBER_OFFSET))(this);
		}

		::System::Void set_SerialNumber(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_SET_SERIALNUMBER_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* PBEBNEECNKN()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_PBEBNEECNKN_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* GIIIGNIMDGG()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_GIIIGNIMDGG_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* FNHBINEOAFF()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_FNHBINEOAFF_OFFSET))(this);
		}

		::System::UInt32 ELJNCDJDICM()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_ELJNCDJDICM_OFFSET))(this);
		}

		::HIDKBHIBBCK* get_PendingSkill()
		{
			return ((::HIDKBHIBBCK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_GET_PENDINGSKILL_OFFSET))(this);
		}

		::System::Void set_PendingSkill(::HIDKBHIBBCK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIDKBHIBBCK*))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_SET_PENDINGSKILL_OFFSET))(this, a1);
		}

		::HIDKBHIBBCK* get_PendingMiracle()
		{
			return ((::HIDKBHIBBCK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_GET_PENDINGMIRACLE_OFFSET))(this);
		}

		::System::Void set_PendingMiracle(::HIDKBHIBBCK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HIDKBHIBBCK*))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_SET_PENDINGMIRACLE_OFFSET))(this, a1);
		}

		::System::Boolean IEGCEOAFODM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MJHOIBEANAJ_IEGCEOAFODM_OFFSET))(this);
		}

	};
