#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_625_CBA7445AB2FD0BA3_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16210F30)
#define CLASS_625_CBA7445AB2FD0BA3_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16210B30)
#define CLASS_625_CBA7445AB2FD0BA3_METHOD_OFFSET UNITYSDK_OFFSET(0x16211180)

inline static constexpr unsigned int Class_625_CBA7445AB2FD0BA3_TypeDefinitionIndex = 53090;

	class Class_625_CBA7445AB2FD0BA3 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_625_CBA7445AB2FD0BA3_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_625_CBA7445AB2FD0BA3_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_625_CBA7445AB2FD0BA3_METHOD_2_OFFSET))(a1);
		}

	};
