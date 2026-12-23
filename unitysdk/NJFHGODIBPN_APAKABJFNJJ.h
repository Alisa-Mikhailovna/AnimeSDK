#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }

#define NJFHGODIBPN_APAKABJFNJJ_BJPFKNECHPL_OFFSET UNITYSDK_OFFSET(0xCCA02E0)
#define NJFHGODIBPN_APAKABJFNJJ_CFCJEFIECNK_OFFSET UNITYSDK_OFFSET(0xCCA0270)
#define NJFHGODIBPN_APAKABJFNJJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCCA03A0)
#define NJFHGODIBPN_APAKABJFNJJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCCA0350)
#define NJFHGODIBPN_APAKABJFNJJ_OCOGKAHEEHI_OFFSET UNITYSDK_OFFSET(0xCCA0260)

inline static constexpr unsigned int NJFHGODIBPN_APAKABJFNJJ_TypeDefinitionIndex = 59349;

	class NJFHGODIBPN_APAKABJFNJJ : public ::System::Object
	{
	public:
		::System::Action* KGOIGDGEJFE; // 0x10
		::System::Boolean GLDEBFOKEMJ; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJFHGODIBPN_APAKABJFNJJ_CTOR_OFFSET))(this);
		}

		::System::Action* OCOGKAHEEHI()
		{
			return ((::System::Action*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJFHGODIBPN_APAKABJFNJJ_OCOGKAHEEHI_OFFSET))(this);
		}

		::System::Void CFCJEFIECNK(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NJFHGODIBPN_APAKABJFNJJ_CFCJEFIECNK_OFFSET))(this, a1);
		}

		::System::Void BJPFKNECHPL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJFHGODIBPN_APAKABJFNJJ_BJPFKNECHPL_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJFHGODIBPN_APAKABJFNJJ_DISPOSE_OFFSET))(this);
		}

	};
