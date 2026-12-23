#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMGOELLIPFJ.h"
#include "unitysdk/System/Object.h"
class BEAIEJEMBNL;
class BPLOHGHJBDF;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMCFJMDEADI_CIBDNHNLFFL_OFFSET UNITYSDK_OFFSET(0x16F40950)
#define EMCFJMDEADI_CTOR_OFFSET UNITYSDK_OFFSET(0x16F40430)
#define EMCFJMDEADI_EFKOLLGOGHK_OFFSET UNITYSDK_OFFSET(0x16F40560)
#define EMCFJMDEADI_LIINNDDMCHE_OFFSET UNITYSDK_OFFSET(0x16F40790)

inline static constexpr unsigned int EMCFJMDEADI_TypeDefinitionIndex = 82698;

	class EMCFJMDEADI : public ::System::Object
	{
	public:
		::BEAIEJEMBNL* DIPCHKGEHPO; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::FMGOELLIPFJ>*>* FHIACCBHDBH; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* ENPPALDGBAC; // 0x20
		::System::Void _ctor(::BEAIEJEMBNL* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BEAIEJEMBNL*))((::PBYTE)hIl2Cpp + EMCFJMDEADI_CTOR_OFFSET))(this, a1);
		}

		::System::Void EFKOLLGOGHK(::System::Int32 a1, ::FMGOELLIPFJ a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMGOELLIPFJ))((::PBYTE)hIl2Cpp + EMCFJMDEADI_EFKOLLGOGHK_OFFSET))(this, a1, a2);
		}

		::System::Boolean LIINNDDMCHE(::System::Int32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EMCFJMDEADI_LIINNDDMCHE_OFFSET))(this, a1);
		}

		::System::Void CIBDNHNLFFL(::BPLOHGHJBDF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BPLOHGHJBDF*))((::PBYTE)hIl2Cpp + EMCFJMDEADI_CIBDNHNLFFL_OFFSET))(this, a1);
		}

	};
