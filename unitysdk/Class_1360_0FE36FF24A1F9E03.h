#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1360_0FE36FF24A1F9E03_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16380360)
#define CLASS_1360_0FE36FF24A1F9E03_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1637FF60)
#define CLASS_1360_0FE36FF24A1F9E03_METHOD_OFFSET UNITYSDK_OFFSET(0x16380590)

inline static constexpr unsigned int Class_1360_0FE36FF24A1F9E03_TypeDefinitionIndex = 53828;

	class Class_1360_0FE36FF24A1F9E03 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1360_0FE36FF24A1F9E03_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1360_0FE36FF24A1F9E03_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1360_0FE36FF24A1F9E03_METHOD_2_OFFSET))(a1);
		}

	};
