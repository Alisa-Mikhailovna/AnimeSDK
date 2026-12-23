#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/RPG/GameCore/ModifierAddReason.h"
#include "unitysdk/RPG/GameCore/ModifierStackingFlag.h"
#include "unitysdk/RPG/MVector3.h"
#include "unitysdk/System/Nullable_1.h"
class MBBEBLGELAP;
class MNBNFBAMKKI;
class OEOLGJFLJDO;
class PGJINBJDAHN;
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }

#define OEOLGJFLJDO_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF11A10)
#define OEOLGJFLJDO_CLEAR_OFFSET UNITYSDK_OFFSET(0xCF11940)
#define OEOLGJFLJDO_CTOR_OFFSET UNITYSDK_OFFSET(0xCF119D0)
#define OEOLGJFLJDO_PPEGOIODAKI_OFFSET UNITYSDK_OFFSET(0xCF117E0)

inline static constexpr unsigned int OEOLGJFLJDO_TypeDefinitionIndex = 56083;

	class OEOLGJFLJDO
	{
	public:
		::RPG::GameCore::GameEntity* MFIEDDGBIPH; // 0x18
		::System::String* BFHDJGEIGBC; // 0x20
		::PGJINBJDAHN* PMCDOCGAOIN; // 0x28
		::System::String* MKFEAAIKJNA; // 0x30
		::MBBEBLGELAP* KPLILJJOOGI; // 0x38
		::MNBNFBAMKKI* AMLKIGFLNHI; // 0x40
		::System::Nullable_1<::RPG::GameCore::FixPoint> MJPNFNMGANM; // 0x48
		::System::Byte _padding0[0x8];
		::System::Single LDFKGILGIOA; // 0x58
		::System::Nullable_1<::System::Int32> OEODJDBGBIF; // 0x5C
		::RPG::MVector3 HNNPEMAPANP; // 0x64
		::System::Nullable_1<::System::Int32> BNJBNIIDHJN; // 0x70
		::System::Single OCAGLPIKAKC; // 0x78
		::System::Nullable_1<::System::Int32> AAIKGIBKHBH; // 0x7C
		::RPG::GameCore::ModifierAddReason HBGNJPJNLIJ; // 0x84
		::System::Boolean LDGDOCAGNEE; // 0x88
		::System::Boolean DNNKBICNJOA; // 0x89
		::System::Byte _padding1[0x2];
		::RPG::GameCore::ModifierStackingFlag MLLIBMECPGM; // 0x8C
		::System::Boolean APFPPJAKNBF; // 0x90
		::System::Boolean CPFEDPAGDFF; // 0x91
		::System::Boolean ADMJLNEDMDG; // 0x92
		::System::Boolean BPEKOACCGHK; // 0x93
		::System::Nullable_1<::System::Int32> DIIGMKEAKCD; // 0x94
		::System::Byte _padding2[0x4];
		::System::Nullable_1<::RPG::GameCore::FixPoint> HJKAEDGCBAC; // 0xA0
		static ::OEOLGJFLJDO** StaticGet_JNKBIGPJDNK()
		{
			return (::OEOLGJFLJDO**)UnitySDK::FromName("", "OEOLGJFLJDO")->GetStaticField(0x61410);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOLGJFLJDO_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OEOLGJFLJDO_CCTOR_OFFSET))();
		}

		::System::Void PPEGOIODAKI(::OEOLGJFLJDO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OEOLGJFLJDO*))((::PBYTE)hIl2Cpp + OEOLGJFLJDO_PPEGOIODAKI_OFFSET))(this, a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEOLGJFLJDO_CLEAR_OFFSET))(this);
		}

	};
