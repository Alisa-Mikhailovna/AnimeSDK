#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HGKIKKOLLFA;
namespace RPG::Client { class MonsterHPBarStyle; }
namespace RPG::GameCore { class LevelUIComponent; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define IIOGEFLNOCE_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE60E0)

inline static constexpr unsigned int IIOGEFLNOCE_TypeDefinitionIndex = 75056;

	class IIOGEFLNOCE : public ::System::Object
	{
	public:
		::UnityEngine::UI::Text* IMBHJBAJJMF; // 0x10
		::UnityEngine::Transform* EGMMEEKIKMA; // 0x18
		::RPG::Client::MonsterHPBarStyle* AFKBNHEDIFB; // 0x20
		::UnityEngine::Transform* NEPPCIBOOAA; // 0x28
		::UnityEngine::UI::Text* IABIKOKLBLJ; // 0x30
		::RPG::GameCore::LevelUIComponent* DFHKMAHPJIB; // 0x38
		::HGKIKKOLLFA* IDJEEOFELEJ; // 0x40
		::UnityEngine::Transform* MJPMAPNJMNE; // 0x48
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIOGEFLNOCE_CTOR_OFFSET))(this);
		}

	};
