#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class OPNOBJODBOJ;

#define OPNOBJODBOJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F360BB0)
#define OPNOBJODBOJ_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F360BC0)
#define OPNOBJODBOJ_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F360B80)

inline static constexpr unsigned int OPNOBJODBOJ_TypeDefinitionIndex = 20844;

	class OPNOBJODBOJ : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::UInt32 KMAAFAEHIGB; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNOBJODBOJ_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OPNOBJODBOJ* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::OPNOBJODBOJ*))((::PBYTE)hIl2Cpp + OPNOBJODBOJ_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OPNOBJODBOJ* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::OPNOBJODBOJ*))((::PBYTE)hIl2Cpp + OPNOBJODBOJ_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
