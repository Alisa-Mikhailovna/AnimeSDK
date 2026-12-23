#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1258_D3FF3AFC3A5494D7_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1634FEE0)
#define CLASS_1258_D3FF3AFC3A5494D7_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1634FAE0)
#define CLASS_1258_D3FF3AFC3A5494D7_METHOD_OFFSET UNITYSDK_OFFSET(0x16350130)

inline static constexpr unsigned int Class_1258_D3FF3AFC3A5494D7_TypeDefinitionIndex = 53723;

	class Class_1258_D3FF3AFC3A5494D7 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1258_D3FF3AFC3A5494D7_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1258_D3FF3AFC3A5494D7_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1258_D3FF3AFC3A5494D7_METHOD_2_OFFSET))(a1);
		}

	};
