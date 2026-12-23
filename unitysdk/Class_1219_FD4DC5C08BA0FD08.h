#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1219_FD4DC5C08BA0FD08_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16340800)
#define CLASS_1219_FD4DC5C08BA0FD08_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16340400)
#define CLASS_1219_FD4DC5C08BA0FD08_METHOD_OFFSET UNITYSDK_OFFSET(0x16340A30)

inline static constexpr unsigned int Class_1219_FD4DC5C08BA0FD08_TypeDefinitionIndex = 53684;

	class Class_1219_FD4DC5C08BA0FD08 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1219_FD4DC5C08BA0FD08_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1219_FD4DC5C08BA0FD08_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1219_FD4DC5C08BA0FD08_METHOD_2_OFFSET))(a1);
		}

	};
