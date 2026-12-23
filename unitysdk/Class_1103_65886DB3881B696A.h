#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1103_65886DB3881B696A_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16312860)
#define CLASS_1103_65886DB3881B696A_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16312460)
#define CLASS_1103_65886DB3881B696A_METHOD_OFFSET UNITYSDK_OFFSET(0x16312AB0)

inline static constexpr unsigned int Class_1103_65886DB3881B696A_TypeDefinitionIndex = 53568;

	class Class_1103_65886DB3881B696A : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1103_65886DB3881B696A_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1103_65886DB3881B696A_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1103_65886DB3881B696A_METHOD_2_OFFSET))(a1);
		}

	};
