#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class CBJAAOJNEEN;
class FCOEMCEDLNL;

#define CBJAAOJNEEN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB92670)
#define CBJAAOJNEEN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB92680)
#define CBJAAOJNEEN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB92640)

inline static constexpr unsigned int CBJAAOJNEEN_TypeDefinitionIndex = 20848;

	class CBJAAOJNEEN : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::UInt32 KMAAFAEHIGB; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBJAAOJNEEN_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CBJAAOJNEEN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::CBJAAOJNEEN*))((::PBYTE)hIl2Cpp + CBJAAOJNEEN_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::CBJAAOJNEEN* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::CBJAAOJNEEN*))((::PBYTE)hIl2Cpp + CBJAAOJNEEN_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
