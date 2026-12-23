#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1279_4C1E5301E72DF785_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16358420)
#define CLASS_1279_4C1E5301E72DF785_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16358020)
#define CLASS_1279_4C1E5301E72DF785_METHOD_OFFSET UNITYSDK_OFFSET(0x16358650)

inline static constexpr unsigned int Class_1279_4C1E5301E72DF785_TypeDefinitionIndex = 53744;

	class Class_1279_4C1E5301E72DF785 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1279_4C1E5301E72DF785_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1279_4C1E5301E72DF785_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1279_4C1E5301E72DF785_METHOD_2_OFFSET))(a1);
		}

	};
