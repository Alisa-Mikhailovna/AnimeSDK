#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_983_0F283C3CF8571583_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1629EF20)
#define CLASS_983_0F283C3CF8571583_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1629EB20)
#define CLASS_983_0F283C3CF8571583_METHOD_OFFSET UNITYSDK_OFFSET(0x1629F170)

inline static constexpr unsigned int Class_983_0F283C3CF8571583_TypeDefinitionIndex = 53448;

	class Class_983_0F283C3CF8571583 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_983_0F283C3CF8571583_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_983_0F283C3CF8571583_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_983_0F283C3CF8571583_METHOD_2_OFFSET))(a1);
		}

	};
