#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_80_62235D3CC0534A2E_METHOD_1_OFFSET UNITYSDK_OFFSET(0xC9A3610)
#define CLASS_80_62235D3CC0534A2E_METHOD_2_OFFSET UNITYSDK_OFFSET(0xC9A31E0)
#define CLASS_80_62235D3CC0534A2E_METHOD_OFFSET UNITYSDK_OFFSET(0xC9A38A0)

inline static constexpr unsigned int Class_80_62235D3CC0534A2E_TypeDefinitionIndex = 52511;

	class Class_80_62235D3CC0534A2E : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_80_62235D3CC0534A2E_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_80_62235D3CC0534A2E_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_80_62235D3CC0534A2E_METHOD_2_OFFSET))(a1);
		}

	};
