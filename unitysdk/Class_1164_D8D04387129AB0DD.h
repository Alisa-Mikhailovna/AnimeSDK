#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1164_D8D04387129AB0DD_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1632AB80)
#define CLASS_1164_D8D04387129AB0DD_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1632A780)
#define CLASS_1164_D8D04387129AB0DD_METHOD_OFFSET UNITYSDK_OFFSET(0x1632ADD0)

inline static constexpr unsigned int Class_1164_D8D04387129AB0DD_TypeDefinitionIndex = 53629;

	class Class_1164_D8D04387129AB0DD : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1164_D8D04387129AB0DD_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1164_D8D04387129AB0DD_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1164_D8D04387129AB0DD_METHOD_2_OFFSET))(a1);
		}

	};
