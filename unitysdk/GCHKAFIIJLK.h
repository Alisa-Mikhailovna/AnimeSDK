#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFEIDFNDFAK.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class BBCICACBMCG;
class BICOIIAPJKC;
class BJOCHBKMKNA;
class BOOAEPIPJHK;
class CNBNDIABOEF;
class HCCINHKFJPC;
class HOHPLMECFNN;
class LPIJGLCMPNB;
class MGHMALKOIPJ;
class OMAHOHKIODJ;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class Subject_1; }
namespace System { class Exception; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

#define GCHKAFIIJLK_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x173EF3E0)
#define GCHKAFIIJLK_AIIKIHOKOJK_OFFSET UNITYSDK_OFFSET(0x173EED20)
#define GCHKAFIIJLK_AMHOHKPAIEO_OFFSET UNITYSDK_OFFSET(0x173EF0A0)
#define GCHKAFIIJLK_CTOR_OFFSET UNITYSDK_OFFSET(0x173EE140)
#define GCHKAFIIJLK_DDKJIMBJBMH_OFFSET UNITYSDK_OFFSET(0x173EEEF0)
#define GCHKAFIIJLK_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0x173EE500)
#define GCHKAFIIJLK_EMMGHDLIPOH_OFFSET UNITYSDK_OFFSET(0x173EF040)
#define GCHKAFIIJLK_GET_CONTROLLER_OFFSET UNITYSDK_OFFSET(0x173EE0F0)
#define GCHKAFIIJLK_GET_ISRESTARTREQUESTED_OFFSET UNITYSDK_OFFSET(0x173EE0D0)
#define GCHKAFIIJLK_GET_RESULT_OFFSET UNITYSDK_OFFSET(0x173EE0C0)
#define GCHKAFIIJLK_GPCEKNFDKHA_OFFSET UNITYSDK_OFFSET(0x173EE100)
#define GCHKAFIIJLK_HINJCAFELJF_OFFSET UNITYSDK_OFFSET(0x173EF730)
#define GCHKAFIIJLK_HIOOLJMJCBP_OFFSET UNITYSDK_OFFSET(0x173EF1B0)
#define GCHKAFIIJLK_IGIIBGFKLML_OFFSET UNITYSDK_OFFSET(0x173EF780)
#define GCHKAFIIJLK_ILFOPAPDCLP_OFFSET UNITYSDK_OFFSET(0x173EE680)
#define GCHKAFIIJLK_JACJMBHPBHE_OFFSET UNITYSDK_OFFSET(0x173EF5D0)
#define GCHKAFIIJLK_JBELCGDDCHF_OFFSET UNITYSDK_OFFSET(0x173EEF80)
#define GCHKAFIIJLK_OAPIEBAALGH_OFFSET UNITYSDK_OFFSET(0x173EF350)
#define GCHKAFIIJLK_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0x173EE560)
#define GCHKAFIIJLK_SET_ISRESTARTREQUESTED_OFFSET UNITYSDK_OFFSET(0x173EE0E0)

inline static constexpr unsigned int GCHKAFIIJLK_TypeDefinitionIndex = 87778;

	class GCHKAFIIJLK : public ::System::Object
	{
	public:
		::LPIJGLCMPNB* NIIMIICJJHH; // 0x10
		::CNBNDIABOEF* NMAOJJIOJEE; // 0x18
		::R3::Subject_1<::R3::Unit>* LEBFMENFGEB; // 0x20
		::HCCINHKFJPC* AMKOLNMPJFA; // 0x28
		::System::Collections::Generic::Queue_1<::AFEIDFNDFAK>* KMKDEHAJCEC; // 0x30
		::System::IDisposable* NLOFBBBAHJP; // 0x38
		::BOOAEPIPJHK* _Result_k__BackingField; // 0x40
		::BJOCHBKMKNA* FAFPCGLHBDN; // 0x48
		::BBCICACBMCG* HACHMKHBFJM; // 0x50
		::OMAHOHKIODJ* DNPOJOFIAHM; // 0x58
		::HOHPLMECFNN* AEKKLOMEOHE; // 0x60
		::MGHMALKOIPJ* _Controller_k__BackingField; // 0x68
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x70
		::System::Boolean _IsRestartRequested_k__BackingField; // 0x78
		::System::Boolean KMMEEKDAIBF; // 0x79
		::System::Boolean LHJAKOIIBLO; // 0x7A
		::System::Boolean KOJFECGGAJF; // 0x7B
		::System::Boolean KLJFHLJMHJO; // 0x7C
		::System::Boolean AJCJPOKEKOB; // 0x7D
		::System::Void _ctor(::MGHMALKOIPJ* a1, ::HCCINHKFJPC* a2, ::HOHPLMECFNN* a3, ::LPIJGLCMPNB* a4, ::BICOIIAPJKC* a5, ::BJOCHBKMKNA* a6, ::BOOAEPIPJHK* a7, ::System::Boolean a8)
		{
			return ((::System::Void(*)(::PVOID, ::MGHMALKOIPJ*, ::HCCINHKFJPC*, ::HOHPLMECFNN*, ::LPIJGLCMPNB*, ::BICOIIAPJKC*, ::BJOCHBKMKNA*, ::BOOAEPIPJHK*, ::System::Boolean))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8);
		}

		::BOOAEPIPJHK* get_Result()
		{
			return ((::BOOAEPIPJHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_GET_RESULT_OFFSET))(this);
		}

		::System::Boolean get_IsRestartRequested()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_GET_ISRESTARTREQUESTED_OFFSET))(this);
		}

		::System::Void set_IsRestartRequested(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_SET_ISRESTARTREQUESTED_OFFSET))(this, a1);
		}

		::MGHMALKOIPJ* get_Controller()
		{
			return ((::MGHMALKOIPJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_GET_CONTROLLER_OFFSET))(this);
		}

		::R3::Observable_1<::R3::Unit>* GPCEKNFDKHA()
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_GPCEKNFDKHA_OFFSET))(this);
		}

		::System::Void DMKJAJLNEBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_DMKJAJLNEBK_OFFSET))(this);
		}

		::System::Void DDKJIMBJBMH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_DDKJIMBJBMH_OFFSET))(this);
		}

		::System::Void EMMGHDLIPOH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_EMMGHDLIPOH_OFFSET))(this);
		}

		::System::Void PDKLDMNAJBO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_PDKLDMNAJBO_OFFSET))(this);
		}

		::System::Void ABKBOGIGAEH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_ABKBOGIGAEH_OFFSET))(this);
		}

		::System::Void ILFOPAPDCLP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_ILFOPAPDCLP_OFFSET))(this);
		}

		::System::Void AIIKIHOKOJK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_AIIKIHOKOJK_OFFSET))(this);
		}

		::System::Void HINJCAFELJF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_HINJCAFELJF_OFFSET))(this);
		}

		::System::Void JACJMBHPBHE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_JACJMBHPBHE_OFFSET))(this);
		}

		::System::Void AMHOHKPAIEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_AMHOHKPAIEO_OFFSET))(this);
		}

		::System::Void IGIIBGFKLML(::R3::Unit a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Unit))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_IGIIBGFKLML_OFFSET))(this, a1);
		}

		::System::Void JBELCGDDCHF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_JBELCGDDCHF_OFFSET))(this);
		}

		static ::System::Void HIOOLJMJCBP(::System::Object* a1)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_HIOOLJMJCBP_OFFSET))(a1);
		}

		static ::System::Void OAPIEBAALGH(::System::Exception* a1)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + GCHKAFIIJLK_OAPIEBAALGH_OFFSET))(a1);
		}

	};
