#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_510_DF40E6741C83783B_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161E25F0)
#define CLASS_510_DF40E6741C83783B_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161E21F0)
#define CLASS_510_DF40E6741C83783B_METHOD_OFFSET UNITYSDK_OFFSET(0x161E2840)

inline static constexpr unsigned int Class_510_DF40E6741C83783B_TypeDefinitionIndex = 52974;

	class Class_510_DF40E6741C83783B : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_510_DF40E6741C83783B_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_510_DF40E6741C83783B_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_510_DF40E6741C83783B_METHOD_2_OFFSET))(a1);
		}

	};
