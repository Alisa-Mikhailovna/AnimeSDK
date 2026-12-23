#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_546_B51EA159C376E757_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161F0AF0)
#define CLASS_546_B51EA159C376E757_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161F06F0)
#define CLASS_546_B51EA159C376E757_METHOD_OFFSET UNITYSDK_OFFSET(0x161F0D40)

inline static constexpr unsigned int Class_546_B51EA159C376E757_TypeDefinitionIndex = 53010;

	class Class_546_B51EA159C376E757 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_546_B51EA159C376E757_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_546_B51EA159C376E757_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_546_B51EA159C376E757_METHOD_2_OFFSET))(a1);
		}

	};
