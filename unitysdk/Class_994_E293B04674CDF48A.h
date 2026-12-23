#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_994_E293B04674CDF48A_METHOD_1_OFFSET UNITYSDK_OFFSET(0x162A3520)
#define CLASS_994_E293B04674CDF48A_METHOD_2_OFFSET UNITYSDK_OFFSET(0x162A3120)
#define CLASS_994_E293B04674CDF48A_METHOD_OFFSET UNITYSDK_OFFSET(0x162A3770)

inline static constexpr unsigned int Class_994_E293B04674CDF48A_TypeDefinitionIndex = 53459;

	class Class_994_E293B04674CDF48A : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_994_E293B04674CDF48A_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_994_E293B04674CDF48A_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_994_E293B04674CDF48A_METHOD_2_OFFSET))(a1);
		}

	};
