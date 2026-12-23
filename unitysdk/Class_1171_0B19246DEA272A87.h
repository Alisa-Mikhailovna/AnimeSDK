#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1171_0B19246DEA272A87_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1632D7A0)
#define CLASS_1171_0B19246DEA272A87_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1632D3A0)
#define CLASS_1171_0B19246DEA272A87_METHOD_OFFSET UNITYSDK_OFFSET(0x1632D9F0)

inline static constexpr unsigned int Class_1171_0B19246DEA272A87_TypeDefinitionIndex = 53636;

	class Class_1171_0B19246DEA272A87 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1171_0B19246DEA272A87_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1171_0B19246DEA272A87_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1171_0B19246DEA272A87_METHOD_2_OFFSET))(a1);
		}

	};
