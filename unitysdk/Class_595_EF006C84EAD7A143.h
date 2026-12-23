#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_595_EF006C84EAD7A143_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16203B50)
#define CLASS_595_EF006C84EAD7A143_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16203750)
#define CLASS_595_EF006C84EAD7A143_METHOD_OFFSET UNITYSDK_OFFSET(0x16203DA0)

inline static constexpr unsigned int Class_595_EF006C84EAD7A143_TypeDefinitionIndex = 53059;

	class Class_595_EF006C84EAD7A143 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_595_EF006C84EAD7A143_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_595_EF006C84EAD7A143_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_595_EF006C84EAD7A143_METHOD_2_OFFSET))(a1);
		}

	};
