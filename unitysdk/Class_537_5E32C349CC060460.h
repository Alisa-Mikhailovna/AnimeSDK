#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_537_5E32C349CC060460_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161ED1D0)
#define CLASS_537_5E32C349CC060460_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161ECDD0)
#define CLASS_537_5E32C349CC060460_METHOD_OFFSET UNITYSDK_OFFSET(0x161ED400)

inline static constexpr unsigned int Class_537_5E32C349CC060460_TypeDefinitionIndex = 53001;

	class Class_537_5E32C349CC060460 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_537_5E32C349CC060460_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_537_5E32C349CC060460_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_537_5E32C349CC060460_METHOD_2_OFFSET))(a1);
		}

	};
