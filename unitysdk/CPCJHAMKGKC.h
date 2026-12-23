#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PILFPGHPECF.h"
#include "unitysdk/RPG/GameCore/RtBehaviorFlag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
namespace RPG::GameCore { class RtCharacterFlagVisual; }
namespace RPG::GameCore { class RtCharacterVisual; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CPCJHAMKGKC_CTOR_OFFSET UNITYSDK_OFFSET(0xF2FECA0)
#define CPCJHAMKGKC_DCGHFMDLDBN_OFFSET UNITYSDK_OFFSET(0xF2FE7E0)
#define CPCJHAMKGKC_FKPIHLIOEJN_OFFSET UNITYSDK_OFFSET(0xF2FE7C0)
#define CPCJHAMKGKC_IBCFGBOGPDF_OFFSET UNITYSDK_OFFSET(0xF2FECB0)
#define CPCJHAMKGKC_JCAGBIBIGIP_OFFSET UNITYSDK_OFFSET(0xF2FE840)
#define CPCJHAMKGKC_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF2FE860)
#define CPCJHAMKGKC_MLJGBPDDBDD_OFFSET UNITYSDK_OFFSET(0xF2FE800)
#define CPCJHAMKGKC_MPAKADKIDCK_OFFSET UNITYSDK_OFFSET(0xF2FE820)

inline static constexpr unsigned int CPCJHAMKGKC_TypeDefinitionIndex = 56261;

	class CPCJHAMKGKC : public ::System::Object
	{
	public:
		::RPG::GameCore::RtCharacterVisual* EABKOHGCHFP; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LJEADACFDCI; // 0x18
		::Il2CppArray<::PILFPGHPECF>* HBMMNAMCAHO; // 0x20
		::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* ILPDNHEJDJH; // 0x28
		::System::Int32 NFFHMIABMPM; // 0x30
		::System::Int32 LBGPDEAIBDJ; // 0x34
		::System::Int32 OBIABMKKIAF; // 0x38
		::System::Int32 NALMBOOCCIN; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCJHAMKGKC_CTOR_OFFSET))(this);
		}

		::System::Single FKPIHLIOEJN()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCJHAMKGKC_FKPIHLIOEJN_OFFSET))(this);
		}

		::System::Single DCGHFMDLDBN()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCJHAMKGKC_DCGHFMDLDBN_OFFSET))(this);
		}

		::System::Single MLJGBPDDBDD()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCJHAMKGKC_MLJGBPDDBDD_OFFSET))(this);
		}

		::RPG::GameCore::FixPoint MPAKADKIDCK()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCJHAMKGKC_MPAKADKIDCK_OFFSET))(this);
		}

		::System::Boolean JCAGBIBIGIP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCJHAMKGKC_JCAGBIBIGIP_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::RPG::GameCore::RtCharacterVisual* a1, ::Il2CppArray<::RPG::GameCore::RtCharacterFlagVisual*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::RtCharacterVisual*, ::Il2CppArray<::RPG::GameCore::RtCharacterFlagVisual*>*))((::PBYTE)hIl2Cpp + CPCJHAMKGKC_KPJGDHLENIP_OFFSET))(this, a1, a2);
		}

		::System::Int32 IBCFGBOGPDF(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CPCJHAMKGKC_IBCFGBOGPDF_OFFSET))(this, a1);
		}

	};
