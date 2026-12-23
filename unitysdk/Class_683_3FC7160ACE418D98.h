#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_683_3FC7160ACE418D98_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16227F10)
#define CLASS_683_3FC7160ACE418D98_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16227B10)
#define CLASS_683_3FC7160ACE418D98_METHOD_OFFSET UNITYSDK_OFFSET(0x16228160)

inline static constexpr unsigned int Class_683_3FC7160ACE418D98_TypeDefinitionIndex = 53148;

	class Class_683_3FC7160ACE418D98 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_683_3FC7160ACE418D98_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_683_3FC7160ACE418D98_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_683_3FC7160ACE418D98_METHOD_2_OFFSET))(a1);
		}

	};
