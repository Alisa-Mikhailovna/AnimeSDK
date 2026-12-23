#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_202_84B1DB8DDB5D6210_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1751FA00)
#define CLASS_202_84B1DB8DDB5D6210_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1751F5D0)
#define CLASS_202_84B1DB8DDB5D6210_METHOD_OFFSET UNITYSDK_OFFSET(0x1751FC90)

inline static constexpr unsigned int Class_202_84B1DB8DDB5D6210_TypeDefinitionIndex = 52633;

	class Class_202_84B1DB8DDB5D6210 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_202_84B1DB8DDB5D6210_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_202_84B1DB8DDB5D6210_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_202_84B1DB8DDB5D6210_METHOD_2_OFFSET))(a1);
		}

	};
