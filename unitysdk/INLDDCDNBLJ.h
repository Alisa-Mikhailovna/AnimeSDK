#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGJEMEHMBNL.h"
#include "unitysdk/UnityEngine/Vector3.h"
class NAOKFLDEDBJ;
namespace RPG::GameCore { class BGCurveWithDetectProjectileData; }
namespace RPG::GameCore { class MonoProjectileBGCurve; }
namespace UnityEngine { class Collider; }

#define INLDDCDNBLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBEAF5E0)
#define INLDDCDNBLJ_GOLCDGNLEKL_OFFSET UNITYSDK_OFFSET(0xBEB0080)
#define INLDDCDNBLJ_KFLNENIGDIN_OFFSET UNITYSDK_OFFSET(0xBEAF780)
#define INLDDCDNBLJ_LPOIOGGOBFI_OFFSET UNITYSDK_OFFSET(0xBEAFC70)
#define INLDDCDNBLJ_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0xBEAF700)
#define INLDDCDNBLJ_NGJMGGPIOIJ_OFFSET UNITYSDK_OFFSET(0xBEB0720)
#define INLDDCDNBLJ_NNALPNDFFIJ_OFFSET UNITYSDK_OFFSET(0xBEAFE30)
#define INLDDCDNBLJ_PGKPGNJJMMB_OFFSET UNITYSDK_OFFSET(0xBEAFF90)

inline static constexpr unsigned int INLDDCDNBLJ_TypeDefinitionIndex = 57030;

	class INLDDCDNBLJ : public ::GGJEMEHMBNL
	{
	public:
		::RPG::GameCore::BGCurveWithDetectProjectileData* FPGPHIEOMFL; // 0x48
		::UnityEngine::Collider* GEDMHBDAPGC; // 0x50
		::RPG::GameCore::MonoProjectileBGCurve* HBHMBJKBCMN; // 0x58
		::UnityEngine::Vector3 CLIOGBBJILH; // 0x60
		::UnityEngine::Vector3 JEKJEFELGLF; // 0x6C
		::UnityEngine::Vector3 MMMJAGICBDK; // 0x78
		::System::Boolean MDMAEPBKKEF; // 0x84
		::System::Boolean HOAGFGHBLJD; // 0x85
		::System::Boolean HGHPAOHCIAN; // 0x86
		::System::Byte _padding0[0x1];
		::System::Single FLBLLMPABOJ; // 0x88
		::System::Single NKOAMJFKKLH; // 0x8C
		::System::Void _ctor(::NAOKFLDEDBJ* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NAOKFLDEDBJ*))((::PBYTE)hIl2Cpp + INLDDCDNBLJ_CTOR_OFFSET))(this, a1);
		}

		::System::Void MGFLFCHMGPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLDDCDNBLJ_MGFLFCHMGPA_OFFSET))(this);
		}

		::System::Void KFLNENIGDIN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INLDDCDNBLJ_KFLNENIGDIN_OFFSET))(this);
		}

		::UnityEngine::Vector3 NNALPNDFFIJ()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + INLDDCDNBLJ_NNALPNDFFIJ_OFFSET))(this);
		}

		::System::Void LPOIOGGOBFI(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + INLDDCDNBLJ_LPOIOGGOBFI_OFFSET))(this, a1);
		}

		::System::Void PGKPGNJJMMB(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + INLDDCDNBLJ_PGKPGNJJMMB_OFFSET))(this, a1);
		}

		::System::Void GOLCDGNLEKL(::System::Single a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + INLDDCDNBLJ_GOLCDGNLEKL_OFFSET))(this, a1, a2);
		}

		::System::Single NGJMGGPIOIJ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + INLDDCDNBLJ_NGJMGGPIOIJ_OFFSET))(this);
		}

	};
