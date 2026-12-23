#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/AttackDamageType.h"
#include "unitysdk/RPG/GameCore/AvatarBaseType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TextID.h"
class CFIHNPKOEMD;
class IJIKGJLLLBK;
class LCJIAMCDDFL;
class NOBCAKJMGPH;
namespace RPG::AvatarSystem { class AvatarPath; }

#define FPMGNALPHAG_BHODBHGCDAM_OFFSET UNITYSDK_OFFSET(0x17351320)
#define FPMGNALPHAG_CTOR_OFFSET UNITYSDK_OFFSET(0x17351310)
#define FPMGNALPHAG_EAONACNGONC_OFFSET UNITYSDK_OFFSET(0x17351390)
#define FPMGNALPHAG_GHBAOILNBJP_OFFSET UNITYSDK_OFFSET(0x17351470)
#define FPMGNALPHAG_LEAFDECAGPG_OFFSET UNITYSDK_OFFSET(0x17351400)

inline static constexpr unsigned int FPMGNALPHAG_TypeDefinitionIndex = 65299;

	class FPMGNALPHAG : public ::System::Object
	{
	public:
		::CFIHNPKOEMD* IHDDOFNEOFM; // 0x10
		::IJIKGJLLLBK* ECPGNFAMGBB; // 0x18
		::NOBCAKJMGPH* NMOFDCOMEOD; // 0x20
		::System::Void _ctor(::CFIHNPKOEMD* a1, ::NOBCAKJMGPH* a2, ::IJIKGJLLLBK* a3)
		{
			return ((::System::Void(*)(::PVOID, ::CFIHNPKOEMD*, ::NOBCAKJMGPH*, ::IJIKGJLLLBK*))((::PBYTE)hIl2Cpp + FPMGNALPHAG_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::LCJIAMCDDFL* BHODBHGCDAM(::RPG::GameCore::AttackDamageType a1)
		{
			return ((::LCJIAMCDDFL*(*)(::PVOID, ::RPG::GameCore::AttackDamageType))((::PBYTE)hIl2Cpp + FPMGNALPHAG_BHODBHGCDAM_OFFSET))(this, a1);
		}

		::RPG::AvatarSystem::AvatarPath* EAONACNGONC(::RPG::GameCore::AvatarBaseType a1, ::System::UInt32 a2)
		{
			return ((::RPG::AvatarSystem::AvatarPath*(*)(::PVOID, ::RPG::GameCore::AvatarBaseType, ::System::UInt32))((::PBYTE)hIl2Cpp + FPMGNALPHAG_EAONACNGONC_OFFSET))(this, a1, a2);
		}

		::RPG::AvatarSystem::AvatarPath* LEAFDECAGPG(::RPG::GameCore::AvatarBaseType a1)
		{
			return ((::RPG::AvatarSystem::AvatarPath*(*)(::PVOID, ::RPG::GameCore::AvatarBaseType))((::PBYTE)hIl2Cpp + FPMGNALPHAG_LEAFDECAGPG_OFFSET))(this, a1);
		}

		::RPG::Client::TextID GHBAOILNBJP(::System::UInt32 a1)
		{
			return ((::RPG::Client::TextID(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FPMGNALPHAG_GHBAOILNBJP_OFFSET))(this, a1);
		}

	};
