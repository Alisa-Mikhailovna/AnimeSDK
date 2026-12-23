#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_805_9E0F4A2842EBF781_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16258480)
#define CLASS_805_9E0F4A2842EBF781_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16258080)
#define CLASS_805_9E0F4A2842EBF781_METHOD_OFFSET UNITYSDK_OFFSET(0x162586D0)

inline static constexpr unsigned int Class_805_9E0F4A2842EBF781_TypeDefinitionIndex = 53270;

	class Class_805_9E0F4A2842EBF781 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_805_9E0F4A2842EBF781_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_805_9E0F4A2842EBF781_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_805_9E0F4A2842EBF781_METHOD_2_OFFSET))(a1);
		}

	};
