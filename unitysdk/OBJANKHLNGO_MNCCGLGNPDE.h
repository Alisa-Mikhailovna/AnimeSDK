#pragma once
#include "unitysdk/unitysdk.h"
namespace System { class Object; }

#define OBJANKHLNGO_MNCCGLGNPDE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF0D60)
#define OBJANKHLNGO_MNCCGLGNPDE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x3EF0E50)
#define OBJANKHLNGO_MNCCGLGNPDE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF0E00)
#define OBJANKHLNGO_MNCCGLGNPDE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF0E60)

inline static constexpr unsigned int OBJANKHLNGO_MNCCGLGNPDE_TypeDefinitionIndex = 46168;

	struct alignas(8) OBJANKHLNGO_MNCCGLGNPDE
	{
		::System::Object* MCLLALGABAB; // 0x10
		::System::Void _ctor(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OBJANKHLNGO_MNCCGLGNPDE_CTOR_OFFSET))(this, a1);
		}

		/*
		::System::Boolean Equals(::OBJANKHLNGO_MNCCGLGNPDE a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OBJANKHLNGO_MNCCGLGNPDE))((::PBYTE)hIl2Cpp + OBJANKHLNGO_MNCCGLGNPDE_EQUALS_OFFSET))(this, a1);
		}
		*/

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OBJANKHLNGO_MNCCGLGNPDE_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJANKHLNGO_MNCCGLGNPDE_GETHASHCODE_OFFSET))(this);
		}

	};
