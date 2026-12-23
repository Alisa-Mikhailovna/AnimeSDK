#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CharacterVisibleReason.h"
#include "unitysdk/RPG/GameCore/GameComponentBase.h"
#include "unitysdk/RPG/GameCore/StoryCharacterApperMode.h"
#include "unitysdk/System/Nullable_1.h"
class KNKPLOGICFO;
namespace RPG::GameCore { class CharacterVisibleComponent; }
namespace System { class String; }

#define LHPDLBPKCDK_AAMIJDHKAHM_OFFSET UNITYSDK_OFFSET(0xC6B7380)
#define LHPDLBPKCDK_BJCIIEHOPJA_OFFSET UNITYSDK_OFFSET(0xC6B7D50)
#define LHPDLBPKCDK_CCGDEKNKNAL_OFFSET UNITYSDK_OFFSET(0xC6B74E0)
#define LHPDLBPKCDK_CCTOR_OFFSET UNITYSDK_OFFSET(0xC6B8710)
#define LHPDLBPKCDK_CEDENKDKOIN_OFFSET UNITYSDK_OFFSET(0xC6B78E0)
#define LHPDLBPKCDK_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B6EE0)
#define LHPDLBPKCDK_DFPLEBABMEP_OFFSET UNITYSDK_OFFSET(0xC6B84A0)
#define LHPDLBPKCDK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6B6EF0)
#define LHPDLBPKCDK_DKAIBBLKHFE_OFFSET UNITYSDK_OFFSET(0xC6B8500)
#define LHPDLBPKCDK_ECNMIEOCDOF_OFFSET UNITYSDK_OFFSET(0xC6B7A60)
#define LHPDLBPKCDK_HENMOFCIDBH_OFFSET UNITYSDK_OFFSET(0xC6B81C0)
#define LHPDLBPKCDK_IFOMJFFJIPN_OFFSET UNITYSDK_OFFSET(0xC6B8550)
#define LHPDLBPKCDK_IGLHCONMKED_OFFSET UNITYSDK_OFFSET(0xC6B7810)
#define LHPDLBPKCDK_JLKOFMDEBNI_OFFSET UNITYSDK_OFFSET(0xC6B79E0)
#define LHPDLBPKCDK_KCGDLLPKCHG_OFFSET UNITYSDK_OFFSET(0xC6B7660)
#define LHPDLBPKCDK_KKLJFDFMFGO_OFFSET UNITYSDK_OFFSET(0xC6B7550)
#define LHPDLBPKCDK_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC6B7110)
#define LHPDLBPKCDK_LCOCBOHMMDF_OFFSET UNITYSDK_OFFSET(0xC6B7330)
#define LHPDLBPKCDK_LKNKLEKKJDE_OFFSET UNITYSDK_OFFSET(0xC6B73F0)
#define LHPDLBPKCDK_MCECBHEAPOB_OFFSET UNITYSDK_OFFSET(0xC6B7610)
#define LHPDLBPKCDK_MHNAEEPPJKO_OFFSET UNITYSDK_OFFSET(0xC6B77B0)
#define LHPDLBPKCDK_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0xC6B76E0)
#define LHPDLBPKCDK_OGEEMBLIHAN_OFFSET UNITYSDK_OFFSET(0xC6B7F50)
#define LHPDLBPKCDK_PCFPLFPEIIM_OFFSET UNITYSDK_OFFSET(0xC6B8700)
#define LHPDLBPKCDK_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC6B6F40)
#define LHPDLBPKCDK_TICK_OFFSET UNITYSDK_OFFSET(0xC6B7060)
#define LHPDLBPKCDK___BEGINFADEIN_ONLYEFFECTMODE_B__16_0_OFFSET UNITYSDK_OFFSET(0xC6B8760)
#define LHPDLBPKCDK___BEGINFADEOUT_ONLYEFFECTMODE_B__17_0_OFFSET UNITYSDK_OFFSET(0xC6B8810)

