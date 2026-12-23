#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPBBBGGNCIF.h"
#include "unitysdk/MODNDLELMFB.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class BOJOBHMEEIH;
class FLFCHHIFCHA;
class GKMHPIPOKLE;
class HEJLOAOKDGE;
class JOMLFGDLGJF;
class NBKNHOHKDJI;
class OEIKFPLBOMH;
namespace R3 { class CompositeDisposable; }
namespace R3 { template <typename T> class Observable_1; }
namespace System { class Action; }
namespace System { class Exception; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Object; }

#define FKEJHCJGFJL_DCADIANHPFD_OFFSET UNITYSDK_OFFSET(0x3EF0080)
#define FKEJHCJGFJL_ELGDLFEBCOJ_OFFSET UNITYSDK_OFFSET(0x3EEFFE0)
#define FKEJHCJGFJL_EMJLHNABBCL_OFFSET UNITYSDK_OFFSET(0x3EEFF40)
#define FKEJHCJGFJL_FBBAPGMGDLL_OFFSET UNITYSDK_OFFSET(0x3EEFE70)
#define FKEJHCJGFJL_FNACDCAONEH_OFFSET UNITYSDK_OFFSET(0x3EEFE10)
#define FKEJHCJGFJL_FOEGMPIAPDG_OFFSET UNITYSDK_OFFSET(0x3EEFDB0)
#define FKEJHCJGFJL_HJGHOAAGLHK_OFFSET UNITYSDK_OFFSET(0x3EF0070)
#define FKEJHCJGFJL_IAHOAICIEKP_OFFSET UNITYSDK_OFFSET(0x3EEFFB0)
#define FKEJHCJGFJL_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0x3EEFFC0)
#define FKEJHCJGFJL_KNANAFPFPFH_OFFSET UNITYSDK_OFFSET(0x3EEFFD0)
#define FKEJHCJGFJL_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x3EEFED0)
#define FKEJHCJGFJL_LIDLCAMJEOE_OFFSET UNITYSDK_OFFSET(0x3EF00F0)

inline static constexpr unsigned int FKEJHCJGFJL_TypeDefinitionIndex = 46132;

	struct alignas(8) FKEJHCJGFJL
	{
		::FLFCHHIFCHA* MEPFOEEGBEA; // 0x10
		::System::Func_2<::System::Int32, ::System::Boolean>* AMGKLNJEPJG; // 0x18
		::System::Func_2<::System::Int32, ::FKEJHCJGFJL>* DNPGDJLCBCD; // 0x20
		::System::Action* PNBKDONJNIM; // 0x28
		::System::Action_1<::FLFCHHIFCHA*>* LLGNBKGMEFC; // 0x30
		::System::Object* NONBAAINLPB; // 0x38
		::R3::CompositeDisposable* EAPNIPGLCPP; // 0x40
		::OEIKFPLBOMH* EJCMGGCECEI; // 0x48
		::GKMHPIPOKLE* KKHGJCODPJD; // 0x50
		::FPBBBGGNCIF LFJIJKBCOHP; // 0x58
		::System::Object* GAJGOCNPPMF; // 0xB0
		::NBKNHOHKDJI* IALIOCEIEMP; // 0xB8
		::System::Threading::CancellationToken CNBLNBHEJBK; // 0xC0
		::MODNDLELMFB PPOIJHJIMLL; // 0xC8
		::System::Byte _padding0[0x4];
		::System::String* PKLLAJACAOO; // 0xD0
		::BOJOBHMEEIH* FOEGMPIAPDG()
		{
			return ((::BOJOBHMEEIH*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEJHCJGFJL_FOEGMPIAPDG_OFFSET))(this);
		}

		::HEJLOAOKDGE* FNACDCAONEH()
		{
			return ((::HEJLOAOKDGE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEJHCJGFJL_FNACDCAONEH_OFFSET))(this);
		}

		::JOMLFGDLGJF* FBBAPGMGDLL()
		{
			return ((::JOMLFGDLGJF*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEJHCJGFJL_FBBAPGMGDLL_OFFSET))(this);
		}

		::System::Boolean LDAMHBBILAD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEJHCJGFJL_LDAMHBBILAD_OFFSET))(this);
		}

		::System::Int32 EMJLHNABBCL()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEJHCJGFJL_EMJLHNABBCL_OFFSET))(this);
		}

		::System::Boolean IAHOAICIEKP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEJHCJGFJL_IAHOAICIEKP_OFFSET))(this);
		}

		::System::Boolean JKEONEEPIHH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEJHCJGFJL_JKEONEEPIHH_OFFSET))(this);
		}

		::System::Boolean KNANAFPFPFH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FKEJHCJGFJL_KNANAFPFPFH_OFFSET))(this);
		}

		::System::Boolean ELGDLFEBCOJ(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKEJHCJGFJL_ELGDLFEBCOJ_OFFSET))(this, a1);
		}

		/*
		::System::Boolean HJGHOAAGLHK(::UnityEngine::Object* a1, ::R3::Observable_1<::System::Boolean>* a2, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Boolean>*>* a3)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Object*, ::R3::Observable_1<::System::Boolean>*, ::System::Func_2<::FKEJHCJGFJL, ::R3::Observable_1<::System::Boolean>*>*))((::PBYTE)hIl2Cpp + FKEJHCJGFJL_HJGHOAAGLHK_OFFSET))(this, a1, a2, a3);
		}
		*/

		::System::Void DCADIANHPFD(::System::String* a1, ::System::Exception* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + FKEJHCJGFJL_DCADIANHPFD_OFFSET))(this, a1, a2);
		}

		/*
		::FKEJHCJGFJL LIDLCAMJEOE(::System::Int32 a1)
		{
			return ((::FKEJHCJGFJL(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FKEJHCJGFJL_LIDLCAMJEOE_OFFSET))(this, a1);
		}
		*/

	};
