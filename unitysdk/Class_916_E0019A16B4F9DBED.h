#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_916_E0019A16B4F9DBED_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16284540)
#define CLASS_916_E0019A16B4F9DBED_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16284140)
#define CLASS_916_E0019A16B4F9DBED_METHOD_OFFSET UNITYSDK_OFFSET(0x16284790)

inline static constexpr unsigned int Class_916_E0019A16B4F9DBED_TypeDefinitionIndex = 53381;

	class Class_916_E0019A16B4F9DBED : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_916_E0019A16B4F9DBED_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_916_E0019A16B4F9DBED_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_916_E0019A16B4F9DBED_METHOD_2_OFFSET))(a1);
		}

	};
