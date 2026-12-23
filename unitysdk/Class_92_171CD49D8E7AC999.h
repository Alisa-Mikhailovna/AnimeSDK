#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_92_171CD49D8E7AC999_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16FBB680)
#define CLASS_92_171CD49D8E7AC999_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16FBB250)
#define CLASS_92_171CD49D8E7AC999_METHOD_OFFSET UNITYSDK_OFFSET(0x16FBB910)

inline static constexpr unsigned int Class_92_171CD49D8E7AC999_TypeDefinitionIndex = 52523;

	class Class_92_171CD49D8E7AC999 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_92_171CD49D8E7AC999_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_92_171CD49D8E7AC999_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_92_171CD49D8E7AC999_METHOD_2_OFFSET))(a1);
		}

	};
