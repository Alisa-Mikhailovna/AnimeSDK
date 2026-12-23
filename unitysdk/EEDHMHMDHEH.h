#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAPPLLICPIN.h"

#define EEDHMHMDHEH_CTOR_OFFSET UNITYSDK_OFFSET(0x2E25300)
#define EEDHMHMDHEH_GET_IDENTITY_OFFSET UNITYSDK_OFFSET(0x1F670)
#define EEDHMHMDHEH_GET_RUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEC20)

inline static constexpr unsigned int EEDHMHMDHEH_TypeDefinitionIndex = 82613;

	struct alignas(4) EEDHMHMDHEH
	{
		::System::Int32 _RuntimeID_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::DAPPLLICPIN _Identity_k__BackingField; // 0x18
		::System::Void _ctor(::System::Int32 a1, ::DAPPLLICPIN a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::DAPPLLICPIN))((::PBYTE)hIl2Cpp + EEDHMHMDHEH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_RuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDHMHMDHEH_GET_RUNTIMEID_OFFSET))(this);
		}

		::DAPPLLICPIN get_Identity()
		{
			return ((::DAPPLLICPIN(*)(::PVOID))((::PBYTE)hIl2Cpp + EEDHMHMDHEH_GET_IDENTITY_OFFSET))(this);
		}

	};
