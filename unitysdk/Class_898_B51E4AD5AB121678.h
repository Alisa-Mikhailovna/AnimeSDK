#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_898_B51E4AD5AB121678_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1627D300)
#define CLASS_898_B51E4AD5AB121678_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1627CF00)
#define CLASS_898_B51E4AD5AB121678_METHOD_OFFSET UNITYSDK_OFFSET(0x1627D530)

inline static constexpr unsigned int Class_898_B51E4AD5AB121678_TypeDefinitionIndex = 53363;

	class Class_898_B51E4AD5AB121678 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_898_B51E4AD5AB121678_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_898_B51E4AD5AB121678_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_898_B51E4AD5AB121678_METHOD_2_OFFSET))(a1);
		}

	};
