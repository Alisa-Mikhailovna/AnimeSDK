#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGNHALFCLJB_ReasonType.h"
#include "unitysdk/JEOCDNBFEBF.h"
class CGNHALFCLJB_MOPGGGPBFCB;
class CKKMKFFFCAA;
class EEHCJFEEOLF;
class HFCHPMGNMOM;
class NFICHOKOCMH;
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System { class Action; }
namespace System { class Object; }

#define CGNHALFCLJB_AGIMGKGCLJP_OFFSET UNITYSDK_OFFSET(0xE02CB40)
#define CGNHALFCLJB_ANNGAHLCEHP_OFFSET UNITYSDK_OFFSET(0xE02CE30)
#define CGNHALFCLJB_CTOR_OFFSET UNITYSDK_OFFSET(0xE02D0A0)
#define CGNHALFCLJB_DMCBHFPMKJA_OFFSET UNITYSDK_OFFSET(0xE02C410)
#define CGNHALFCLJB_ECFFBFGCALC_OFFSET UNITYSDK_OFFSET(0xE02CF90)
#define CGNHALFCLJB_FBAICNKOAOO_OFFSET UNITYSDK_OFFSET(0xE02CA40)
#define CGNHALFCLJB_GCAJOPNCJJK_OFFSET UNITYSDK_OFFSET(0xE02CFE0)
#define CGNHALFCLJB_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xE02C110)
#define CGNHALFCLJB_GET_REASON_OFFSET UNITYSDK_OFFSET(0xE02C150)
#define CGNHALFCLJB_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xE02C130)
#define CGNHALFCLJB_JALAEJHFMEA_OFFSET UNITYSDK_OFFSET(0xE02C170)
#define CGNHALFCLJB_JCHHJBAEOOP_OFFSET UNITYSDK_OFFSET(0xE02C650)
#define CGNHALFCLJB_LBBLNALEPMN_OFFSET UNITYSDK_OFFSET(0xE02C6B0)
#define CGNHALFCLJB_LCMOPBKEBLL_OFFSET UNITYSDK_OFFSET(0xE02C3B0)
#define CGNHALFCLJB_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xE02C120)
#define CGNHALFCLJB_SET_REASON_OFFSET UNITYSDK_OFFSET(0xE02C160)
#define CGNHALFCLJB_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0xE02C140)

inline static constexpr unsigned int CGNHALFCLJB_TypeDefinitionIndex = 84203;

	class CGNHALFCLJB : public ::JEOCDNBFEBF
	{
	public:
		::EEHCJFEEOLF* HKICFKEABLH; // 0x10
		::R3::ReadOnlyReactiveProperty_1<::CKKMKFFFCAA*>* AGFLBCJNHLG; // 0x18
		::R3::ReadOnlyReactiveProperty_1<::NFICHOKOCMH*>* OJNCNOHNEEH; // 0x20
		::CGNHALFCLJB_MOPGGGPBFCB* _Context_k__BackingField; // 0x28
		::HFCHPMGNMOM* _Source_k__BackingField; // 0x30
		::CGNHALFCLJB_ReasonType _Reason_k__BackingField; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNHALFCLJB_CTOR_OFFSET))(this);
		}

		::CGNHALFCLJB_MOPGGGPBFCB* get_Context()
		{
			return ((::CGNHALFCLJB_MOPGGGPBFCB*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNHALFCLJB_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::CGNHALFCLJB_MOPGGGPBFCB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CGNHALFCLJB_MOPGGGPBFCB*))((::PBYTE)hIl2Cpp + CGNHALFCLJB_SET_CONTEXT_OFFSET))(this, a1);
		}

		::HFCHPMGNMOM* get_Source()
		{
			return ((::HFCHPMGNMOM*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNHALFCLJB_GET_SOURCE_OFFSET))(this);
		}

		::System::Void set_Source(::HFCHPMGNMOM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::HFCHPMGNMOM*))((::PBYTE)hIl2Cpp + CGNHALFCLJB_SET_SOURCE_OFFSET))(this, a1);
		}

		::CGNHALFCLJB_ReasonType get_Reason()
		{
			return ((::CGNHALFCLJB_ReasonType(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNHALFCLJB_GET_REASON_OFFSET))(this);
		}

		::System::Void set_Reason(::CGNHALFCLJB_ReasonType a1)
		{
			return ((::System::Void(*)(::PVOID, ::CGNHALFCLJB_ReasonType))((::PBYTE)hIl2Cpp + CGNHALFCLJB_SET_REASON_OFFSET))(this, a1);
		}

		::R3::ReadOnlyReactiveProperty_1<::NFICHOKOCMH*>* JALAEJHFMEA()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::NFICHOKOCMH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNHALFCLJB_JALAEJHFMEA_OFFSET))(this);
		}

		::NFICHOKOCMH* LCMOPBKEBLL()
		{
			return ((::NFICHOKOCMH*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNHALFCLJB_LCMOPBKEBLL_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::CKKMKFFFCAA*>* DMCBHFPMKJA()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::CKKMKFFFCAA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNHALFCLJB_DMCBHFPMKJA_OFFSET))(this);
		}

		::CKKMKFFFCAA* JCHHJBAEOOP()
		{
			return ((::CKKMKFFFCAA*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNHALFCLJB_JCHHJBAEOOP_OFFSET))(this);
		}

		::System::Void LBBLNALEPMN(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CGNHALFCLJB_LBBLNALEPMN_OFFSET))(this, a1);
		}

		::System::Void AGIMGKGCLJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNHALFCLJB_AGIMGKGCLJP_OFFSET))(this);
		}

		::System::Boolean FBAICNKOAOO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNHALFCLJB_FBAICNKOAOO_OFFSET))(this);
		}

		::System::Void ANNGAHLCEHP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGNHALFCLJB_ANNGAHLCEHP_OFFSET))(this);
		}

		::System::Boolean ECFFBFGCALC(::System::Action* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CGNHALFCLJB_ECFFBFGCALC_OFFSET))(this, a1);
		}

		::System::Boolean GCAJOPNCJJK(::System::Action* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + CGNHALFCLJB_GCAJOPNCJJK_OFFSET))(this, a1);
		}

	};
