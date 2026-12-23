#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1011_C24D2BB55BE21357_METHOD_1_OFFSET UNITYSDK_OFFSET(0x162AA140)
#define CLASS_1011_C24D2BB55BE21357_METHOD_2_OFFSET UNITYSDK_OFFSET(0x162A9D40)
#define CLASS_1011_C24D2BB55BE21357_METHOD_OFFSET UNITYSDK_OFFSET(0x162AA390)

inline static constexpr unsigned int Class_1011_C24D2BB55BE21357_TypeDefinitionIndex = 53476;

	class Class_1011_C24D2BB55BE21357 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1011_C24D2BB55BE21357_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1011_C24D2BB55BE21357_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1011_C24D2BB55BE21357_METHOD_2_OFFSET))(a1);
		}

	};
