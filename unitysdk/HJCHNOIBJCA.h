#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/PreCharacterStatus.h"
#include "unitysdk/System/Object.h"
class CEAIGOBEACN;
class GMPJIHGDDJB;
class LDLKEEFPGMB;
class LLMNADLMHPJ;
class NMLGHIFLBNN;
class OGIFJNIGHBO;
namespace RPG::Client { class PreAvatarGrowthMaterialData; }
namespace RPG::Client::Promises { class Promise; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HJCHNOIBJCA_BKPOBMOIMOD_OFFSET UNITYSDK_OFFSET(0x177CFDD0)
#define HJCHNOIBJCA_CTOR_OFFSET UNITYSDK_OFFSET(0x177CFAB0)
#define HJCHNOIBJCA_DKMMHHNNDLK_OFFSET UNITYSDK_OFFSET(0x177D1880)
#define HJCHNOIBJCA_DPIKBLNBDEE_OFFSET UNITYSDK_OFFSET(0x177D0340)
#define HJCHNOIBJCA_DPLPLLNNICC_OFFSET UNITYSDK_OFFSET(0x177D1820)
#define HJCHNOIBJCA_EGDKAOEJKDJ_OFFSET UNITYSDK_OFFSET(0x177D00F0)
#define HJCHNOIBJCA_FBOOBJFAMPM_OFFSET UNITYSDK_OFFSET(0x177CFD10)
#define HJCHNOIBJCA_FKOKDKLHPHG_OFFSET UNITYSDK_OFFSET(0x177CFCA0)
#define HJCHNOIBJCA_GFPAJCLILAO_OFFSET UNITYSDK_OFFSET(0x177CFE80)
#define HJCHNOIBJCA_GIIBNDFKECO_OFFSET UNITYSDK_OFFSET(0x177D0020)
#define HJCHNOIBJCA_GMAMMAENDHN_OFFSET UNITYSDK_OFFSET(0x177D0410)
#define HJCHNOIBJCA_HLAFFNMMIDM_OFFSET UNITYSDK_OFFSET(0x177D0E70)
#define HJCHNOIBJCA_JPKMKMDGMHK_OFFSET UNITYSDK_OFFSET(0x177D0150)
#define HJCHNOIBJCA_LJJJNPJEHEB_OFFSET UNITYSDK_OFFSET(0x177D01B0)
#define HJCHNOIBJCA_MBCCFCNJCMD_OFFSET UNITYSDK_OFFSET(0x177D0890)
#define HJCHNOIBJCA_MJNIIBGAHBN_OFFSET UNITYSDK_OFFSET(0x177D0220)
#define HJCHNOIBJCA_MJOEMBBMBON_OFFSET UNITYSDK_OFFSET(0x177CFB60)
#define HJCHNOIBJCA_NADHDOJFOLK_OFFSET UNITYSDK_OFFSET(0x177D08F0)
#define HJCHNOIBJCA_NAKIGFCHAMF_OFFSET UNITYSDK_OFFSET(0x177D26A0)
#define HJCHNOIBJCA_NNPMAOKNFAN_OFFSET UNITYSDK_OFFSET(0x177CFBA0)
#define HJCHNOIBJCA_PDIJKIJOCBP_OFFSET UNITYSDK_OFFSET(0x177D12F0)
#define HJCHNOIBJCA_PDKEGCMFHIJ_OFFSET UNITYSDK_OFFSET(0x177CFFA0)

inline static constexpr unsigned int HJCHNOIBJCA_TypeDefinitionIndex = 69862;

