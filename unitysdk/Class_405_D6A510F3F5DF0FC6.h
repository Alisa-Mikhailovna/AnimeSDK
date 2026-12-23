#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_405_D6A510F3F5DF0FC6_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161A7DF0)
#define CLASS_405_D6A510F3F5DF0FC6_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161A79F0)
#define CLASS_405_D6A510F3F5DF0FC6_METHOD_OFFSET UNITYSDK_OFFSET(0x161A8040)

inline static constexpr unsigned int Class_405_D6A510F3F5DF0FC6_TypeDefinitionIndex = 52864;

	class Class_405_D6A510F3F5DF0FC6 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_405_D6A510F3F5DF0FC6_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_405_D6A510F3F5DF0FC6_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_405_D6A510F3F5DF0FC6_METHOD_2_OFFSET))(a1);
		}

	};
