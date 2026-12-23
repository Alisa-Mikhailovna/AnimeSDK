#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_444_BBE082B70BB750B2_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161B7650)
#define CLASS_444_BBE082B70BB750B2_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161B7250)
#define CLASS_444_BBE082B70BB750B2_METHOD_OFFSET UNITYSDK_OFFSET(0x161B78A0)

inline static constexpr unsigned int Class_444_BBE082B70BB750B2_TypeDefinitionIndex = 52903;

	class Class_444_BBE082B70BB750B2 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_444_BBE082B70BB750B2_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_444_BBE082B70BB750B2_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_444_BBE082B70BB750B2_METHOD_2_OFFSET))(a1);
		}

	};
