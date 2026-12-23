#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1110_5F4DB88146A2BDD5_METHOD_1_OFFSET UNITYSDK_OFFSET(0x163154C0)
#define CLASS_1110_5F4DB88146A2BDD5_METHOD_2_OFFSET UNITYSDK_OFFSET(0x163150C0)
#define CLASS_1110_5F4DB88146A2BDD5_METHOD_OFFSET UNITYSDK_OFFSET(0x16315710)

inline static constexpr unsigned int Class_1110_5F4DB88146A2BDD5_TypeDefinitionIndex = 53575;

	class Class_1110_5F4DB88146A2BDD5 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1110_5F4DB88146A2BDD5_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1110_5F4DB88146A2BDD5_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1110_5F4DB88146A2BDD5_METHOD_2_OFFSET))(a1);
		}

	};
