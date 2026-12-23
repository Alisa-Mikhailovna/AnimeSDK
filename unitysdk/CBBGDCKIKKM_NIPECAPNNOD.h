#pragma once
#include "unitysdk/unitysdk.h"
class LBFHCFPEDFC;
namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }

#define CBBGDCKIKKM_NIPECAPNNOD_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define CBBGDCKIKKM_NIPECAPNNOD_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x26450)
#define CBBGDCKIKKM_NIPECAPNNOD_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xF1C80)
#define CBBGDCKIKKM_NIPECAPNNOD_EQUALS_OFFSET UNITYSDK_OFFSET(0xF1C10)
#define CBBGDCKIKKM_NIPECAPNNOD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF1C00)
#define CBBGDCKIKKM_NIPECAPNNOD_GET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xEE50)
#define CBBGDCKIKKM_NIPECAPNNOD_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define CBBGDCKIKKM_NIPECAPNNOD_GET_STAR_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define CBBGDCKIKKM_NIPECAPNNOD_MIOFIFDAPDI_OFFSET UNITYSDK_OFFSET(0xF1BC0)
#define CBBGDCKIKKM_NIPECAPNNOD_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD7BE120)
#define CBBGDCKIKKM_NIPECAPNNOD_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xD7BE0E0)
#define CBBGDCKIKKM_NIPECAPNNOD_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0xF1BE0)
#define CBBGDCKIKKM_NIPECAPNNOD_SET_DEFINITIONID_OFFSET UNITYSDK_OFFSET(0xFF70)
#define CBBGDCKIKKM_NIPECAPNNOD_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0xB540)
#define CBBGDCKIKKM_NIPECAPNNOD_SET_STAR_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define CBBGDCKIKKM_NIPECAPNNOD_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF1BD0)

inline static constexpr unsigned int CBBGDCKIKKM_NIPECAPNNOD_TypeDefinitionIndex = 87768;

	struct alignas(4) CBBGDCKIKKM_NIPECAPNNOD
	{
		::System::UInt32 _InstanceID_k__BackingField; // 0x10
		::System::UInt32 _DefinitionID_k__BackingField; // 0x14
		::System::UInt32 _Star_k__BackingField; // 0x18
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::UInt32 get_InstanceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_GET_INSTANCEID_OFFSET))(this);
		}

		::System::Void set_InstanceID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_SET_INSTANCEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_DefinitionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_GET_DEFINITIONID_OFFSET))(this);
		}

		::System::Void set_DefinitionID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_SET_DEFINITIONID_OFFSET))(this, a1);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_GET_STAR_OFFSET))(this);
		}

		::System::Void set_Star(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_SET_STAR_OFFSET))(this, a1);
		}

		::System::Boolean MIOFIFDAPDI(::LBFHCFPEDFC* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LBFHCFPEDFC*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_MIOFIFDAPDI_OFFSET))(this, a1);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_TOSTRING_OFFSET))(this);
		}

		::System::Boolean PrintMembers(::System::Text::StringBuilder* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_PRINTMEMBERS_OFFSET))(this, a1);
		}

		/*
		static ::System::Boolean op_Inequality(::CBBGDCKIKKM_NIPECAPNNOD a1, ::CBBGDCKIKKM_NIPECAPNNOD a2)
		{
			return ((::System::Boolean(*)(::CBBGDCKIKKM_NIPECAPNNOD, ::CBBGDCKIKKM_NIPECAPNNOD))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_OP_INEQUALITY_OFFSET))(a1, a2);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::CBBGDCKIKKM_NIPECAPNNOD a1, ::CBBGDCKIKKM_NIPECAPNNOD a2)
		{
			return ((::System::Boolean(*)(::CBBGDCKIKKM_NIPECAPNNOD, ::CBBGDCKIKKM_NIPECAPNNOD))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_OP_EQUALITY_OFFSET))(a1, a2);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_EQUALS_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals_1(::CBBGDCKIKKM_NIPECAPNNOD a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::CBBGDCKIKKM_NIPECAPNNOD))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_EQUALS_1_OFFSET))(this, a1);
		}
		*/

		::System::Void Deconstruct(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CBBGDCKIKKM_NIPECAPNNOD_DECONSTRUCT_OFFSET))(this, a1, a2, a3);
		}

	};
