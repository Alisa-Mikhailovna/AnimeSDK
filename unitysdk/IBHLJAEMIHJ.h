#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class IDisposable; }
namespace System { class String; }

#define IBHLJAEMIHJ_CTOR_OFFSET UNITYSDK_OFFSET(0x17923F40)
#define IBHLJAEMIHJ_EJDMHKBGIOF_OFFSET UNITYSDK_OFFSET(0x17923D10)
#define IBHLJAEMIHJ_ONDFHJDKNHP_OFFSET UNITYSDK_OFFSET(0x17923E40)

inline static constexpr unsigned int IBHLJAEMIHJ_TypeDefinitionIndex = 86035;

	class IBHLJAEMIHJ : public ::System::Object
	{
	public:
		// static const ::System::String* OJNJIODNGEH; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHLJAEMIHJ_CTOR_OFFSET))(this);
		}

		::System::IDisposable* EJDMHKBGIOF()
		{
			return ((::System::IDisposable*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHLJAEMIHJ_EJDMHKBGIOF_OFFSET))(this);
		}

		::System::Void ONDFHJDKNHP(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + IBHLJAEMIHJ_ONDFHJDKNHP_OFFSET))(this, a1);
		}

	};
