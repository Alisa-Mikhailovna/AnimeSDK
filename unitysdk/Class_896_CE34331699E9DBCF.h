#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_896_CE34331699E9DBCF_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1627C680)
#define CLASS_896_CE34331699E9DBCF_METHOD_2_OFFSET UNITYSDK_OFFSET(0x1627C280)
#define CLASS_896_CE34331699E9DBCF_METHOD_OFFSET UNITYSDK_OFFSET(0x1627C8B0)

inline static constexpr unsigned int Class_896_CE34331699E9DBCF_TypeDefinitionIndex = 53361;

	class Class_896_CE34331699E9DBCF : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_896_CE34331699E9DBCF_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_896_CE34331699E9DBCF_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_896_CE34331699E9DBCF_METHOD_2_OFFSET))(a1);
		}

	};
