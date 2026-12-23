#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1372_1437E45280138792_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16384EE0)
#define CLASS_1372_1437E45280138792_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16384AE0)
#define CLASS_1372_1437E45280138792_METHOD_OFFSET UNITYSDK_OFFSET(0x16385110)

inline static constexpr unsigned int Class_1372_1437E45280138792_TypeDefinitionIndex = 53840;

	class Class_1372_1437E45280138792 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1372_1437E45280138792_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1372_1437E45280138792_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1372_1437E45280138792_METHOD_2_OFFSET))(a1);
		}

	};
