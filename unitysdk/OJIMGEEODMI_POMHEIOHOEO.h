#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class Type; }

#define OJIMGEEODMI_POMHEIOHOEO_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define OJIMGEEODMI_POMHEIOHOEO_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3EF0ED0)
#define OJIMGEEODMI_POMHEIOHOEO_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF0EA0)
#define OJIMGEEODMI_POMHEIOHOEO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF0FA0)
#define OJIMGEEODMI_POMHEIOHOEO_GET_IDTYPE_OFFSET UNITYSDK_OFFSET(0x1D40)
#define OJIMGEEODMI_POMHEIOHOEO_GET_ID_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define OJIMGEEODMI_POMHEIOHOEO_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x1D30)

inline static constexpr unsigned int OJIMGEEODMI_POMHEIOHOEO_TypeDefinitionIndex = 45996;

	struct alignas(8) OJIMGEEODMI_POMHEIOHOEO
	{
		::System::Type* _MessageType_k__BackingField; // 0x10
		::System::Type* _IdType_k__BackingField; // 0x18
		::System::Object* _Id_k__BackingField; // 0x20
		::System::Void _ctor(::System::Type* a1, ::System::Type* a2, ::System::Object* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_POMHEIOHOEO_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Type* get_MessageType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIMGEEODMI_POMHEIOHOEO_GET_MESSAGETYPE_OFFSET))(this);
		}

		::System::Type* get_IdType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIMGEEODMI_POMHEIOHOEO_GET_IDTYPE_OFFSET))(this);
		}

		::System::Object* get_Id()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIMGEEODMI_POMHEIOHOEO_GET_ID_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::OJIMGEEODMI_POMHEIOHOEO a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OJIMGEEODMI_POMHEIOHOEO))((::PBYTE)hIl2Cpp + OJIMGEEODMI_POMHEIOHOEO_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OJIMGEEODMI_POMHEIOHOEO_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIMGEEODMI_POMHEIOHOEO_GETHASHCODE_OFFSET))(this);
		}

	};
