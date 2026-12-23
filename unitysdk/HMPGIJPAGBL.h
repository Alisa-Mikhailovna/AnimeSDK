#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HMPGIJPAGBL;
class LMKDIBLJBOG;
namespace RPG::Client::CakeRace { class CakeRaceGameFlow; }
namespace RPG::Client::CakeRace { class CakeRaceGameplayContext; }
namespace System { class Action; }

#define HMPGIJPAGBL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x178686E0)
#define HMPGIJPAGBL_CTOR_OFFSET UNITYSDK_OFFSET(0x17868750)
#define HMPGIJPAGBL_GGBMPEBBHHB_OFFSET UNITYSDK_OFFSET(0x178684B0)
#define HMPGIJPAGBL_GHKIPINMDNE_OFFSET UNITYSDK_OFFSET(0x178687A0)
#define HMPGIJPAGBL_GJKNNAANGFA_OFFSET UNITYSDK_OFFSET(0x17868760)
#define HMPGIJPAGBL_ICEGNJONKIB_OFFSET UNITYSDK_OFFSET(0x17868410)
#define HMPGIJPAGBL_LAHEAEFEFIA_OFFSET UNITYSDK_OFFSET(0x17868930)
#define HMPGIJPAGBL_MAHCNMHMPAI_OFFSET UNITYSDK_OFFSET(0x178685A0)
#define HMPGIJPAGBL_MCKGCIOFEDI_OFFSET UNITYSDK_OFFSET(0x17868820)
#define HMPGIJPAGBL_NNAGLJCMMGD_OFFSET UNITYSDK_OFFSET(0x178688F0)
#define HMPGIJPAGBL_NONJDKKDDLE_OFFSET UNITYSDK_OFFSET(0x178687E0)

inline static constexpr unsigned int HMPGIJPAGBL_TypeDefinitionIndex = 80002;

	class HMPGIJPAGBL : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGIJPAGBL_CTOR_OFFSET))(this);
		}

		::RPG::Client::CakeRace::CakeRaceGameFlow* ICEGNJONKIB()
		{
			return ((::RPG::Client::CakeRace::CakeRaceGameFlow*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGIJPAGBL_ICEGNJONKIB_OFFSET))(this);
		}

		::RPG::Client::CakeRace::CakeRaceGameplayContext* GGBMPEBBHHB()
		{
			return ((::RPG::Client::CakeRace::CakeRaceGameplayContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGIJPAGBL_GGBMPEBBHHB_OFFSET))(this);
		}

		::LMKDIBLJBOG* MAHCNMHMPAI()
		{
			return ((::LMKDIBLJBOG*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGIJPAGBL_MAHCNMHMPAI_OFFSET))(this);
		}

		static ::HMPGIJPAGBL* BPLPBPMEODA()
		{
			return ((::HMPGIJPAGBL*(*)())((::PBYTE)hIl2Cpp + HMPGIJPAGBL_BPLPBPMEODA_OFFSET))();
		}

		::System::Boolean GJKNNAANGFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGIJPAGBL_GJKNNAANGFA_OFFSET))(this);
		}

		::System::Void GHKIPINMDNE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGIJPAGBL_GHKIPINMDNE_OFFSET))(this);
		}

		::System::Void NONJDKKDDLE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGIJPAGBL_NONJDKKDDLE_OFFSET))(this);
		}

		::System::Void MCKGCIOFEDI(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + HMPGIJPAGBL_MCKGCIOFEDI_OFFSET))(this, a1);
		}

		::System::Void NNAGLJCMMGD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMPGIJPAGBL_NNAGLJCMMGD_OFFSET))(this);
		}

		::System::Void LAHEAEFEFIA(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + HMPGIJPAGBL_LAHEAEFEFIA_OFFSET))(this, a1);
		}

	};
