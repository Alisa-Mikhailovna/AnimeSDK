#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_579_B05D95D6077B5B7E_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161FDC50)
#define CLASS_579_B05D95D6077B5B7E_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161FD850)
#define CLASS_579_B05D95D6077B5B7E_METHOD_OFFSET UNITYSDK_OFFSET(0x161FDEA0)

inline static constexpr unsigned int Class_579_B05D95D6077B5B7E_TypeDefinitionIndex = 53043;

	class Class_579_B05D95D6077B5B7E : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_579_B05D95D6077B5B7E_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_579_B05D95D6077B5B7E_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_579_B05D95D6077B5B7E_METHOD_2_OFFSET))(a1);
		}

	};
