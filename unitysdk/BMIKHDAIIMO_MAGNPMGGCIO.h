#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPKACEPPPCA.h"
class BMIKHDAIIMO;
namespace RPG::Client::OpenWorld { class StreamingItemData; }
namespace UnityEngine { class GameObject; }

#define BMIKHDAIIMO_MAGNPMGGCIO_CTOR_OFFSET UNITYSDK_OFFSET(0xCE1DCF0)
#define BMIKHDAIIMO_MAGNPMGGCIO_FMPHNNADJPE_OFFSET UNITYSDK_OFFSET(0xCE25530)
#define BMIKHDAIIMO_MAGNPMGGCIO_JBJJNKOCGBE_OFFSET UNITYSDK_OFFSET(0xCE253F0)

inline static constexpr unsigned int BMIKHDAIIMO_MAGNPMGGCIO_TypeDefinitionIndex = 77235;

	class BMIKHDAIIMO_MAGNPMGGCIO : public ::HPKACEPPPCA
	{
	public:
		::BMIKHDAIIMO* PPNBGHOPMNB; // 0x80
		::System::Void _ctor(::BMIKHDAIIMO* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BMIKHDAIIMO*, ::RPG::Client::OpenWorld::StreamingItemData*))((::PBYTE)hIl2Cpp + BMIKHDAIIMO_MAGNPMGGCIO_CTOR_OFFSET))(this, a1, a2);
		}

		::UnityEngine::GameObject* JBJJNKOCGBE()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + BMIKHDAIIMO_MAGNPMGGCIO_JBJJNKOCGBE_OFFSET))(this);
		}

		::System::Void FMPHNNADJPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMIKHDAIIMO_MAGNPMGGCIO_FMPHNNADJPE_OFFSET))(this);
		}

	};
