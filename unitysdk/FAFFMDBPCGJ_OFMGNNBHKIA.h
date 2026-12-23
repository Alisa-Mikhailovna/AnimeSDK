#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAFFMDBPCGJ_Phase.h"
#include "unitysdk/System/Object.h"

#define FAFFMDBPCGJ_OFMGNNBHKIA_CTOR_OFFSET UNITYSDK_OFFSET(0x1705B300)
#define FAFFMDBPCGJ_OFMGNNBHKIA_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x17062300)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_ACTIVESCOPEID_OFFSET UNITYSDK_OFFSET(0x17067900)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_BASESTRENGTH_OFFSET UNITYSDK_OFFSET(0x17067A60)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_CAPTUREDDIRTYVERSION_OFFSET UNITYSDK_OFFSET(0x17067920)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_CHAININDEX_OFFSET UNITYSDK_OFFSET(0x17067A40)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_COORDKEYINDEX_OFFSET UNITYSDK_OFFSET(0x170679C0)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_DIRECTIONINDEX_OFFSET UNITYSDK_OFFSET(0x170679A0)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_DIRECTIONPREPARED_OFFSET UNITYSDK_OFFSET(0x170679E0)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_ISRESOLVINGDIRECTIONCHAIN_OFFSET UNITYSDK_OFFSET(0x17067A00)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0x170678C0)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_ISUNWINDINGDIRECTIONCHAIN_OFFSET UNITYSDK_OFFSET(0x17067A20)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_ITEMINDEX_OFFSET UNITYSDK_OFFSET(0x17067980)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_OWNERINDEX_OFFSET UNITYSDK_OFFSET(0x17067940)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_OWNERITEMINDEX_OFFSET UNITYSDK_OFFSET(0x17067960)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_PHASE_OFFSET UNITYSDK_OFFSET(0x170678E0)
#define FAFFMDBPCGJ_OFMGNNBHKIA_GET_SHOULDINCREMENT_OFFSET UNITYSDK_OFFSET(0x17067A80)
#define FAFFMDBPCGJ_OFMGNNBHKIA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x17062400)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_ACTIVESCOPEID_OFFSET UNITYSDK_OFFSET(0x17067910)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_BASESTRENGTH_OFFSET UNITYSDK_OFFSET(0x17067A70)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_CAPTUREDDIRTYVERSION_OFFSET UNITYSDK_OFFSET(0x17067930)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_CHAININDEX_OFFSET UNITYSDK_OFFSET(0x17067A50)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_COORDKEYINDEX_OFFSET UNITYSDK_OFFSET(0x170679D0)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_DIRECTIONINDEX_OFFSET UNITYSDK_OFFSET(0x170679B0)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_DIRECTIONPREPARED_OFFSET UNITYSDK_OFFSET(0x170679F0)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_ISRESOLVINGDIRECTIONCHAIN_OFFSET UNITYSDK_OFFSET(0x17067A10)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_ISRUNNING_OFFSET UNITYSDK_OFFSET(0x170678D0)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_ISUNWINDINGDIRECTIONCHAIN_OFFSET UNITYSDK_OFFSET(0x17067A30)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_ITEMINDEX_OFFSET UNITYSDK_OFFSET(0x17067990)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_OWNERINDEX_OFFSET UNITYSDK_OFFSET(0x17067950)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_OWNERITEMINDEX_OFFSET UNITYSDK_OFFSET(0x17067970)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_PHASE_OFFSET UNITYSDK_OFFSET(0x170678F0)
#define FAFFMDBPCGJ_OFMGNNBHKIA_SET_SHOULDINCREMENT_OFFSET UNITYSDK_OFFSET(0x17067A90)

