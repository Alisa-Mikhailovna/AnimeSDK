#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1303_F2C8A98A611254CE_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16361C60)
#define CLASS_1303_F2C8A98A611254CE_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16361860)
#define CLASS_1303_F2C8A98A611254CE_METHOD_OFFSET UNITYSDK_OFFSET(0x16361EB0)

inline static constexpr unsigned int Class_1303_F2C8A98A611254CE_TypeDefinitionIndex = 53768;

	class Class_1303_F2C8A98A611254CE : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1303_F2C8A98A611254CE_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1303_F2C8A98A611254CE_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1303_F2C8A98A611254CE_METHOD_2_OFFSET))(a1);
		}

	};
