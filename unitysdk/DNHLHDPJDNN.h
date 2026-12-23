#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TeamType.h"
class EKFMIDBJDIA;
namespace RPG::GameCore { class ByCheckTurnCountMatch; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TaskContext; }

#define DNHLHDPJDNN_COAGLHPJJII_OFFSET UNITYSDK_OFFSET(0x13E19B60)
#define DNHLHDPJDNN_CTOR_OFFSET UNITYSDK_OFFSET(0x13E198F0)
#define DNHLHDPJDNN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E199E0)
#define DNHLHDPJDNN_EVALUATE_OFFSET UNITYSDK_OFFSET(0x13E19AB0)
#define DNHLHDPJDNN_GGHIDBNAJFA_OFFSET UNITYSDK_OFFSET(0x13E19CB0)

inline static constexpr unsigned int DNHLHDPJDNN_TypeDefinitionIndex = 60344;

	class DNHLHDPJDNN
	{
	public:
		::RPG::GameCore::GameEntity* KCKEHDGBGGG; // 0x28
		::System::UInt32 IHCPGAIAJBL; // 0x30
		::RPG::GameCore::TeamType AKCDGGOOBKG; // 0x34
		::System::UInt32 EKEOEPKNJDC; // 0x38
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ByCheckTurnCountMatch* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ByCheckTurnCountMatch*))((::PBYTE)hIl2Cpp + DNHLHDPJDNN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHLHDPJDNN_DISPOSE_OFFSET))(this);
		}

		::System::Boolean Evaluate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHLHDPJDNN_EVALUATE_OFFSET))(this);
		}

		::System::Void COAGLHPJJII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNHLHDPJDNN_COAGLHPJJII_OFFSET))(this);
		}

		::System::Void GGHIDBNAJFA(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + DNHLHDPJDNN_GGHIDBNAJFA_OFFSET))(this, a1);
		}

	};
