#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_1381_1DF10BAE8DEB482E_METHOD_1_OFFSET UNITYSDK_OFFSET(0x16388720)
#define CLASS_1381_1DF10BAE8DEB482E_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16388320)
#define CLASS_1381_1DF10BAE8DEB482E_METHOD_OFFSET UNITYSDK_OFFSET(0x16388950)

inline static constexpr unsigned int Class_1381_1DF10BAE8DEB482E_TypeDefinitionIndex = 53849;

	class Class_1381_1DF10BAE8DEB482E : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_1381_1DF10BAE8DEB482E_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1381_1DF10BAE8DEB482E_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_1381_1DF10BAE8DEB482E_METHOD_2_OFFSET))(a1);
		}

	};
