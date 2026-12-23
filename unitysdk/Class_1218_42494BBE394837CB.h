#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1218_42494BBE394837CB_METHOD_1_OFFSET UNITYSDK_OFFSET(0x163401A0)
#define CLASS_1218_42494BBE394837CB_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1633FDA0)
#define CLASS_1218_42494BBE394837CB_METHOD_OFFSET UNITYSDK_OFFSET(0x163403F0)

inline static constexpr unsigned int Class_1218_42494BBE394837CB_TypeDefinitionIndex = 53683;

	class Class_1218_42494BBE394837CB : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1218_42494BBE394837CB_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1218_42494BBE394837CB_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1218_42494BBE394837CB_METHOD_2_OFFSET))(a1);
		}

	};
