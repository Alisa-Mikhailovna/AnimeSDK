#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_544_15861E8E45E1D05B_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161EFE50)
#define CLASS_544_15861E8E45E1D05B_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161EFA50)
#define CLASS_544_15861E8E45E1D05B_METHOD_OFFSET UNITYSDK_OFFSET(0x161F0080)

inline static constexpr unsigned int Class_544_15861E8E45E1D05B_TypeDefinitionIndex = 53008;

	class Class_544_15861E8E45E1D05B : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_544_15861E8E45E1D05B_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_544_15861E8E45E1D05B_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_544_15861E8E45E1D05B_METHOD_2_OFFSET))(a1);
		}

	};
