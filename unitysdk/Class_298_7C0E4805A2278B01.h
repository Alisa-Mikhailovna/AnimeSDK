#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_298_7C0E4805A2278B01_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1617D790)
#define CLASS_298_7C0E4805A2278B01_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1617D390)
#define CLASS_298_7C0E4805A2278B01_METHOD_OFFSET UNITYSDK_OFFSET(0x1617D9E0)

inline static constexpr unsigned int Class_298_7C0E4805A2278B01_TypeDefinitionIndex = 52755;

	class Class_298_7C0E4805A2278B01 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_298_7C0E4805A2278B01_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_298_7C0E4805A2278B01_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_298_7C0E4805A2278B01_METHOD_2_OFFSET))(a1);
		}

	};
