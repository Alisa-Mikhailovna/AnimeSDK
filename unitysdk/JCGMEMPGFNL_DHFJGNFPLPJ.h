#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class StageBattleEventRow; }

#define JCGMEMPGFNL_DHFJGNFPLPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBFABD10)
#define JCGMEMPGFNL_DHFJGNFPLPJ_MDOFJHCLPAC_OFFSET UNITYSDK_OFFSET(0xBFACC20)

inline static constexpr unsigned int JCGMEMPGFNL_DHFJGNFPLPJ_TypeDefinitionIndex = 58548;

	class JCGMEMPGFNL_DHFJGNFPLPJ : public ::System::Object
	{
	public:
		::RPG::GameCore::StageBattleEventRow* FDKPNKAGNFO; // 0x10
		::System::Int32 AHADHGCOFGI; // 0x18
		::System::Int32 HIJFONCLIEC; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGMEMPGFNL_DHFJGNFPLPJ_CTOR_OFFSET))(this);
		}

		::System::UInt32 MDOFJHCLPAC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGMEMPGFNL_DHFJGNFPLPJ_MDOFJHCLPAC_OFFSET))(this);
		}

	};
