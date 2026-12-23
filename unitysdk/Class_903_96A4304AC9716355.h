#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_903_96A4304AC9716355_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1627F2C0)
#define CLASS_903_96A4304AC9716355_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1627EEC0)
#define CLASS_903_96A4304AC9716355_METHOD_OFFSET UNITYSDK_OFFSET(0x1627F510)

inline static constexpr unsigned int Class_903_96A4304AC9716355_TypeDefinitionIndex = 53368;

	class Class_903_96A4304AC9716355 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_903_96A4304AC9716355_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_903_96A4304AC9716355_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_903_96A4304AC9716355_METHOD_2_OFFSET))(a1);
		}

	};
