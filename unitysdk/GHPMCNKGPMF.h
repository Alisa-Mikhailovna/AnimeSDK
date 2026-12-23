#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class GHPMCNKGPMF;
namespace RPG::GameCore { class DynamicValue; }
namespace System { class String; }

#define GHPMCNKGPMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEA9170)
#define GHPMCNKGPMF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEA9030)

inline static constexpr unsigned int GHPMCNKGPMF_TypeDefinitionIndex = 11704;

	class GHPMCNKGPMF : public ::System::Object
	{
	public:
		::System::String* CFIODNCJBKK; // 0x10
		::RPG::GameCore::DynamicValue* MNDFOPKBHKP; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHPMCNKGPMF_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GHPMCNKGPMF* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GHPMCNKGPMF*))((::PBYTE)hIl2Cpp + GHPMCNKGPMF_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
