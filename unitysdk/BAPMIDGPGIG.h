#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class BAPMIDGPGIG;
class FCOEMCEDLNL;

#define BAPMIDGPGIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED06120)
#define BAPMIDGPGIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED06130)
#define BAPMIDGPGIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED060F0)

inline static constexpr unsigned int BAPMIDGPGIG_TypeDefinitionIndex = 20847;

	class BAPMIDGPGIG : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Int32 OKMFOGLIGOI; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAPMIDGPGIG_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BAPMIDGPGIG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BAPMIDGPGIG*))((::PBYTE)hIl2Cpp + BAPMIDGPGIG_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BAPMIDGPGIG* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::BAPMIDGPGIG*))((::PBYTE)hIl2Cpp + BAPMIDGPGIG_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
