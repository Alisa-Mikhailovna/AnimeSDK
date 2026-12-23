#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_862_FBE2723CDA64A98E_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1626EEC0)
#define CLASS_862_FBE2723CDA64A98E_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1626EAC0)
#define CLASS_862_FBE2723CDA64A98E_METHOD_OFFSET UNITYSDK_OFFSET(0x1626F0F0)

inline static constexpr unsigned int Class_862_FBE2723CDA64A98E_TypeDefinitionIndex = 53327;

	class Class_862_FBE2723CDA64A98E : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_862_FBE2723CDA64A98E_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_862_FBE2723CDA64A98E_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_862_FBE2723CDA64A98E_METHOD_2_OFFSET))(a1);
		}

	};
