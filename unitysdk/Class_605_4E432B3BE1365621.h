#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_605_4E432B3BE1365621_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16208150)
#define CLASS_605_4E432B3BE1365621_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16207D50)
#define CLASS_605_4E432B3BE1365621_METHOD_OFFSET UNITYSDK_OFFSET(0x162083A0)

inline static constexpr unsigned int Class_605_4E432B3BE1365621_TypeDefinitionIndex = 53069;

	class Class_605_4E432B3BE1365621 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_605_4E432B3BE1365621_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_605_4E432B3BE1365621_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_605_4E432B3BE1365621_METHOD_2_OFFSET))(a1);
		}

	};
