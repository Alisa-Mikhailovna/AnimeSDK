#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1190_04E87C09545A8A15_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16335040)
#define CLASS_1190_04E87C09545A8A15_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16334C40)
#define CLASS_1190_04E87C09545A8A15_METHOD_OFFSET UNITYSDK_OFFSET(0x16335290)

inline static constexpr unsigned int Class_1190_04E87C09545A8A15_TypeDefinitionIndex = 53655;

	class Class_1190_04E87C09545A8A15 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1190_04E87C09545A8A15_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1190_04E87C09545A8A15_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1190_04E87C09545A8A15_METHOD_2_OFFSET))(a1);
		}

	};
