#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_680_4A242ADB73E06C8B_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16226C10)
#define CLASS_680_4A242ADB73E06C8B_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16226810)
#define CLASS_680_4A242ADB73E06C8B_METHOD_OFFSET UNITYSDK_OFFSET(0x16226E60)

inline static constexpr unsigned int Class_680_4A242ADB73E06C8B_TypeDefinitionIndex = 53145;

	class Class_680_4A242ADB73E06C8B : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_680_4A242ADB73E06C8B_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_680_4A242ADB73E06C8B_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_680_4A242ADB73E06C8B_METHOD_2_OFFSET))(a1);
		}

	};
