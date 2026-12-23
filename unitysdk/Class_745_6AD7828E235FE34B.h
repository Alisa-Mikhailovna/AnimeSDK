#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_745_6AD7828E235FE34B_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16240840)
#define CLASS_745_6AD7828E235FE34B_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16240440)
#define CLASS_745_6AD7828E235FE34B_METHOD_OFFSET UNITYSDK_OFFSET(0x16240A70)

inline static constexpr unsigned int Class_745_6AD7828E235FE34B_TypeDefinitionIndex = 53210;

	class Class_745_6AD7828E235FE34B : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_745_6AD7828E235FE34B_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_745_6AD7828E235FE34B_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_745_6AD7828E235FE34B_METHOD_2_OFFSET))(a1);
		}

	};
