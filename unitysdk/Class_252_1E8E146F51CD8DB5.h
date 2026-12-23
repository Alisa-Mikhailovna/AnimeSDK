#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_252_1E8E146F51CD8DB5_METHOD_1_OFFSET UNITYSDK_OFFSET(0xCD0B1F0)
#define CLASS_252_1E8E146F51CD8DB5_METHOD_2_OFFSET UNITYSDK_OFFSET(0xCD0ADC0)
#define CLASS_252_1E8E146F51CD8DB5_METHOD_OFFSET UNITYSDK_OFFSET(0xCD0B480)

inline static constexpr unsigned int Class_252_1E8E146F51CD8DB5_TypeDefinitionIndex = 52695;

	class Class_252_1E8E146F51CD8DB5 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_252_1E8E146F51CD8DB5_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_252_1E8E146F51CD8DB5_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_252_1E8E146F51CD8DB5_METHOD_2_OFFSET))(a1);
		}

	};
