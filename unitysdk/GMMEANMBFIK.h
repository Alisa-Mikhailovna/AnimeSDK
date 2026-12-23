#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GMMEANMBFIK_FadeState.h"
#include "unitysdk/KJCHLFOFENJ.h"
namespace RPG::GameCore { class VCameraShakeV2; }

#define GMMEANMBFIK_CMCCHFLAOOE_OFFSET UNITYSDK_OFFSET(0x17576900)
#define GMMEANMBFIK_CTOR_OFFSET UNITYSDK_OFFSET(0x17576670)
#define GMMEANMBFIK_FFGLFENEBPF_OFFSET UNITYSDK_OFFSET(0x175769C0)
#define GMMEANMBFIK_GHMDACLBDHL_OFFSET UNITYSDK_OFFSET(0x17576BB0)
#define GMMEANMBFIK_GOIIKOFKJNB_OFFSET UNITYSDK_OFFSET(0x17576840)
#define GMMEANMBFIK_HCMLIDEEHMC_OFFSET UNITYSDK_OFFSET(0x175767C0)
#define GMMEANMBFIK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17576A10)
#define GMMEANMBFIK_KNCBOBBHLJD_OFFSET UNITYSDK_OFFSET(0x175766B0)
#define GMMEANMBFIK_MONODNDCLJI_OFFSET UNITYSDK_OFFSET(0x17576950)
#define GMMEANMBFIK_OHMHJFANEIF_OFFSET UNITYSDK_OFFSET(0x17576890)
#define GMMEANMBFIK_PLNBBGBECMO_OFFSET UNITYSDK_OFFSET(0x17576E60)
#define GMMEANMBFIK_PLPPPMHNOEP_OFFSET UNITYSDK_OFFSET(0x17576A90)

inline static constexpr unsigned int GMMEANMBFIK_TypeDefinitionIndex = 63337;

	class GMMEANMBFIK : public ::KJCHLFOFENJ
	{
	public:
		::System::Single MBHOKIKBGEI; // 0xD0
		::System::Boolean CJCMJAECEKN; // 0xD4
		::System::Boolean GCAEJDGONEP; // 0xD5
		::System::Byte _padding0[0x2];
		::System::Single OKFMABJGOPI; // 0xD8
		::System::Single MODIMDALIKJ; // 0xDC
		::GMMEANMBFIK_FadeState JBGFIMKKNFP; // 0xE0
		::System::Void _ctor(::RPG::GameCore::VCameraShakeV2* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::VCameraShakeV2*))((::PBYTE)hIl2Cpp + GMMEANMBFIK_CTOR_OFFSET))(this, a1);
		}

		::System::Void KNCBOBBHLJD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMEANMBFIK_KNCBOBBHLJD_OFFSET))(this);
		}

		::System::Void HCMLIDEEHMC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMEANMBFIK_HCMLIDEEHMC_OFFSET))(this);
		}

		::System::Void GOIIKOFKJNB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMMEANMBFIK_GOIIKOFKJNB_OFFSET))(this, a1);
		}

		::System::Void OHMHJFANEIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMEANMBFIK_OHMHJFANEIF_OFFSET))(this);
		}

		::System::Void MONODNDCLJI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMEANMBFIK_MONODNDCLJI_OFFSET))(this);
		}

		::System::Void CMCCHFLAOOE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMEANMBFIK_CMCCHFLAOOE_OFFSET))(this);
		}

		::System::Void FFGLFENEBPF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMEANMBFIK_FFGLFENEBPF_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMMEANMBFIK_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void GHMDACLBDHL(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMMEANMBFIK_GHMDACLBDHL_OFFSET))(this, a1);
		}

		::System::Single PLNBBGBECMO()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GMMEANMBFIK_PLNBBGBECMO_OFFSET))(this);
		}

		::System::Void PLPPPMHNOEP(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GMMEANMBFIK_PLPPPMHNOEP_OFFSET))(this, a1);
		}

	};
