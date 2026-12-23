#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_432_27D34ADD1B879639_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161B29D0)
#define CLASS_432_27D34ADD1B879639_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161B25D0)
#define CLASS_432_27D34ADD1B879639_METHOD_OFFSET UNITYSDK_OFFSET(0x161B2C20)

inline static constexpr unsigned int Class_432_27D34ADD1B879639_TypeDefinitionIndex = 52891;

	class Class_432_27D34ADD1B879639 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_432_27D34ADD1B879639_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_432_27D34ADD1B879639_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_432_27D34ADD1B879639_METHOD_2_OFFSET))(a1);
		}

	};
