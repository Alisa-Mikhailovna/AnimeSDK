#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_88_4788E03BC717A051_METHOD_1_OFFSET UNITYSDK_OFFSET(0x175593F0)
#define CLASS_88_4788E03BC717A051_METHOD_2_OFFSET UNITYSDK_OFFSET(0x17558FC0)
#define CLASS_88_4788E03BC717A051_METHOD_OFFSET UNITYSDK_OFFSET(0x17559680)

inline static constexpr unsigned int Class_88_4788E03BC717A051_TypeDefinitionIndex = 52519;

	class Class_88_4788E03BC717A051 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_88_4788E03BC717A051_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_88_4788E03BC717A051_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_88_4788E03BC717A051_METHOD_2_OFFSET))(a1);
		}

	};
