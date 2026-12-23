#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLASS_890_9049FEC006B2F784_METHOD_1_OFFSET UNITYSDK_OFFSET(0x1627A0C0)
#define CLASS_890_9049FEC006B2F784_METHOD_2_OFFSET UNITYSDK_OFFSET(0x16279CC0)
#define CLASS_890_9049FEC006B2F784_METHOD_OFFSET UNITYSDK_OFFSET(0x1627A310)

inline static constexpr unsigned int Class_890_9049FEC006B2F784_TypeDefinitionIndex = 53355;

	class Class_890_9049FEC006B2F784 : public ::System::Object
	{
	public:
		::System::Void Method_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLASS_890_9049FEC006B2F784_METHOD_OFFSET))(this);
		}

		static ::System::Void Method_1_1(::System::IntPtr a1)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_890_9049FEC006B2F784_METHOD_1_OFFSET))(a1);
		}

		static ::System::Int32 Method_2_2(::System::IntPtr a1)
		{
			return ((::System::Int32(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + CLASS_890_9049FEC006B2F784_METHOD_2_OFFSET))(a1);
		}

	};
