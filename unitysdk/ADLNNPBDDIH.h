#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ADLNNPBDDIH_CTOR_OFFSET UNITYSDK_OFFSET(0xBAF89A0)
#define ADLNNPBDDIH_GET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xBAF8980)
#define ADLNNPBDDIH_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xBAF8940)
#define ADLNNPBDDIH_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xBAF8960)
#define ADLNNPBDDIH_GET_ISSELF_OFFSET UNITYSDK_OFFSET(0xBAF8920)
#define ADLNNPBDDIH_SET_ENTITYID_OFFSET UNITYSDK_OFFSET(0xBAF8990)
#define ADLNNPBDDIH_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xBAF8950)
#define ADLNNPBDDIH_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xBAF8970)
#define ADLNNPBDDIH_SET_ISSELF_OFFSET UNITYSDK_OFFSET(0xBAF8930)

inline static constexpr unsigned int ADLNNPBDDIH_TypeDefinitionIndex = 65532;

	class ADLNNPBDDIH : public ::System::Object
	{
	public:
		::System::Boolean _IsSelf_k__BackingField; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 _EntityID_k__BackingField; // 0x14
		::System::UInt32 _InstanceID_k__BackingField; // 0x18
		::System::UInt32 _GroupID_k__BackingField; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLNNPBDDIH_CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsSelf()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLNNPBDDIH_GET_ISSELF_OFFSET))(this);
		}

		::System::Void set_IsSelf(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADLNNPBDDIH_SET_ISSELF_OFFSET))(this, a1);
		}

		::System::UInt32 get_GroupID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLNNPBDDIH_GET_GROUPID_OFFSET))(this);
		}

		::System::Void set_GroupID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ADLNNPBDDIH_SET_GROUPID_OFFSET))(this, a1);
		}

		::System::UInt32 get_InstanceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLNNPBDDIH_GET_INSTANCEID_OFFSET))(this);
		}

		::System::Void set_InstanceID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ADLNNPBDDIH_SET_INSTANCEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_EntityID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLNNPBDDIH_GET_ENTITYID_OFFSET))(this);
		}

		::System::Void set_EntityID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ADLNNPBDDIH_SET_ENTITYID_OFFSET))(this, a1);
		}

	};
