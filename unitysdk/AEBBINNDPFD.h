#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class AEBBINNDPFD;
class FCOEMCEDLNL;
namespace RPG::GameCore { class DynamicFloat; }

#define AEBBINNDPFD_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECBFEB0)
#define AEBBINNDPFD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ECBFEC0)
#define AEBBINNDPFD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ECBFE80)

inline static constexpr unsigned int AEBBINNDPFD_TypeDefinitionIndex = 23377;

	class AEBBINNDPFD : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::DynamicFloat* AMHGLPIJMBN; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBBINNDPFD_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::AEBBINNDPFD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::AEBBINNDPFD*))((::PBYTE)hIl2Cpp + AEBBINNDPFD_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::AEBBINNDPFD* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::AEBBINNDPFD*))((::PBYTE)hIl2Cpp + AEBBINNDPFD_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
