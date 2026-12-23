#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHHMPNJIIDI.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class BLGLCHAIDCK;
class FCOEMCEDLNL;
class PLHBGIAIELH;

#define BLGLCHAIDCK_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA01F30)
#define BLGLCHAIDCK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA01E50)
#define BLGLCHAIDCK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA01570)

inline static constexpr unsigned int BLGLCHAIDCK_TypeDefinitionIndex = 16755;

	class BLGLCHAIDCK : public ::RPG::GameCore::JsonConfig
	{
	public:
		::PLHBGIAIELH* EKIJFPIPCKF; // 0x10
		::BHHMPNJIIDI HILNFHCPEAD; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGLCHAIDCK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BLGLCHAIDCK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BLGLCHAIDCK*))((::PBYTE)hIl2Cpp + BLGLCHAIDCK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BLGLCHAIDCK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BLGLCHAIDCK*))((::PBYTE)hIl2Cpp + BLGLCHAIDCK_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