inline static constexpr unsigned int LHPDLBPKCDK_TypeDefinitionIndex = 59715;

	class LHPDLBPKCDK : public ::RPG::GameCore::GameComponentBase
	{
	public:
		::KNKPLOGICFO* MODIMDALIKJ; // 0x18
		::System::String* DOGOJJCLMHF; // 0x20
		::RPG::GameCore::CharacterVisibleComponent* JAOPNEJFELA; // 0x28
		::System::String* LBFGLPNBLMA; // 0x30
		::System::Single PFACLFMMOAE; // 0x38
		::System::Nullable_1<::System::Single> BHIBKPHAGLB; // 0x3C
		::System::Boolean HOLOCCCIKBH; // 0x44
		::System::Boolean PGCLEPHIGCC; // 0x45
		::System::Boolean FBFNCOAAADC; // 0x46
		::System::Boolean AIGIIBHBKKG; // 0x47
		::RPG::GameCore::StoryCharacterApperMode COLLBHBBHNJ; // 0x48
		::System::Nullable_1<::System::Boolean> HBAMPPPMFCH; // 0x4C
		::System::Boolean ACABDKCCCAA; // 0x4E
		static ::Il2CppArray<::RPG::GameCore::CharacterVisibleReason>** StaticGet_EFOENFLOIMC()
		{
			return (::Il2CppArray<::RPG::GameCore::CharacterVisibleReason>**)UnitySDK::FromName("", "LHPDLBPKCDK")->GetStaticField(0x69D90);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LHPDLBPKCDK_CCTOR_OFFSET))();
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_DISPOSE_OFFSET))(this);
		}

		::System::Void Tick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_TICK_OFFSET))(this, a1);
		}

		::System::Void LateUpdate(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_LATEUPDATE_OFFSET))(this, a1);
		}

		::System::Boolean AAMIJDHKAHM(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_AAMIJDHKAHM_OFFSET))(this, a1, a2);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void KKLJFDFMFGO(::RPG::GameCore::StoryCharacterApperMode a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::StoryCharacterApperMode))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_KKLJFDFMFGO_OFFSET))(this, a1);
		}

		::System::Void MCECBHEAPOB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_MCECBHEAPOB_OFFSET))(this, a1);
		}

		::System::Void KCGDLLPKCHG(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_KCGDLLPKCHG_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void NHPDCPKMNAM(::System::Boolean a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_NHPDCPKMNAM_OFFSET))(this, a1, a2);
		}

		::System::Void IGLHCONMKED(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_IGLHCONMKED_OFFSET))(this, a1);
		}

		::System::Void MHNAEEPPJKO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_MHNAEEPPJKO_OFFSET))(this);
		}

		::System::Void LCOCBOHMMDF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_LCOCBOHMMDF_OFFSET))(this);
		}

		::System::Void LKNKLEKKJDE(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_LKNKLEKKJDE_OFFSET))(this, a1);
		}

		::System::Void ECNMIEOCDOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_ECNMIEOCDOF_OFFSET))(this);
		}

		::System::Void BJCIIEHOPJA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_BJCIIEHOPJA_OFFSET))(this);
		}

		::System::Void OGEEMBLIHAN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_OGEEMBLIHAN_OFFSET))(this);
		}

		::System::Void HENMOFCIDBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_HENMOFCIDBH_OFFSET))(this);
		}

		::System::Void JLKOFMDEBNI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_JLKOFMDEBNI_OFFSET))(this, a1);
		}

		::System::Void DFPLEBABMEP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_DFPLEBABMEP_OFFSET))(this);
		}

		::System::Void DKAIBBLKHFE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_DKAIBBLKHFE_OFFSET))(this);
		}

		::System::Void IFOMJFFJIPN(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_IFOMJFFJIPN_OFFSET))(this, a1);
		}

		::System::Void CEDENKDKOIN(::System::Single a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_CEDENKDKOIN_OFFSET))(this, a1, a2);
		}

		::System::Void CCGDEKNKNAL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_CCGDEKNKNAL_OFFSET))(this);
		}

		::System::Boolean PCFPLFPEIIM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK_PCFPLFPEIIM_OFFSET))(this);
		}

		::System::Void __BeginFadeIn_OnlyEffectMode_b__16_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK___BEGINFADEIN_ONLYEFFECTMODE_B__16_0_OFFSET))(this);
		}

		::System::Void __BeginFadeOut_OnlyEffectMode_b__17_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHPDLBPKCDK___BEGINFADEOUT_ONLYEFFECTMODE_B__17_0_OFFSET))(this);
		}

	};
