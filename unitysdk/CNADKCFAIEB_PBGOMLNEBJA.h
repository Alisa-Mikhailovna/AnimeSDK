#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CNADKCFAIEB_NLGGKHFDLHC;
class DCGIDEKLGAJ;
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }
namespace UnityEngine { class Animation; }

#define CNADKCFAIEB_PBGOMLNEBJA_CTOR_OFFSET UNITYSDK_OFFSET(0xEFE8ED0)

inline static constexpr unsigned int CNADKCFAIEB_PBGOMLNEBJA_TypeDefinitionIndex = 74760;

	class CNADKCFAIEB_PBGOMLNEBJA : public ::System::Object
	{
	public:
		::DCGIDEKLGAJ* JADKDJNDOJA; // 0x10
		::CNADKCFAIEB_NLGGKHFDLHC* ALDGODODEGC; // 0x18
		::System::String* JNNKONJGGMF; // 0x20
		::UnityEngine::Animation* KPKIECANFMN; // 0x28
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNADKCFAIEB_PBGOMLNEBJA_CTOR_OFFSET))(this);
		}

	};
