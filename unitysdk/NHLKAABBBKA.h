#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CIEKNKNAHMB;
class CILLDIMPAIN;
class EHIOLMFKBNL;
class MJCJNOKLLHC;
class NOFNFDFIEJB;
namespace RPG::GameCore { class BangbooVsChenlingLevelConfig; }

#define NHLKAABBBKA_CTOR_OFFSET UNITYSDK_OFFSET(0xCC5BF00)
#define NHLKAABBBKA_DJMAKDCNPDA_OFFSET UNITYSDK_OFFSET(0xCC5C080)
#define NHLKAABBBKA_JMKDKAKOEKJ_OFFSET UNITYSDK_OFFSET(0xCC5C730)
#define NHLKAABBBKA_KFOJKNMKOEM_OFFSET UNITYSDK_OFFSET(0xCC5C320)
#define NHLKAABBBKA_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xCC5C2C0)

inline static constexpr unsigned int NHLKAABBBKA_TypeDefinitionIndex = 82557;

	class NHLKAABBBKA : public ::System::Object
	{
	public:
		::NOFNFDFIEJB* EIKFIOCHJIL; // 0x10
		::CIEKNKNAHMB* IKDHAMAGMHI; // 0x18
		::MJCJNOKLLHC* MIPPNCGOJNM; // 0x20
		::EHIOLMFKBNL* IPOEOIKANGP; // 0x28
		::CILLDIMPAIN* FKINCGODJEP; // 0x30
		::System::Void _ctor(::CILLDIMPAIN* a1, ::MJCJNOKLLHC* a2, ::CIEKNKNAHMB* a3, ::EHIOLMFKBNL* a4, ::NOFNFDFIEJB* a5)
		{
			return ((::System::Void(*)(::PVOID, ::CILLDIMPAIN*, ::MJCJNOKLLHC*, ::CIEKNKNAHMB*, ::EHIOLMFKBNL*, ::NOFNFDFIEJB*))((::PBYTE)hIl2Cpp + NHLKAABBBKA_CTOR_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void DJMAKDCNPDA(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLevelConfig*))((::PBYTE)hIl2Cpp + NHLKAABBBKA_DJMAKDCNPDA_OFFSET))(this, a1);
		}

		::System::Void OINBDMGFFJL(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLevelConfig*))((::PBYTE)hIl2Cpp + NHLKAABBBKA_OINBDMGFFJL_OFFSET))(this, a1);
		}

		::System::Void KFOJKNMKOEM(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLevelConfig*))((::PBYTE)hIl2Cpp + NHLKAABBBKA_KFOJKNMKOEM_OFFSET))(this, a1);
		}

		::System::Void JMKDKAKOEKJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHLKAABBBKA_JMKDKAKOEKJ_OFFSET))(this);
		}

	};
