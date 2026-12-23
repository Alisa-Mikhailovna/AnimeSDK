#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1234_5E6E0C5D12E3AEC5_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16346700)
#define CLASS_1234_5E6E0C5D12E3AEC5_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16346300)
#define CLASS_1234_5E6E0C5D12E3AEC5_METHOD_OFFSET UNITYSDK_OFFSET(0x16346950)

inline static constexpr unsigned int Class_1234_5E6E0C5D12E3AEC5_TypeDefinitionIndex = 53699;

	class Class_1234_5E6E0C5D12E3AEC5 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1234_5E6E0C5D12E3AEC5_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1234_5E6E0C5D12E3AEC5_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1234_5E6E0C5D12E3AEC5_METHOD_2_OFFSET))(a1);
		}

	};
