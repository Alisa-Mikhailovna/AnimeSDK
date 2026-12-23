#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }
namespace System { class String; }

#define KHEFLMCICBH_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1B960)
#define KHEFLMCICBH_EQUALS_OFFSET UNITYSDK_OFFSET(0x1B900)
#define KHEFLMCICBH_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1B970)
#define KHEFLMCICBH_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x1B8F0)
#define KHEFLMCICBH_OIGHJDMLNMM_OFFSET UNITYSDK_OFFSET(0xC38BC60)
#define KHEFLMCICBH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1B9C0)

inline static constexpr unsigned int KHEFLMCICBH_TypeDefinitionIndex = 53964;

	struct alignas(4) KHEFLMCICBH
	{
		::System::Int32 NOIEMNLMACN; // 0x10
		::System::UInt32 PJFJHCBOCMK; // 0x14
		::System::Boolean LDAMHBBILAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KHEFLMCICBH_LDAMHBBILAD_OFFSET))(this);
		}

		/*
		static ::KHEFLMCICBH OIGHJDMLNMM()
		{
			return ((::KHEFLMCICBH(*)())((::PBYTE)hIl2Cpp + KHEFLMCICBH_OIGHJDMLNMM_OFFSET))();
		}
		*/

		/*
		::System::Boolean Equals(::KHEFLMCICBH a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::KHEFLMCICBH))((::PBYTE)hIl2Cpp + KHEFLMCICBH_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KHEFLMCICBH_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHEFLMCICBH_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHEFLMCICBH_TOSTRING_OFFSET))(this);
		}

	};
