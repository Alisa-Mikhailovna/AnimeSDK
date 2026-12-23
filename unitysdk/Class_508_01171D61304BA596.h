#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_508_01171D61304BA596_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161E12D0)
#define CLASS_508_01171D61304BA596_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161E0ED0)
#define CLASS_508_01171D61304BA596_METHOD_OFFSET UNITYSDK_OFFSET(0x161E1520)

inline static constexpr unsigned int Class_508_01171D61304BA596_TypeDefinitionIndex = 52972;

	class Class_508_01171D61304BA596 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_508_01171D61304BA596_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_508_01171D61304BA596_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_508_01171D61304BA596_METHOD_2_OFFSET))(a1);
		}

	};