inline static constexpr unsigned int FAFFMDBPCGJ_OFMGNNBHKIA_TypeDefinitionIndex = 80309;

	class FAFFMDBPCGJ_OFMGNNBHKIA : public ::System::Object
	{
	public:
		::System::Int32 _DirectionIndex_k__BackingField; // 0x10
		::System::Int32 _OwnerIndex_k__BackingField; // 0x14
		::System::Single _BaseStrength_k__BackingField; // 0x18
		::System::Int32 _ActiveScopeID_k__BackingField; // 0x1C
		::System::UInt32 _CapturedDirtyVersion_k__BackingField; // 0x20
		::System::Int32 _ChainIndex_k__BackingField; // 0x24
		::System::Int32 _OwnerItemIndex_k__BackingField; // 0x28
		::System::Boolean _IsRunning_k__BackingField; // 0x2C
		::System::Boolean _DirectionPrepared_k__BackingField; // 0x2D
		::System::Byte _padding0[0x2];
		::System::Int32 _CoordKeyIndex_k__BackingField; // 0x30
		::System::Int32 _ItemIndex_k__BackingField; // 0x34
		::System::Boolean _IsResolvingDirectionChain_k__BackingField; // 0x38
		::System::Boolean _IsUnwindingDirectionChain_k__BackingField; // 0x39
		::System::Boolean _ShouldIncrement_k__BackingField; // 0x3A
		::System::Byte _padding1[0x1];
		::FAFFMDBPCGJ_Phase _Phase_k__BackingField; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsRunning()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_ISRUNNING_OFFSET))(this);
		}

		::System::Void set_IsRunning(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_ISRUNNING_OFFSET))(this, a1);
		}

		::FAFFMDBPCGJ_Phase get_Phase()
		{
			return ((::FAFFMDBPCGJ_Phase(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_PHASE_OFFSET))(this);
		}

		::System::Void set_Phase(::FAFFMDBPCGJ_Phase a1)
		{
			return ((::System::Void(*)(::PVOID, ::FAFFMDBPCGJ_Phase))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_PHASE_OFFSET))(this, a1);
		}

		::System::Int32 get_ActiveScopeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_ACTIVESCOPEID_OFFSET))(this);
		}

		::System::Void set_ActiveScopeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_ACTIVESCOPEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_CapturedDirtyVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_CAPTUREDDIRTYVERSION_OFFSET))(this);
		}

		::System::Void set_CapturedDirtyVersion(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_CAPTUREDDIRTYVERSION_OFFSET))(this, a1);
		}

		::System::Int32 get_OwnerIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_OWNERINDEX_OFFSET))(this);
		}

		::System::Void set_OwnerIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_OWNERINDEX_OFFSET))(this, a1);
		}

		::System::Int32 get_OwnerItemIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_OWNERITEMINDEX_OFFSET))(this);
		}

		::System::Void set_OwnerItemIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_OWNERITEMINDEX_OFFSET))(this, a1);
		}

		::System::Int32 get_ItemIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_ITEMINDEX_OFFSET))(this);
		}

		::System::Void set_ItemIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_ITEMINDEX_OFFSET))(this, a1);
		}

		::System::Int32 get_DirectionIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_DIRECTIONINDEX_OFFSET))(this);
		}

		::System::Void set_DirectionIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_DIRECTIONINDEX_OFFSET))(this, a1);
		}

		::System::Int32 get_CoordKeyIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_COORDKEYINDEX_OFFSET))(this);
		}

		::System::Void set_CoordKeyIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_COORDKEYINDEX_OFFSET))(this, a1);
		}

		::System::Boolean get_DirectionPrepared()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_DIRECTIONPREPARED_OFFSET))(this);
		}

		::System::Void set_DirectionPrepared(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_DIRECTIONPREPARED_OFFSET))(this, a1);
		}

		::System::Boolean get_IsResolvingDirectionChain()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_ISRESOLVINGDIRECTIONCHAIN_OFFSET))(this);
		}

		::System::Void set_IsResolvingDirectionChain(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_ISRESOLVINGDIRECTIONCHAIN_OFFSET))(this, a1);
		}

		::System::Boolean get_IsUnwindingDirectionChain()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_ISUNWINDINGDIRECTIONCHAIN_OFFSET))(this);
		}

		::System::Void set_IsUnwindingDirectionChain(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_ISUNWINDINGDIRECTIONCHAIN_OFFSET))(this, a1);
		}

		::System::Int32 get_ChainIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_CHAININDEX_OFFSET))(this);
		}

		::System::Void set_ChainIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_CHAININDEX_OFFSET))(this, a1);
		}

		::System::Single get_BaseStrength()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_BASESTRENGTH_OFFSET))(this);
		}

		::System::Void set_BaseStrength(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_BASESTRENGTH_OFFSET))(this, a1);
		}

		::System::Boolean get_ShouldIncrement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_GET_SHOULDINCREMENT_OFFSET))(this);
		}

		::System::Void set_ShouldIncrement(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_SET_SHOULDINCREMENT_OFFSET))(this, a1);
		}

		::System::Void FHLALJENMHB(::System::Int32 a1, ::System::UInt32 a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_FHLALJENMHB_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFFMDBPCGJ_OFMGNNBHKIA_KHGIKBFDLFB_OFFSET))(this);
		}

	};
