#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_651_33B521FC46A499BE_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1621B430)
#define CLASS_651_33B521FC46A499BE_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1621B030)
#define CLASS_651_33B521FC46A499BE_METHOD_OFFSET UNITYSDK_OFFSET(0x1621B680)

inline static constexpr unsigned int Class_651_33B521FC46A499BE_TypeDefinitionIndex = 53116;

	class Class_651_33B521FC46A499BE : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_651_33B521FC46A499BE_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_651_33B521FC46A499BE_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_651_33B521FC46A499BE_METHOD_2_OFFSET))(a1);
		}

	};
