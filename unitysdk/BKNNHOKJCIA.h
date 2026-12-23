#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKNNHOKJCIA_Composition.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class APEFJBLPKAE;
class IOLPDGPKDCE;
class LCHJNHLMKDF;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define BKNNHOKJCIA_BCJMPPFFENJ_OFFSET UNITYSDK_OFFSET(0xCACBF10)
#define BKNNHOKJCIA_BDBEINPDIKH_OFFSET UNITYSDK_OFFSET(0xCACBD80)
#define BKNNHOKJCIA_BIJAKOBINDB_OFFSET UNITYSDK_OFFSET(0xCACBEA0)
#define BKNNHOKJCIA_CTOR_OFFSET UNITYSDK_OFFSET(0xCACBC00)
#define BKNNHOKJCIA_EDEMBCPHOKA_OFFSET UNITYSDK_OFFSET(0xCACBE50)
#define BKNNHOKJCIA_GOEEOPKNPFP_OFFSET UNITYSDK_OFFSET(0xCACBFD0)
#define BKNNHOKJCIA_IDGJJGIIFMM_OFFSET UNITYSDK_OFFSET(0xCACC090)
#define BKNNHOKJCIA_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xCACBF80)
#define BKNNHOKJCIA_OIJDKBDECLL_OFFSET UNITYSDK_OFFSET(0xCACBCB0)

inline static constexpr unsigned int BKNNHOKJCIA_TypeDefinitionIndex = 86148;

	class BKNNHOKJCIA : public ::System::Object
	{
	public:
		::APEFJBLPKAE* IMHBOHHJFKG; // 0x10
		::LCHJNHLMKDF* AFKLJFCCADJ; // 0x18
		::BKNNHOKJCIA_Composition HBDGFLPGFJE; // 0x20
		::System::Void _ctor(::APEFJBLPKAE* a1, ::LCHJNHLMKDF* a2)
		{
			return ((::System::Void(*)(::PVOID, ::APEFJBLPKAE*, ::LCHJNHLMKDF*))((::PBYTE)hIl2Cpp + BKNNHOKJCIA_CTOR_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask OIJDKBDECLL(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Func_1<::Cysharp::Threading::Tasks::UniTask>* a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Func_1<::Cysharp::Threading::Tasks::UniTask>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BKNNHOKJCIA_OIJDKBDECLL_OFFSET))(this, a1, a2, a3);
		}

		::Cysharp::Threading::Tasks::UniTask BDBEINPDIKH(::System::Action* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Action*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BKNNHOKJCIA_BDBEINPDIKH_OFFSET))(this, a1, a2);
		}

		::System::Void EDEMBCPHOKA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKNNHOKJCIA_EDEMBCPHOKA_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKNNHOKJCIA_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void BCJMPPFFENJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKNNHOKJCIA_BCJMPPFFENJ_OFFSET))(this);
		}

		::System::Void BIJAKOBINDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKNNHOKJCIA_BIJAKOBINDB_OFFSET))(this);
		}

		::IOLPDGPKDCE* GOEEOPKNPFP(::BKNNHOKJCIA_Composition a1, ::System::Threading::CancellationToken a2)
		{
			return ((::IOLPDGPKDCE*(*)(::PVOID, ::BKNNHOKJCIA_Composition, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + BKNNHOKJCIA_GOEEOPKNPFP_OFFSET))(this, a1, a2);
		}

		static ::System::String* IDGJJGIIFMM(::BKNNHOKJCIA_Composition a1, ::BKNNHOKJCIA_Composition a2)
		{
			return ((::System::String*(*)(::BKNNHOKJCIA_Composition, ::BKNNHOKJCIA_Composition))((::PBYTE)hIl2Cpp + BKNNHOKJCIA_IDGJJGIIFMM_OFFSET))(a1, a2);
		}

	};
