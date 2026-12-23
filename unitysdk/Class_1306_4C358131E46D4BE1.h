#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1306_4C358131E46D4BE1_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16362F80)
#define CLASS_1306_4C358131E46D4BE1_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16362B80)
#define CLASS_1306_4C358131E46D4BE1_METHOD_OFFSET UNITYSDK_OFFSET(0x163631D0)

inline static constexpr unsigned int Class_1306_4C358131E46D4BE1_TypeDefinitionIndex = 53771;

	class Class_1306_4C358131E46D4BE1 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1306_4C358131E46D4BE1_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1306_4C358131E46D4BE1_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1306_4C358131E46D4BE1_METHOD_2_OFFSET))(a1);
		}

	};
