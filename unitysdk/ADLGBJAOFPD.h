#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/IGKFNIEJGLM.h"
#include "unitysdk/UnityEngine/Vector2.h"
class DHLCCHNLPIC;
class DNBDPIOLLHH;
class MADHNHEMBOJ;
class PNADGAFDGPL;

#define ADLGBJAOFPD_AILOCJBLOHC_OFFSET UNITYSDK_OFFSET(0xBAF85B0)
#define ADLGBJAOFPD_BJBBNNEHOKP_OFFSET UNITYSDK_OFFSET(0xBAF81D0)
#define ADLGBJAOFPD_CIOBEHNGGMA_OFFSET UNITYSDK_OFFSET(0xBAF86A0)
#define ADLGBJAOFPD_CTOR_OFFSET UNITYSDK_OFFSET(0xBAF8820)
#define ADLGBJAOFPD_DENLOJJCEHE_OFFSET UNITYSDK_OFFSET(0xBAF83D0)
#define ADLGBJAOFPD_DOEDECKEMEF_OFFSET UNITYSDK_OFFSET(0xBAF7F10)
#define ADLGBJAOFPD_EJNKDDFOMOK_OFFSET UNITYSDK_OFFSET(0xBAF8640)
#define ADLGBJAOFPD_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xBAF87E0)
#define ADLGBJAOFPD_GNKOKMLHCFA_OFFSET UNITYSDK_OFFSET(0xBAF84E0)
#define ADLGBJAOFPD_ILMHFNPICLB_OFFSET UNITYSDK_OFFSET(0xBAF8230)
#define ADLGBJAOFPD_LGGHPHPLIPN_OFFSET UNITYSDK_OFFSET(0xBAF7F90)
#define ADLGBJAOFPD_LJKCNPHHKGN_OFFSET UNITYSDK_OFFSET(0xBAF7E50)
#define ADLGBJAOFPD_LJLJJOBDGDO_OFFSET UNITYSDK_OFFSET(0xBAF7ED0)
#define ADLGBJAOFPD_MNBCJOMABHK_OFFSET UNITYSDK_OFFSET(0xBAF7F50)
#define ADLGBJAOFPD_MNNKJAMHCMC_OFFSET UNITYSDK_OFFSET(0xBAF8780)
#define ADLGBJAOFPD_NDOANFBMLOH_OFFSET UNITYSDK_OFFSET(0xBAF7E00)
#define ADLGBJAOFPD_NJBDJBHEBAN_OFFSET UNITYSDK_OFFSET(0xBAF7BC0)
#define ADLGBJAOFPD_OMKFDBAKPEK_OFFSET UNITYSDK_OFFSET(0xBAF8170)
#define ADLGBJAOFPD_PAGKBOCIIIC_OFFSET UNITYSDK_OFFSET(0xBAF8730)
#define ADLGBJAOFPD_PJPIKDDPPJA_OFFSET UNITYSDK_OFFSET(0xBAF8360)
#define ADLGBJAOFPD__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xBAF7870)
#define ADLGBJAOFPD__ONBIND_OFFSET UNITYSDK_OFFSET(0xBAF79F0)
#define ADLGBJAOFPD__ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0xBAF77A0)
#define ADLGBJAOFPD__ONTICK_OFFSET UNITYSDK_OFFSET(0xBAF7C60)
#define ADLGBJAOFPD__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xBAF7A80)

inline static constexpr unsigned int ADLGBJAOFPD_TypeDefinitionIndex = 74407;

	class ADLGBJAOFPD : public ::FMPCODLIOLG
	{
	public:
		::PNADGAFDGPL* NPAAOEPEOGH; // 0x68
		::MADHNHEMBOJ* PKIGHMIMJLF; // 0x70
		::DHLCCHNLPIC* GNEENKCPHNL; // 0x78
		::DNBDPIOLLHH* EPJJGFNHKEM; // 0x80
		::System::Single LPGOJCCOGMI; // 0x88
		::System::Single IKGIOLOEDEP; // 0x8C
		::System::Boolean EIJLLGCIKPD; // 0x90
		::System::Boolean HAECKDHIFMM; // 0x91
		::System::Boolean PBKHCBIFGON; // 0x92
		// static const ::System::Object HGLEIKCEGBI; // 0x0
		// static const ::System::Object HPKPMOFCGFA; // 0x0
		// static const ::System::Object INFKMDKOEKA; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_CTOR_OFFSET))(this);
		}

		::System::Void _OnInitParams(::IGKFNIEJGLM a1)
		{
			return ((::System::Void(*)(::PVOID, ::IGKFNIEJGLM))((::PBYTE)hIl2Cpp + ADLGBJAOFPD__ONINITPARAMS_OFFSET))(this, a1);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD__INITVARONCE_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD__ONBIND_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD__SETUPVIEW_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ADLGBJAOFPD__ONTICK_OFFSET))(this, a1);
		}

		::System::Void LJLJJOBDGDO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_LJLJJOBDGDO_OFFSET))(this);
		}

		::System::Void DOEDECKEMEF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_DOEDECKEMEF_OFFSET))(this);
		}

		::System::Void MNBCJOMABHK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_MNBCJOMABHK_OFFSET))(this);
		}

		::System::Void LGGHPHPLIPN(::DNBDPIOLLHH* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DNBDPIOLLHH*))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_LGGHPHPLIPN_OFFSET))(this, a1);
		}

		::System::Void ILMHFNPICLB(::PNADGAFDGPL* a1, ::System::Single a2)
		{
			return ((::System::Void(*)(::PVOID, ::PNADGAFDGPL*, ::System::Single))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_ILMHFNPICLB_OFFSET))(this, a1, a2);
		}

		::System::Void PJPIKDDPPJA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_PJPIKDDPPJA_OFFSET))(this, a1);
		}

		::System::Void NJBDJBHEBAN(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_NJBDJBHEBAN_OFFSET))(this, a1);
		}

		::System::Void DENLOJJCEHE(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_DENLOJJCEHE_OFFSET))(this, a1);
		}

		::System::Void GNKOKMLHCFA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_GNKOKMLHCFA_OFFSET))(this);
		}

		::System::Void AILOCJBLOHC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_AILOCJBLOHC_OFFSET))(this);
		}

		::System::Void EJNKDDFOMOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_EJNKDDFOMOK_OFFSET))(this);
		}

		::UnityEngine::Vector2 CIOBEHNGGMA()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_CIOBEHNGGMA_OFFSET))(this);
		}

		::System::Void LJKCNPHHKGN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_LJKCNPHHKGN_OFFSET))(this);
		}

		::System::Void BJBBNNEHOKP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_BJBBNNEHOKP_OFFSET))(this);
		}

		::System::Boolean NDOANFBMLOH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_NDOANFBMLOH_OFFSET))(this);
		}

		::System::Void OMKFDBAKPEK(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_OMKFDBAKPEK_OFFSET))(this, a1);
		}

		::System::Boolean PAGKBOCIIIC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_PAGKBOCIIIC_OFFSET))(this);
		}

		::System::UInt32 MNNKJAMHCMC()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_MNNKJAMHCMC_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLGBJAOFPD_GET_HASTICK_OFFSET))(this);
		}

	};
