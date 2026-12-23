#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1134_579C9C6B987CAD25_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1631ED00)
#define CLASS_1134_579C9C6B987CAD25_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1631E900)
#define CLASS_1134_579C9C6B987CAD25_METHOD_OFFSET UNITYSDK_OFFSET(0x1631EF50)

inline static constexpr unsigned int Class_1134_579C9C6B987CAD25_TypeDefinitionIndex = 53599;

	class Class_1134_579C9C6B987CAD25 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1134_579C9C6B987CAD25_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1134_579C9C6B987CAD25_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1134_579C9C6B987CAD25_METHOD_2_OFFSET))(a1);
		}

	};
