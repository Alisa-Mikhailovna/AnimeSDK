#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_586_E0E94E13092AC0FF_METHOD_1_OFFSET UNITYSDK_OFFSET(0x162008B0)
#define CLASS_586_E0E94E13092AC0FF_METHOD_2_OFFSET UNITYSDK_OFFSET(0x162004B0)
#define CLASS_586_E0E94E13092AC0FF_METHOD_OFFSET UNITYSDK_OFFSET(0x16200B00)

inline static constexpr unsigned int Class_586_E0E94E13092AC0FF_TypeDefinitionIndex = 53050;

	class Class_586_E0E94E13092AC0FF : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_586_E0E94E13092AC0FF_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_586_E0E94E13092AC0FF_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_586_E0E94E13092AC0FF_METHOD_2_OFFSET))(a1);
		}

	};
