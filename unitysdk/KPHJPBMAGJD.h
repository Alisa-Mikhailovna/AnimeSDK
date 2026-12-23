#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGJEMEHMBNL.h"
#include "unitysdk/UnityEngine/Vector3.h"
class NAOKFLDEDBJ;
namespace RPG::GameCore { class CameraForwardWithDetectProjectileData; }
namespace UnityEngine { class Collider; }

#define KPHJPBMAGJD_ALDEADLODCF_OFFSET UNITYSDK_OFFSET(0xC57EC50)
#define KPHJPBMAGJD_CMGKENHAHGP_OFFSET UNITYSDK_OFFSET(0xC57DAB0)
#define KPHJPBMAGJD_CTOR_OFFSET UNITYSDK_OFFSET(0xC57D740)
#define KPHJPBMAGJD_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0xC57EDE0)
#define KPHJPBMAGJD_IAOOOGMDPAK_OFFSET UNITYSDK_OFFSET(0xC57DE20)
#define KPHJPBMAGJD_JNMKCFMJPHN_OFFSET UNITYSDK_OFFSET(0xC57DF90)
#define KPHJPBMAGJD_KFLNENIGDIN_OFFSET UNITYSDK_OFFSET(0xC57EA20)
#define KPHJPBMAGJD_MAEIFPKILNB_OFFSET UNITYSDK_OFFSET(0xC57DB30)
#define KPHJPBMAGJD_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xC57D7A0)
#define KPHJPBMAGJD_NNALPNDFFIJ_OFFSET UNITYSDK_OFFSET(0xC57E0C0)
#define KPHJPBMAGJD_PGKPGNJJMMB_OFFSET UNITYSDK_OFFSET(0xC57EB40)

inline static constexpr unsigned int KPHJPBMAGJD_TypeDefinitionIndex = 57034;

	class KPHJPBMAGJD : public ::GGJEMEHMBNL
	{
	public:
		::RPG::GameCore::CameraForwardWithDetectProjectileData* FPGPHIEOMFL; // 0x48
		::UnityEngine::Collider* GEDMHBDAPGC; // 0x50
		::System::Boolean OOFAAJKBFBH; // 0x58
		::System::Void _ctor(::NAOKFLDEDBJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NAOKFLDEDBJ*))((::PBYTE)hIl2Cpp + KPHJPBMAGJD_CTOR_OFFSET))(this, a1);
		}

		::System::Void MGFLFCHMGPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHJPBMAGJD_MGFLFCHMGPA_OFFSET))(this);
		}

		::System::Void CMGKENHAHGP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHJPBMAGJD_CMGKENHAHGP_OFFSET))(this);
		}

		::System::Void MAEIFPKILNB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHJPBMAGJD_MAEIFPKILNB_OFFSET))(this);
		}

		::System::Void IAOOOGMDPAK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHJPBMAGJD_IAOOOGMDPAK_OFFSET))(this);
		}

		::UnityEngine::Vector3 JNMKCFMJPHN()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHJPBMAGJD_JNMKCFMJPHN_OFFSET))(this);
		}

		::UnityEngine::Vector3 NNALPNDFFIJ()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHJPBMAGJD_NNALPNDFFIJ_OFFSET))(this);
		}

		::System::Void KFLNENIGDIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHJPBMAGJD_KFLNENIGDIN_OFFSET))(this);
		}

		::System::Void PGKPGNJJMMB(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + KPHJPBMAGJD_PGKPGNJJMMB_OFFSET))(this, a1);
		}

		::System::Void ALDEADLODCF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPHJPBMAGJD_ALDEADLODCF_OFFSET))(this);
		}

		::System::Void GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + KPHJPBMAGJD_GOLCDGNLEKL_OFFSET))(this, a1, a2);
		}

	};
