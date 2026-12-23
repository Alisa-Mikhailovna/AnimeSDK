#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_938_808209F3AE49BE48_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1628D180)
#define CLASS_938_808209F3AE49BE48_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1628CD80)
#define CLASS_938_808209F3AE49BE48_METHOD_OFFSET UNITYSDK_OFFSET(0x1628D3D0)

inline static constexpr unsigned int Class_938_808209F3AE49BE48_TypeDefinitionIndex = 53403;

	class Class_938_808209F3AE49BE48 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_938_808209F3AE49BE48_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_938_808209F3AE49BE48_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_938_808209F3AE49BE48_METHOD_2_OFFSET))(a1);
		}

	};
