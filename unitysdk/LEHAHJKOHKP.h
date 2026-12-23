#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEHAHJKOHKP_AttackChangeReason.h"
#include "unitysdk/LEHAHJKOHKP_HpChangeReason.h"
#include "unitysdk/LEHAHJKOHKP_ProbabilityChangeReason.h"
#include "unitysdk/System/Object.h"
class BKOBHMFCKJH;
class EEADJIANBIH;
class HAJDFCHFBGN;
class HDPFOEOKDDB;
class IPAAKFNPFFJ;
class JNBAOJJFFBL;
class KAKADGHNMFK;
class LKPJIAAHLBG;
class LMJPODEEGKK;
class NANAIOBBDOE;
class NCLOFDLCAFL;
class OMKCHHDANDK;
namespace RPG::GameCore { class ChimeraDuelStatusConfig; }

#define LEHAHJKOHKP_CBNHGIIOADA_OFFSET UNITYSDK_OFFSET(0xC638500)
#define LEHAHJKOHKP_CFNGFLGGGHE_OFFSET UNITYSDK_OFFSET(0xC638AB0)
#define LEHAHJKOHKP_CTOR_OFFSET UNITYSDK_OFFSET(0xC637C30)
#define LEHAHJKOHKP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC637D00)
#define LEHAHJKOHKP_DJJDCNMDDKI_OFFSET UNITYSDK_OFFSET(0xC638770)
#define LEHAHJKOHKP_GIOPLIMIIBI_OFFSET UNITYSDK_OFFSET(0xC639370)
#define LEHAHJKOHKP_HJKFHGJDEIK_OFFSET UNITYSDK_OFFSET(0xC637F00)
#define LEHAHJKOHKP_ICCJMKPMFFC_OFFSET UNITYSDK_OFFSET(0xC6386D0)
#define LEHAHJKOHKP_KCIJGEGBPHI_OFFSET UNITYSDK_OFFSET(0xC6389E0)
#define LEHAHJKOHKP_KJBIAIOHFGE_OFFSET UNITYSDK_OFFSET(0xC638CC0)
#define LEHAHJKOHKP_KKPHFLJDKDH_OFFSET UNITYSDK_OFFSET(0xC639020)
#define LEHAHJKOHKP_MGFFOJIJDGP_OFFSET UNITYSDK_OFFSET(0xC637D50)
#define LEHAHJKOHKP_MNEJKHHHFFL_OFFSET UNITYSDK_OFFSET(0xC638F30)
#define LEHAHJKOHKP_NKGAJOLMDDO_OFFSET UNITYSDK_OFFSET(0xC639160)

inline static constexpr unsigned int LEHAHJKOHKP_TypeDefinitionIndex = 81739;

	class LEHAHJKOHKP : public ::System::Object
	{
	public:
		::EEADJIANBIH* JKCNFDEAMDJ; // 0x10
		::HAJDFCHFBGN* JDANNEMAPJK; // 0x18
		::IPAAKFNPFFJ* HINDODOFCLK; // 0x20
		::NCLOFDLCAFL* NDPLHDEGAGL; // 0x28
		::NANAIOBBDOE* DAFEKGGLBHO; // 0x30
		::LKPJIAAHLBG* EDBJCFAKPCG; // 0x38
		::JNBAOJJFFBL* ANEMEJKCLHB; // 0x40
		::LMJPODEEGKK* FKINCGODJEP; // 0x48
		::OMKCHHDANDK* HBONDIFNNHB; // 0x50
		::BKOBHMFCKJH* LGEFCADNPMN; // 0x58
		::System::Void _ctor(::LMJPODEEGKK* a1, ::BKOBHMFCKJH* a2, ::IPAAKFNPFFJ* a3, ::JNBAOJJFFBL* a4, ::HAJDFCHFBGN* a5, ::OMKCHHDANDK* a6, ::HDPFOEOKDDB* a7)
		{
			return ((::System::Void(*)(::PVOID, ::LMJPODEEGKK*, ::BKOBHMFCKJH*, ::IPAAKFNPFFJ*, ::JNBAOJJFFBL*, ::HAJDFCHFBGN*, ::OMKCHHDANDK*, ::HDPFOEOKDDB*))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_DISPOSE_OFFSET))(this);
		}

		::System::Void MGFFOJIJDGP(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_MGFFOJIJDGP_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void CBNHGIIOADA(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_CBNHGIIOADA_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void ICCJMKPMFFC(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_ICCJMKPMFFC_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void HJKFHGJDEIK(::LEHAHJKOHKP_HpChangeReason a1, ::KAKADGHNMFK* a2, ::KAKADGHNMFK* a3, ::System::Int32 a4, ::System::Int32 a5)
		{
			return ((::System::Void(*)(::PVOID, ::LEHAHJKOHKP_HpChangeReason, ::KAKADGHNMFK*, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_HJKFHGJDEIK_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::System::Void DJJDCNMDDKI(::KAKADGHNMFK* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::KAKADGHNMFK*, ::System::Int32))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_DJJDCNMDDKI_OFFSET))(this, a1, a2);
		}

		::System::Void KCIJGEGBPHI(::KAKADGHNMFK* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_KCIJGEGBPHI_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void CFNGFLGGGHE(::LEHAHJKOHKP_AttackChangeReason a1, ::KAKADGHNMFK* a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::LEHAHJKOHKP_AttackChangeReason, ::KAKADGHNMFK*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_CFNGFLGGGHE_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void KJBIAIOHFGE(::KAKADGHNMFK* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::KAKADGHNMFK*, ::System::Int32))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_KJBIAIOHFGE_OFFSET))(this, a1, a2);
		}

		::System::Void MNEJKHHHFFL(::LEHAHJKOHKP_ProbabilityChangeReason a1, ::KAKADGHNMFK* a2, ::System::Single a3)
		{
			return ((::System::Void(*)(::PVOID, ::LEHAHJKOHKP_ProbabilityChangeReason, ::KAKADGHNMFK*, ::System::Single))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_MNEJKHHHFFL_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KKPHFLJDKDH(::LEHAHJKOHKP_ProbabilityChangeReason a1, ::KAKADGHNMFK* a2, ::System::Int32 a3, ::System::Single a4)
		{
			return ((::System::Void(*)(::PVOID, ::LEHAHJKOHKP_ProbabilityChangeReason, ::KAKADGHNMFK*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_KKPHFLJDKDH_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void NKGAJOLMDDO(::KAKADGHNMFK* a1, ::RPG::GameCore::ChimeraDuelStatusConfig* a2)
		{
			return ((::System::Void(*)(::PVOID, ::KAKADGHNMFK*, ::RPG::GameCore::ChimeraDuelStatusConfig*))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_NKGAJOLMDDO_OFFSET))(this, a1, a2);
		}

		::System::Boolean GIOPLIMIIBI(::KAKADGHNMFK* a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::KAKADGHNMFK*, ::System::UInt32))((::PBYTE)hIl2Cpp + LEHAHJKOHKP_GIOPLIMIIBI_OFFSET))(this, a1, a2);
		}

	};
