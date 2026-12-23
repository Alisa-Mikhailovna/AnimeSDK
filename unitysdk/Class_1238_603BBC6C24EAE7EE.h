#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1238_603BBC6C24EAE7EE_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16348020)
#define CLASS_1238_603BBC6C24EAE7EE_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16347C20)
#define CLASS_1238_603BBC6C24EAE7EE_METHOD_OFFSET UNITYSDK_OFFSET(0x16348250)

inline static constexpr unsigned int Class_1238_603BBC6C24EAE7EE_TypeDefinitionIndex = 53703;

	class Class_1238_603BBC6C24EAE7EE : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1238_603BBC6C24EAE7EE_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1238_603BBC6C24EAE7EE_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1238_603BBC6C24EAE7EE_METHOD_2_OFFSET))(a1);
		}

	};
