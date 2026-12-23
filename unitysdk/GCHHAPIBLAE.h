#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class GCHHAPIBLAE;

#define GCHHAPIBLAE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE87360)
#define GCHHAPIBLAE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE87370)
#define GCHHAPIBLAE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE872A0)

inline static constexpr unsigned int GCHHAPIBLAE_TypeDefinitionIndex = 20849;

	class GCHHAPIBLAE : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHHAPIBLAE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GCHHAPIBLAE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GCHHAPIBLAE*))((::PBYTE)hIl2Cpp + GCHHAPIBLAE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GCHHAPIBLAE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::GCHHAPIBLAE*))((::PBYTE)hIl2Cpp + GCHHAPIBLAE_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
