#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityIdleLive/IdleLiveDecimal.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client::ActivityIdleLive { class IdleLiveAvatarPromotionBaseData; }
namespace RPG::GameCore { class ILBattleAvatarPromotionConfigRow; }
namespace System { class String; }

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD67E3A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD67E550)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GETDESC_OFFSET UNITYSDK_OFFSET(0xD67E7C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD67EA90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD67EA30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xD67EA10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_ISPROPERTY_OFFSET UNITYSDK_OFFSET(0xD67EAB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xD67EA50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_UNLOCKSTAR_OFFSET UNITYSDK_OFFSET(0xD67EA70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xD67EAA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_DESC_OFFSET UNITYSDK_OFFSET(0xD67EA40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xD67EA20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xD67EA60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_UNLOCKSTAR_OFFSET UNITYSDK_OFFSET(0xD67EA80)

namespace RPG::Client::ActivityIdleLive
{
	inline static constexpr unsigned int IdleLiveAvatarPromotionBaseData_TypeDefinitionIndex = 78682;

	class IdleLiveAvatarPromotionBaseData : public ::System::Object
	{
	public:
		::Il2CppArray<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* _ParamList_k__BackingField; // 0x10
		::System::UInt32 _AvatarID_k__BackingField; // 0x18
		::System::Byte _padding0[0x4];
		::RPG::Client::TextID _Desc_k__BackingField; // 0x20
		::System::UInt32 _UnlockStar_k__BackingField; // 0x30
		::System::UInt32 _ID_k__BackingField; // 0x34
		::System::Void _ctor(::RPG::GameCore::ILBattleAvatarPromotionConfigRow* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ILBattleAvatarPromotionConfigRow*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_CTOR_OFFSET))(this, a1);
		}

		static ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData* Create(::RPG::GameCore::ILBattleAvatarPromotionConfigRow* a1)
		{
			return ((::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*(*)(::RPG::GameCore::ILBattleAvatarPromotionConfigRow*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_CREATE_OFFSET))(a1);
		}

		::System::String* GetDesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GETDESC_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_ID_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Desc()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_DESC_OFFSET))(this);
		}

		::System::Void set_Desc(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_DESC_OFFSET))(this, a1);
		}

		::Il2CppArray<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* get_ParamList()
		{
			return ((::Il2CppArray<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_PARAMLIST_OFFSET))(this);
		}

		::System::Void set_ParamList(::Il2CppArray<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::Client::ActivityIdleLive::IdleLiveDecimal>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_PARAMLIST_OFFSET))(this, a1);
		}

		::System::UInt32 get_UnlockStar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_UNLOCKSTAR_OFFSET))(this);
		}

		::System::Void set_UnlockStar(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_UNLOCKSTAR_OFFSET))(this, a1);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_AvatarID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_SET_AVATARID_OFFSET))(this, a1);
		}

		::System::Boolean get_IsProperty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEAVATARPROMOTIONBASEDATA_GET_ISPROPERTY_OFFSET))(this);
		}

	};
}
