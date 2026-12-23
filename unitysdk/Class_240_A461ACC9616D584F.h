#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_240_A461ACC9616D584F_METHOD_1_OFFSET UNITYSDK_OFFSET(0xCBC3380)
#define CLASS_240_A461ACC9616D584F_METHOD_2_OFFSET UNITYSDK_OFFSET(0xCBC2F50)
#define CLASS_240_A461ACC9616D584F_METHOD_OFFSET UNITYSDK_OFFSET(0xCBC3610)

inline static constexpr unsigned int Class_240_A461ACC9616D584F_TypeDefinitionIndex = 52680;

	class Class_240_A461ACC9616D584F : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_240_A461ACC9616D584F_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_240_A461ACC9616D584F_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_240_A461ACC9616D584F_METHOD_2_OFFSET))(a1);
		}

	};
