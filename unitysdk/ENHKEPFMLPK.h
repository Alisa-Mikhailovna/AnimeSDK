#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class ENHKEPFMLPK;
class FCOEMCEDLNL;

#define ENHKEPFMLPK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE017A0)
#define ENHKEPFMLPK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE017B0)
#define ENHKEPFMLPK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE01760)

inline static constexpr unsigned int ENHKEPFMLPK_TypeDefinitionIndex = 20846;

	class ENHKEPFMLPK : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Boolean DKAFAJBFFBI; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHKEPFMLPK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::ENHKEPFMLPK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ENHKEPFMLPK*))((::PBYTE)hIl2Cpp + ENHKEPFMLPK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::ENHKEPFMLPK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::ENHKEPFMLPK*))((::PBYTE)hIl2Cpp + ENHKEPFMLPK_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
