#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_104_7E60E113642A35BB_METHOD_1_OFFSET UNITYSDK_OFFSET(0xC193FB0)
#define CLASS_104_7E60E113642A35BB_METHOD_2_OFFSET UNITYSDK_OFFSET(0xC193B80)
#define CLASS_104_7E60E113642A35BB_METHOD_OFFSET UNITYSDK_OFFSET(0xC194240)

inline static constexpr unsigned int Class_104_7E60E113642A35BB_TypeDefinitionIndex = 52535;

	class Class_104_7E60E113642A35BB : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_104_7E60E113642A35BB_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_104_7E60E113642A35BB_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_104_7E60E113642A35BB_METHOD_2_OFFSET))(a1);
		}

	};
