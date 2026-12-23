#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/HJDEBGOFLCF.h"
class DEIPGFGBEMG;
class PNDPEGGBAIM;

#define OEJIBCBFEGD_ADNKBFCJMJC_OFFSET UNITYSDK_OFFSET(0x20E2C220)
#define OEJIBCBFEGD_BLFHDCNOFGG_OFFSET UNITYSDK_OFFSET(0x20E2C3C0)
#define OEJIBCBFEGD_BOEEIOMJGKG_OFFSET UNITYSDK_OFFSET(0x20E2C080)
#define OEJIBCBFEGD_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2BE90)
#define OEJIBCBFEGD_DCPLHPFGNHB_OFFSET UNITYSDK_OFFSET(0x20E2BEB0)
#define OEJIBCBFEGD_FJMKAOHGMHH_OFFSET UNITYSDK_OFFSET(0x20E2C540)
#define OEJIBCBFEGD_FKNAMOPLJNN_OFFSET UNITYSDK_OFFSET(0x20E2BFE0)
#define OEJIBCBFEGD_JFHPJFPBPMO_OFFSET UNITYSDK_OFFSET(0x20E2C0C0)
#define OEJIBCBFEGD_MEAPBCFCFEO_OFFSET UNITYSDK_OFFSET(0x20E2C6D0)

inline static constexpr unsigned int OEJIBCBFEGD_TypeDefinitionIndex = 46059;

	class OEJIBCBFEGD
	{
	public:
		::DEIPGFGBEMG* MCMCNCBEAAK; // 0x48
		::PNDPEGGBAIM* CJAMPECKNJE; // 0x50
		::System::Void _ctor(::HJDEBGOFLCF a1)
		{
			return ((::System::Void(*)(::PVOID, ::HJDEBGOFLCF))((::PBYTE)hIl2Cpp + OEJIBCBFEGD_CTOR_OFFSET))(this, a1);
		}

		::System::Void DCPLHPFGNHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEJIBCBFEGD_DCPLHPFGNHB_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask FKNAMOPLJNN()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + OEJIBCBFEGD_FKNAMOPLJNN_OFFSET))(this);
		}

		::System::Void BOEEIOMJGKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEJIBCBFEGD_BOEEIOMJGKG_OFFSET))(this);
		}

		::System::Void JFHPJFPBPMO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEJIBCBFEGD_JFHPJFPBPMO_OFFSET))(this);
		}

		::System::Void ADNKBFCJMJC(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OEJIBCBFEGD_ADNKBFCJMJC_OFFSET))(this, a1);
		}

		::System::Void BLFHDCNOFGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEJIBCBFEGD_BLFHDCNOFGG_OFFSET))(this);
		}

		::System::Void FJMKAOHGMHH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEJIBCBFEGD_FJMKAOHGMHH_OFFSET))(this);
		}

		::System::Void MEAPBCFCFEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEJIBCBFEGD_MEAPBCFCFEO_OFFSET))(this);
		}

	};
