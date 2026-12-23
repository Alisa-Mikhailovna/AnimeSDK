#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_541_03D3B61BB6AE2B3A_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161EEB30)
#define CLASS_541_03D3B61BB6AE2B3A_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161EE730)
#define CLASS_541_03D3B61BB6AE2B3A_METHOD_OFFSET UNITYSDK_OFFSET(0x161EED80)

inline static constexpr unsigned int Class_541_03D3B61BB6AE2B3A_TypeDefinitionIndex = 53005;

	class Class_541_03D3B61BB6AE2B3A : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_541_03D3B61BB6AE2B3A_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_541_03D3B61BB6AE2B3A_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_541_03D3B61BB6AE2B3A_METHOD_2_OFFSET))(a1);
		}

	};
