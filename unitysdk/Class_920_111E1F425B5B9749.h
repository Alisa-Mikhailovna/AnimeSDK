#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_920_111E1F425B5B9749_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16285EC0)
#define CLASS_920_111E1F425B5B9749_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16285AC0)
#define CLASS_920_111E1F425B5B9749_METHOD_OFFSET UNITYSDK_OFFSET(0x16286110)

inline static constexpr unsigned int Class_920_111E1F425B5B9749_TypeDefinitionIndex = 53385;

	class Class_920_111E1F425B5B9749 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_920_111E1F425B5B9749_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_920_111E1F425B5B9749_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_920_111E1F425B5B9749_METHOD_2_OFFSET))(a1);
		}

	};
