#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_931_58E99DF168F4A0B5_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1628A4E0)
#define CLASS_931_58E99DF168F4A0B5_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1628A0E0)
#define CLASS_931_58E99DF168F4A0B5_METHOD_OFFSET UNITYSDK_OFFSET(0x1628A730)

inline static constexpr unsigned int Class_931_58E99DF168F4A0B5_TypeDefinitionIndex = 53396;

	class Class_931_58E99DF168F4A0B5 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_931_58E99DF168F4A0B5_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_931_58E99DF168F4A0B5_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_931_58E99DF168F4A0B5_METHOD_2_OFFSET))(a1);
		}

	};
