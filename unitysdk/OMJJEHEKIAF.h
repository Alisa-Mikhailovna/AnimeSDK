#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FPBBBGGNCIF.h"
#include "unitysdk/System/Object.h"
class BOJOBHMEEIH;
class EFIPIADGOOL;
class KOBADEHAFCH;
class KPCIBMMKBEG;
class OEIKFPLBOMH;
class PCBOLBDCNMI;
class PDDPHPDCGGB;
class PGLLCPNEHDO;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define OMJJEHEKIAF_AMLOOAGFONH_OFFSET UNITYSDK_OFFSET(0x20E30230)
#define OMJJEHEKIAF_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2FE50)
#define OMJJEHEKIAF_DAAEHAEHGCA_OFFSET UNITYSDK_OFFSET(0x20E30060)
#define OMJJEHEKIAF_FOEGMPIAPDG_OFFSET UNITYSDK_OFFSET(0x20E2FF40)
#define OMJJEHEKIAF_GET_BINDINGENVIRONMENT_OFFSET UNITYSDK_OFFSET(0x20E30020)
#define OMJJEHEKIAF_GET_SCHEDULER_OFFSET UNITYSDK_OFFSET(0x20E30010)
#define OMJJEHEKIAF_GHCLMLNBMND_OFFSET UNITYSDK_OFFSET(0x20E30280)
#define OMJJEHEKIAF_GLMJNKCPKGJ_1_OFFSET UNITYSDK_OFFSET(0x20E303C0)
#define OMJJEHEKIAF_GLMJNKCPKGJ_OFFSET UNITYSDK_OFFSET(0x20E302D0)
#define OMJJEHEKIAF_PEMOEMHMHCA_OFFSET UNITYSDK_OFFSET(0x20E30180)

inline static constexpr unsigned int OMJJEHEKIAF_TypeDefinitionIndex = 45909;

	class OMJJEHEKIAF : public ::System::Object
	{
	public:
		::EFIPIADGOOL* _Scheduler_k__BackingField; // 0x10
		::PGLLCPNEHDO* LMOCIAGOJKN; // 0x18
		::FPBBBGGNCIF _BindingEnvironment_k__BackingField; // 0x20
		::System::Void _ctor(::PGLLCPNEHDO* a1, ::EFIPIADGOOL* a2, ::FPBBBGGNCIF a3)
		{
			return ((::System::Void(*)(::PVOID, ::PGLLCPNEHDO*, ::EFIPIADGOOL*, ::FPBBBGGNCIF))((::PBYTE)hIl2Cpp + OMJJEHEKIAF_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::BOJOBHMEEIH* FOEGMPIAPDG()
		{
			return ((::BOJOBHMEEIH*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJJEHEKIAF_FOEGMPIAPDG_OFFSET))(this);
		}

		::EFIPIADGOOL* get_Scheduler()
		{
			return ((::EFIPIADGOOL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJJEHEKIAF_GET_SCHEDULER_OFFSET))(this);
		}

		::FPBBBGGNCIF get_BindingEnvironment()
		{
			return ((::FPBBBGGNCIF(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJJEHEKIAF_GET_BINDINGENVIRONMENT_OFFSET))(this);
		}

		::PCBOLBDCNMI* DAAEHAEHGCA()
		{
			return ((::PCBOLBDCNMI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJJEHEKIAF_DAAEHAEHGCA_OFFSET))(this);
		}

		::OEIKFPLBOMH* PEMOEMHMHCA()
		{
			return ((::OEIKFPLBOMH*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJJEHEKIAF_PEMOEMHMHCA_OFFSET))(this);
		}

		::KOBADEHAFCH* AMLOOAGFONH()
		{
			return ((::KOBADEHAFCH*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJJEHEKIAF_AMLOOAGFONH_OFFSET))(this);
		}

		::PDDPHPDCGGB* GHCLMLNBMND()
		{
			return ((::PDDPHPDCGGB*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJJEHEKIAF_GHCLMLNBMND_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>* GLMJNKCPKGJ(::System::String* a1, ::System::Object* a2)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>*(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + OMJJEHEKIAF_GLMJNKCPKGJ_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>* GLMJNKCPKGJ_1(::System::String* a1, ::System::Collections::Generic::IEnumerable_1<::System::Object*>* a2)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::KPCIBMMKBEG*>*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OMJJEHEKIAF_GLMJNKCPKGJ_1_OFFSET))(this, a1, a2);
		}

	};
