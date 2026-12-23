#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_536_7695ABAF018179FA_METHOD_1_OFFSET UNITYSDK_OFFSET(0x161ECB70)
#define CLASS_536_7695ABAF018179FA_METHOD_2_OFFSET UNITYSDK_OFFSET(0x161EC770)
#define CLASS_536_7695ABAF018179FA_METHOD_OFFSET UNITYSDK_OFFSET(0x161ECDC0)

inline static constexpr unsigned int Class_536_7695ABAF018179FA_TypeDefinitionIndex = 53000;

	class Class_536_7695ABAF018179FA : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_536_7695ABAF018179FA_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_536_7695ABAF018179FA_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_536_7695ABAF018179FA_METHOD_2_OFFSET))(a1);
		}

	};
