#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1333_1EDF13E53E7710BE_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16375880)
#define CLASS_1333_1EDF13E53E7710BE_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16375480)
#define CLASS_1333_1EDF13E53E7710BE_METHOD_OFFSET UNITYSDK_OFFSET(0x16375AD0)

inline static constexpr unsigned int Class_1333_1EDF13E53E7710BE_TypeDefinitionIndex = 53801;

	class Class_1333_1EDF13E53E7710BE : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1333_1EDF13E53E7710BE_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1333_1EDF13E53E7710BE_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1333_1EDF13E53E7710BE_METHOD_2_OFFSET))(a1);
		}

	};
