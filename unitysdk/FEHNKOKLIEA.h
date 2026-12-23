#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }

#define FEHNKOKLIEA_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define FEHNKOKLIEA_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x30732C0)
#define FEHNKOKLIEA_EQUALS_OFFSET UNITYSDK_OFFSET(0x3073260)
#define FEHNKOKLIEA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x30732D0)
#define FEHNKOKLIEA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FEHNKOKLIEA_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xEE50)
#define FEHNKOKLIEA_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x10C0)
#define FEHNKOKLIEA_OIGHJDMLNMM_OFFSET UNITYSDK_OFFSET(0x17132B80)

inline static constexpr unsigned int FEHNKOKLIEA_TypeDefinitionIndex = 82744;

	struct alignas(4) FEHNKOKLIEA
	{
		::System::UInt32 _ID_k__BackingField; // 0x10
		::System::UInt32 _Version_k__BackingField; // 0x14
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FEHNKOKLIEA_CTOR_OFFSET))(this, a1, a2);
		}

		/*
		static ::FEHNKOKLIEA OIGHJDMLNMM()
		{
			return ((::FEHNKOKLIEA(*)())((::PBYTE)hIl2Cpp + FEHNKOKLIEA_OIGHJDMLNMM_OFFSET))();
		}
		*/

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEHNKOKLIEA_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_Version()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEHNKOKLIEA_GET_VERSION_OFFSET))(this);
		}

		::System::Boolean LDAMHBBILAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FEHNKOKLIEA_LDAMHBBILAD_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::FEHNKOKLIEA a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FEHNKOKLIEA))((::PBYTE)hIl2Cpp + FEHNKOKLIEA_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FEHNKOKLIEA_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEHNKOKLIEA_GETHASHCODE_OFFSET))(this);
		}

	};
