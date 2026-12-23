#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1390_B422E91BD7B734FA_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1638BF80)
#define CLASS_1390_B422E91BD7B734FA_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1638BB80)
#define CLASS_1390_B422E91BD7B734FA_METHOD_OFFSET UNITYSDK_OFFSET(0x1638C1B0)

inline static constexpr unsigned int Class_1390_B422E91BD7B734FA_TypeDefinitionIndex = 53858;

	class Class_1390_B422E91BD7B734FA : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1390_B422E91BD7B734FA_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1390_B422E91BD7B734FA_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1390_B422E91BD7B734FA_METHOD_2_OFFSET))(a1);
		}

	};
