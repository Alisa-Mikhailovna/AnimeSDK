#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define LCKLLKAJJGG_CTOR_1_OFFSET UNITYSDK_OFFSET(0xC5F3FA0)
#define LCKLLKAJJGG_CTOR_OFFSET UNITYSDK_OFFSET(0xC5F3F90)
#define LCKLLKAJJGG_GET_BOARDRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC5F3FD0)
#define LCKLLKAJJGG_GET_CHARACTERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xC5F3FC0)
#define LCKLLKAJJGG_GET_ISDICEASSIGNMENT_OFFSET UNITYSDK_OFFSET(0xC5F3FF0)
#define LCKLLKAJJGG_GET_ISTRIGGERCONSUMPTION_OFFSET UNITYSDK_OFFSET(0xC5F3FE0)
#define LCKLLKAJJGG_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC5F4000)

inline static constexpr unsigned int LCKLLKAJJGG_TypeDefinitionIndex = 80898;

	class LCKLLKAJJGG : public ::CDBMFHNMJAE
	{
	public:
		::System::Boolean _IsTriggerConsumption_k__BackingField; // 0x10
		::System::Boolean _IsDiceAssignment_k__BackingField; // 0x11
		::System::Byte _padding0[0x2];
		::System::Int32 _BoardRuntimeID_k__BackingField; // 0x14
		::System::Int32 _CharacterRuntimeID_k__BackingField; // 0x18
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LCKLLKAJJGG_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void _ctor_1(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LCKLLKAJJGG_CTOR_1_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Int32 get_CharacterRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCKLLKAJJGG_GET_CHARACTERRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_BoardRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LCKLLKAJJGG_GET_BOARDRUNTIMEID_OFFSET))(this);
		}

		::System::Boolean get_IsTriggerConsumption()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCKLLKAJJGG_GET_ISTRIGGERCONSUMPTION_OFFSET))(this);
		}

		::System::Boolean get_IsDiceAssignment()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCKLLKAJJGG_GET_ISDICEASSIGNMENT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCKLLKAJJGG_TOSTRING_OFFSET))(this);
		}

	};
