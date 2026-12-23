#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1007_40CF71A3A9B92759_METHOD_1_OFFSET UNITYSDK_OFFSET(0x162A87C0)
#define CLASS_1007_40CF71A3A9B92759_METHOD_2_OFFSET UNITYSDK_OFFSET(0x162A83C0)
#define CLASS_1007_40CF71A3A9B92759_METHOD_OFFSET UNITYSDK_OFFSET(0x162A8A10)

inline static constexpr unsigned int Class_1007_40CF71A3A9B92759_TypeDefinitionIndex = 53472;

	class Class_1007_40CF71A3A9B92759 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1007_40CF71A3A9B92759_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1007_40CF71A3A9B92759_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1007_40CF71A3A9B92759_METHOD_2_OFFSET))(a1);
		}

	};
