#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DEBEAKKOHLN;
namespace RPG::GameCore { class GameEntity; }
namespace UnityEngine { class GameObject; }

#define DHGOEMIJPCI_FHEPFDFMELN_CTOR_OFFSET UNITYSDK_OFFSET(0x109BFA70)

inline static constexpr unsigned int DHGOEMIJPCI_FHEPFDFMELN_TypeDefinitionIndex = 76622;

	class DHGOEMIJPCI_FHEPFDFMELN : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* KDIBGMJGPHG; // 0x10
		::UnityEngine::GameObject* NCHHLMEEMLC; // 0x18
		::DEBEAKKOHLN* EGOMDGLJIGG; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHGOEMIJPCI_FHEPFDFMELN_CTOR_OFFSET))(this);
		}

	};
