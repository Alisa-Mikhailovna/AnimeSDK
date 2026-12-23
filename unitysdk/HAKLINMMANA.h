#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class HAKLINMMANA;

#define HAKLINMMANA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEDDFE0)
#define HAKLINMMANA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEDDFF0)
#define HAKLINMMANA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEDDFB0)

inline static constexpr unsigned int HAKLINMMANA_TypeDefinitionIndex = 20845;

	class HAKLINMMANA : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::UInt32 MLDLOJJBIJD; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAKLINMMANA_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HAKLINMMANA* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HAKLINMMANA*))((::PBYTE)hIl2Cpp + HAKLINMMANA_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HAKLINMMANA* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HAKLINMMANA*))((::PBYTE)hIl2Cpp + HAKLINMMANA_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
