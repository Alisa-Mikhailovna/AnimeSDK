#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_588_B5832F7CC79F99FE_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16201550)
#define CLASS_588_B5832F7CC79F99FE_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16201150)
#define CLASS_588_B5832F7CC79F99FE_METHOD_OFFSET UNITYSDK_OFFSET(0x16201780)

inline static constexpr unsigned int Class_588_B5832F7CC79F99FE_TypeDefinitionIndex = 53052;

	class Class_588_B5832F7CC79F99FE : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_588_B5832F7CC79F99FE_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_588_B5832F7CC79F99FE_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_588_B5832F7CC79F99FE_METHOD_2_OFFSET))(a1);
		}

	};
