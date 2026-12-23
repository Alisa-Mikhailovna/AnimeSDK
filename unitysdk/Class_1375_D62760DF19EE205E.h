#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1375_D62760DF19EE205E_METHOD_1_OFFSET UNITYSDK_OFFSET(0x163861A0)
#define CLASS_1375_D62760DF19EE205E_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16385DA0)
#define CLASS_1375_D62760DF19EE205E_METHOD_OFFSET UNITYSDK_OFFSET(0x163863D0)

inline static constexpr unsigned int Class_1375_D62760DF19EE205E_TypeDefinitionIndex = 53843;

	class Class_1375_D62760DF19EE205E : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1375_D62760DF19EE205E_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1375_D62760DF19EE205E_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1375_D62760DF19EE205E_METHOD_2_OFFSET))(a1);
		}

	};
