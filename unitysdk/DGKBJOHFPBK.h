#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ModifierAddReason.h"
#include "unitysdk/RPG/GameCore/ModifierStackingFlag.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/System/Nullable_1.h"
class DGKBJOHFPBK;
class MBBEBLGELAP;
class PGJINBJDAHN;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TurnBasedModifierInstance; }
namespace System { class String; }

#define DGKBJOHFPBK_CCTOR_OFFSET UNITYSDK_OFFSET(0x103643E0)
#define DGKBJOHFPBK_CLEAR_OFFSET UNITYSDK_OFFSET(0x10364330)
#define DGKBJOHFPBK_CTOR_OFFSET UNITYSDK_OFFSET(0x103643A0)
#define DGKBJOHFPBK_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0x103641C0)

inline static constexpr unsigned int DGKBJOHFPBK_TypeDefinitionIndex = 58172;

	class DGKBJOHFPBK
	{
	public:
		::System::String* BFHDJGEIGBC; // 0x18
		::MBBEBLGELAP* KPLILJJOOGI; // 0x20
		::RPG::GameCore::GameEntity* MFIEDDGBIPH; // 0x28
		::System::String* MKFEAAIKJNA; // 0x30
		::RPG::GameCore::TurnBasedModifierInstance* AMLKIGFLNHI; // 0x38
		::PGJINBJDAHN* PMCDOCGAOIN; // 0x40
		::System::Single OCAGLPIKAKC; // 0x48
		::System::Nullable_1<::System::Int32> AAIKGIBKHBH; // 0x4C
		::System::Single FGGHHEIIFEL; // 0x54
		::System::Nullable_1<::System::Int32> MJPNFNMGANM; // 0x58
		::RPG::GameCore::ModifierStackingFlag MLLIBMECPGM; // 0x60
		::RPG::MVector3 HNNPEMAPANP; // 0x64
		::System::Nullable_1<::System::Int32> OEODJDBGBIF; // 0x70
		::System::Nullable_1<::System::Int32> BNJBNIIDHJN; // 0x78
		::System::Boolean CPFEDPAGDFF; // 0x80
		::System::Boolean BAGDOPLOCCG; // 0x81
		::System::Boolean ADMJLNEDMDG; // 0x82
		::System::Boolean JILEMDKEOKL; // 0x83
		::System::Boolean BPEKOACCGHK; // 0x84
		::System::Boolean LDGDOCAGNEE; // 0x85
		::System::Boolean DNNKBICNJOA; // 0x86
		::System::Byte _padding0[0x1];
		::RPG::GameCore::ModifierAddReason HBGNJPJNLIJ; // 0x88
		::System::Boolean APFPPJAKNBF; // 0x8C
		::System::Boolean ICMOLOJEKDF; // 0x8D
		::System::Byte _padding1[0x2];
		::System::Nullable_1<::System::Int32> DIIGMKEAKCD; // 0x90
		::System::Single LDFKGILGIOA; // 0x98
		static ::DGKBJOHFPBK** StaticGet_JNKBIGPJDNK()
		{
			return (::DGKBJOHFPBK**)UnitySDK::FromName("", "DGKBJOHFPBK")->GetStaticField(0x31D50);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKBJOHFPBK_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DGKBJOHFPBK_CCTOR_OFFSET))();
		}

		::System::Void PPEGOIODAKI(::DGKBJOHFPBK* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DGKBJOHFPBK*))((::PBYTE)hIl2Cpp + DGKBJOHFPBK_PPEGOIODAKI_OFFSET))(this, a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGKBJOHFPBK_CLEAR_OFFSET))(this);
		}

	};
