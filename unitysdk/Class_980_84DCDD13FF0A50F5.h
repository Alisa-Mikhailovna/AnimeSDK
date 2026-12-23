#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_980_84DCDD13FF0A50F5_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1629DC20)
#define CLASS_980_84DCDD13FF0A50F5_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1629D820)
#define CLASS_980_84DCDD13FF0A50F5_METHOD_OFFSET UNITYSDK_OFFSET(0x1629DE50)

inline static constexpr unsigned int Class_980_84DCDD13FF0A50F5_TypeDefinitionIndex = 53445;

	class Class_980_84DCDD13FF0A50F5 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_980_84DCDD13FF0A50F5_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_980_84DCDD13FF0A50F5_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_980_84DCDD13FF0A50F5_METHOD_2_OFFSET))(a1);
		}

	};
