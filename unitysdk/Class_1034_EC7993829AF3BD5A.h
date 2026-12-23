#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1034_EC7993829AF3BD5A_METHOD_1_OFFSET UNITYSDK_OFFSET(0x162B3340)
#define CLASS_1034_EC7993829AF3BD5A_METHOD_2_OFFSET UNITYSDK_OFFSET(0x162B2F40)
#define CLASS_1034_EC7993829AF3BD5A_METHOD_OFFSET UNITYSDK_OFFSET(0x162B3590)

inline static constexpr unsigned int Class_1034_EC7993829AF3BD5A_TypeDefinitionIndex = 53499;

	class Class_1034_EC7993829AF3BD5A : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1034_EC7993829AF3BD5A_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1034_EC7993829AF3BD5A_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1034_EC7993829AF3BD5A_METHOD_2_OFFSET))(a1);
		}

	};
