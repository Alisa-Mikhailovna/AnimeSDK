#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_795_200155FC29455AAD_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16254540)
#define CLASS_795_200155FC29455AAD_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16254140)
#define CLASS_795_200155FC29455AAD_METHOD_OFFSET UNITYSDK_OFFSET(0x16254770)

inline static constexpr unsigned int Class_795_200155FC29455AAD_TypeDefinitionIndex = 53260;

	class Class_795_200155FC29455AAD : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_795_200155FC29455AAD_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_795_200155FC29455AAD_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_795_200155FC29455AAD_METHOD_2_OFFSET))(a1);
		}

	};
