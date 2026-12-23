#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_911_079381FFBEFCC6AD_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16282580)
#define CLASS_911_079381FFBEFCC6AD_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16282180)
#define CLASS_911_079381FFBEFCC6AD_METHOD_OFFSET UNITYSDK_OFFSET(0x162827D0)

inline static constexpr unsigned int Class_911_079381FFBEFCC6AD_TypeDefinitionIndex = 53376;

	class Class_911_079381FFBEFCC6AD : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_911_079381FFBEFCC6AD_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_911_079381FFBEFCC6AD_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_911_079381FFBEFCC6AD_METHOD_2_OFFSET))(a1);
		}

	};
