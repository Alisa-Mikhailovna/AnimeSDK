#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_935_4401470D591755BE_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1628BE60)
#define CLASS_935_4401470D591755BE_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1628BA60)
#define CLASS_935_4401470D591755BE_METHOD_OFFSET UNITYSDK_OFFSET(0x1628C0B0)

inline static constexpr unsigned int Class_935_4401470D591755BE_TypeDefinitionIndex = 53400;

	class Class_935_4401470D591755BE : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_935_4401470D591755BE_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_935_4401470D591755BE_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_935_4401470D591755BE_METHOD_2_OFFSET))(a1);
		}

	};
