#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_932_1F87A799C321F5C0_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1628AB40)
#define CLASS_932_1F87A799C321F5C0_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1628A740)
#define CLASS_932_1F87A799C321F5C0_METHOD_OFFSET UNITYSDK_OFFSET(0x1628AD90)

inline static constexpr unsigned int Class_932_1F87A799C321F5C0_TypeDefinitionIndex = 53397;

	class Class_932_1F87A799C321F5C0 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_932_1F87A799C321F5C0_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_932_1F87A799C321F5C0_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_932_1F87A799C321F5C0_METHOD_2_OFFSET))(a1);
		}

	};
