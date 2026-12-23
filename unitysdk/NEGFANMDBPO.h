#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class SpritePresetRecord; }
namespace System { class String; }
namespace UnityEngine { class Component; }

#define NEGFANMDBPO_CTOR_OFFSET UNITYSDK_OFFSET(0xCBDA000)
#define NEGFANMDBPO_DPGCMNFJCOH_OFFSET UNITYSDK_OFFSET(0xCBD9D80)
#define NEGFANMDBPO_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xCBD9A50)

inline static constexpr unsigned int NEGFANMDBPO_TypeDefinitionIndex = 72188;

	class NEGFANMDBPO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGFANMDBPO_CTOR_OFFSET))(this);
		}

		::System::Void PKADDEPKJFN(::UnityEngine::Component* a1, ::RPG::GameCore::SpritePresetRecord* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Component*, ::RPG::GameCore::SpritePresetRecord*))((::PBYTE)hIl2Cpp + NEGFANMDBPO_PKADDEPKJFN_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::SpritePresetRecord* DPGCMNFJCOH(::UnityEngine::Component* a1, ::System::String* a2)
		{
			return ((::RPG::GameCore::SpritePresetRecord*(*)(::PVOID, ::UnityEngine::Component*, ::System::String*))((::PBYTE)hIl2Cpp + NEGFANMDBPO_DPGCMNFJCOH_OFFSET))(this, a1, a2);
		}

	};
