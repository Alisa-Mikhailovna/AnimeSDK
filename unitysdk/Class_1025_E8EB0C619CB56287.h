#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1025_E8EB0C619CB56287_METHOD_1_OFFSET UNITYSDK_OFFSET(0x162AFA20)
#define CLASS_1025_E8EB0C619CB56287_METHOD_2_OFFSET UNITYSDK_OFFSET(0x162AF620)
#define CLASS_1025_E8EB0C619CB56287_METHOD_OFFSET UNITYSDK_OFFSET(0x162AFC70)

inline static constexpr unsigned int Class_1025_E8EB0C619CB56287_TypeDefinitionIndex = 53490;

	class Class_1025_E8EB0C619CB56287 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1025_E8EB0C619CB56287_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1025_E8EB0C619CB56287_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1025_E8EB0C619CB56287_METHOD_2_OFFSET))(a1);
		}

	};
