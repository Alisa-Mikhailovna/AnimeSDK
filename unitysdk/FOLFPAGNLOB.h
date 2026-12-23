#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CelestialBodyType.h"
#include "unitysdk/HGEGFCADEEC.h"
#include "unitysdk/UnityEngine/Vector2.h"
class PEKCKMDIAFL;
namespace System { class String; }

#define FOLFPAGNLOB_CTOR_OFFSET UNITYSDK_OFFSET(0x17321E10)
#define FOLFPAGNLOB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17321EA0)

inline static constexpr unsigned int FOLFPAGNLOB_TypeDefinitionIndex = 72970;

	class FOLFPAGNLOB : public ::HGEGFCADEEC
	{
	public:
		::PEKCKMDIAFL* CCDHDAGPMNA; // 0x28
		::System::Single JEJPHFEPFPN; // 0x30
		::UnityEngine::Vector2 HMAGPLNGNMP; // 0x34
		::CelestialBodyType DJGDEEGEPCJ; // 0x3C
		::System::Single DMMINDDMKGC; // 0x40
		::System::Void _ctor(::System::String* a1, ::CelestialBodyType a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::CelestialBodyType))((::PBYTE)hIl2Cpp + FOLFPAGNLOB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void JLANKNHFKCN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOLFPAGNLOB_JLANKNHFKCN_OFFSET))(this);
		}

	};
