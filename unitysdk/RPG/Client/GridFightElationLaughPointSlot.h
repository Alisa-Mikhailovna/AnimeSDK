#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JHCEEAPHHGK;

#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4422F0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_CUREQUIPUID_OFFSET UNITYSDK_OFFSET(0xE44A540)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0xE442AF0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE44A560)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_POS_OFFSET UNITYSDK_OFFSET(0xE44A580)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_PRESETBASICID_OFFSET UNITYSDK_OFFSET(0xE44A520)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_CUREQUIPUID_OFFSET UNITYSDK_OFFSET(0xE44A550)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE44A570)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_POS_OFFSET UNITYSDK_OFFSET(0xE44A590)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_PRESETBASICID_OFFSET UNITYSDK_OFFSET(0xE44A530)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_UPDATE_OFFSET UNITYSDK_OFFSET(0xE442360)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightElationLaughPointSlot_TypeDefinitionIndex = 68390;

	class GridFightElationLaughPointSlot : public ::System::Object
	{
	public:
		::System::UInt32 _Pos_k__BackingField; // 0x10
		::System::Boolean _IsUnlock_k__BackingField; // 0x14
		::System::Byte _padding0[0x3];
		::System::UInt32 _CurEquipUid_k__BackingField; // 0x18
		::System::UInt32 _PresetBasicId_k__BackingField; // 0x1C
		::System::Void _ctor(::JHCEEAPHHGK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JHCEEAPHHGK*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_CTOR_OFFSET))(this, a1);
		}

		::System::Void Update(::JHCEEAPHHGK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JHCEEAPHHGK*))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_UPDATE_OFFSET))(this, a1);
		}

		::System::UInt32 get_PresetBasicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_PRESETBASICID_OFFSET))(this);
		}

		::System::Void set_PresetBasicId(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_PRESETBASICID_OFFSET))(this, a1);
		}

		::System::UInt32 get_CurEquipUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_CUREQUIPUID_OFFSET))(this);
		}

		::System::Void set_CurEquipUid(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_CUREQUIPUID_OFFSET))(this, a1);
		}

		::System::Boolean get_IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_ISEMPTY_OFFSET))(this);
		}

		::System::Boolean get_IsUnlock()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_ISUNLOCK_OFFSET))(this);
		}

		::System::Void set_IsUnlock(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_ISUNLOCK_OFFSET))(this, a1);
		}

		::System::UInt32 get_Pos()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_GET_POS_OFFSET))(this);
		}

		::System::Void set_Pos(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTSLOT_SET_POS_OFFSET))(this, a1);
		}

	};
}
