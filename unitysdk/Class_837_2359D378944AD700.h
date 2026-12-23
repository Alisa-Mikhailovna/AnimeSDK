#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_837_2359D378944AD700_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16264F60)
#define CLASS_837_2359D378944AD700_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16264B60)
#define CLASS_837_2359D378944AD700_METHOD_OFFSET UNITYSDK_OFFSET(0x162651B0)

inline static constexpr unsigned int Class_837_2359D378944AD700_TypeDefinitionIndex = 53302;

	class Class_837_2359D378944AD700 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_837_2359D378944AD700_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_837_2359D378944AD700_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_837_2359D378944AD700_METHOD_2_OFFSET))(a1);
		}

	};
