#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace UnityEngine { class GameObject; }

#define GAMEPLAYWAVERENDERER_WAVEOBJECTENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1761C0E0)

inline static constexpr unsigned int GameplayWaveRenderer_WaveObjectEntry_TypeDefinitionIndex = 49189;

	class GameplayWaveRenderer_WaveObjectEntry : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* target; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEPLAYWAVERENDERER_WAVEOBJECTENTRY_CTOR_OFFSET))(this);
		}

	};
