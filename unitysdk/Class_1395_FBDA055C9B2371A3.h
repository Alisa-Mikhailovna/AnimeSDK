#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1395_FBDA055C9B2371A3_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1638D880)
#define CLASS_1395_FBDA055C9B2371A3_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1638D480)
#define CLASS_1395_FBDA055C9B2371A3_METHOD_OFFSET UNITYSDK_OFFSET(0x1638DAB0)

inline static constexpr unsigned int Class_1395_FBDA055C9B2371A3_TypeDefinitionIndex = 53863;

	class Class_1395_FBDA055C9B2371A3 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1395_FBDA055C9B2371A3_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1395_FBDA055C9B2371A3_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1395_FBDA055C9B2371A3_METHOD_2_OFFSET))(a1);
		}

	};
