#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_390_4B88CEE6A1139496_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161A1EF0)
#define CLASS_390_4B88CEE6A1139496_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161A1AF0)
#define CLASS_390_4B88CEE6A1139496_METHOD_OFFSET UNITYSDK_OFFSET(0x161A2140)

inline static constexpr unsigned int Class_390_4B88CEE6A1139496_TypeDefinitionIndex = 52849;

	class Class_390_4B88CEE6A1139496 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_390_4B88CEE6A1139496_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_390_4B88CEE6A1139496_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_390_4B88CEE6A1139496_METHOD_2_OFFSET))(a1);
		}

	};