	class HJCHNOIBJCA : public ::System::Object
	{
	public:
		::GMPJIHGDDJB* LDCFHGAIKME; // 0x10
		::LLMNADLMHPJ* EEFMDEHLLFI; // 0x18
		::RPG::Client::Promises::Promise* MFFKKAJENFC; // 0x20
		::System::Collections::Generic::List_1<::LDLKEEFPGMB*>* PPLBHONGOGJ; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::RPG::Client::PreAvatarGrowthMaterialData*>* JCGBBKAFGKO; // 0x30
		// static const ::System::Object DPJDDANNFGL; // 0x0
		::System::Void _ctor(::LLMNADLMHPJ* a1, ::GMPJIHGDDJB* a2)
		{
			return ((::System::Void(*)(::PVOID, ::LLMNADLMHPJ*, ::GMPJIHGDDJB*))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::List_1<::LDLKEEFPGMB*>* MJOEMBBMBON()
		{
			return ((::System::Collections::Generic::List_1<::LDLKEEFPGMB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_MJOEMBBMBON_OFFSET))(this);
		}

		::LDLKEEFPGMB* NNPMAOKNFAN(::System::UInt32 a1)
		{
			return ((::LDLKEEFPGMB*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_NNPMAOKNFAN_OFFSET))(this, a1);
		}

		::LDLKEEFPGMB* FKOKDKLHPHG(::System::UInt32 a1)
		{
			return ((::LDLKEEFPGMB*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_FKOKDKLHPHG_OFFSET))(this, a1);
		}

		::RPG::Client::PreAvatarGrowthMaterialData* BKPOBMOIMOD(::System::UInt32 a1)
		{
			return ((::RPG::Client::PreAvatarGrowthMaterialData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_BKPOBMOIMOD_OFFSET))(this, a1);
		}

		::RPG::Client::PreCharacterStatus GFPAJCLILAO(::System::UInt32 a1)
		{
			return ((::RPG::Client::PreCharacterStatus(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_GFPAJCLILAO_OFFSET))(this, a1);
		}

		::System::Boolean GIIBNDFKECO(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_GIIBNDFKECO_OFFSET))(this, a1);
		}

		::System::Boolean EGDKAOEJKDJ(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_EGDKAOEJKDJ_OFFSET))(this, a1);
		}

		::System::Boolean JPKMKMDGMHK(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_JPKMKMDGMHK_OFFSET))(this, a1);
		}

		::System::Boolean LJJJNPJEHEB(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_LJJJNPJEHEB_OFFSET))(this, a1);
		}

		::LDLKEEFPGMB* FBOOBJFAMPM(::System::UInt32 a1)
		{
			return ((::LDLKEEFPGMB*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_FBOOBJFAMPM_OFFSET))(this, a1);
		}

		::RPG::Client::PreCharacterStatus PDKEGCMFHIJ(::LDLKEEFPGMB* a1)
		{
			return ((::RPG::Client::PreCharacterStatus(*)(::PVOID, ::LDLKEEFPGMB*))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_PDKEGCMFHIJ_OFFSET))(this, a1);
		}

		::System::Boolean MJNIIBGAHBN(::LDLKEEFPGMB* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::LDLKEEFPGMB*))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_MJNIIBGAHBN_OFFSET))(this, a1);
		}

		::RPG::Client::Promises::Promise* DPIKBLNBDEE()
		{
			return ((::RPG::Client::Promises::Promise*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_DPIKBLNBDEE_OFFSET))(this);
		}

		::RPG::Client::Promises::Promise* GMAMMAENDHN(::System::UInt32 a1)
		{
			return ((::RPG::Client::Promises::Promise*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_GMAMMAENDHN_OFFSET))(this, a1);
		}

		::System::Void MBCCFCNJCMD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_MBCCFCNJCMD_OFFSET))(this);
		}

		::System::Void NADHDOJFOLK(::NMLGHIFLBNN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NMLGHIFLBNN*))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_NADHDOJFOLK_OFFSET))(this, a1);
		}

		::System::Void PDIJKIJOCBP(::CEAIGOBEACN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CEAIGOBEACN*))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_PDIJKIJOCBP_OFFSET))(this, a1);
		}

		::System::Void DPLPLLNNICC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_DPLPLLNNICC_OFFSET))(this);
		}

		::System::Void DKMMHHNNDLK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_DKMMHHNNDLK_OFFSET))(this);
		}

		::System::Void HLAFFNMMIDM(::OGIFJNIGHBO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OGIFJNIGHBO*))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_HLAFFNMMIDM_OFFSET))(this, a1);
		}

		::System::Void NAKIGFCHAMF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCHNOIBJCA_NAKIGFCHAMF_OFFSET))(this);
		}

	};
