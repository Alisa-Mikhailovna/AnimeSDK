#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1040_A6A97B7EFDE74CEF_METHOD_1_OFFSET UNITYSDK_OFFSET(0x162B5910)
#define CLASS_1040_A6A97B7EFDE74CEF_METHOD_2_OFFSET UNITYSDK_OFFSET(0x162B5510)
#define CLASS_1040_A6A97B7EFDE74CEF_METHOD_OFFSET UNITYSDK_OFFSET(0x162B5B60)

inline static constexpr unsigned int Class_1040_A6A97B7EFDE74CEF_TypeDefinitionIndex = 53505;

	class Class_1040_A6A97B7EFDE74CEF : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1040_A6A97B7EFDE74CEF_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1040_A6A97B7EFDE74CEF_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1040_A6A97B7EFDE74CEF_METHOD_2_OFFSET))(a1);
		}

	};
