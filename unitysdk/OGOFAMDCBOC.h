#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCoroutineLockType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class OGOFAMDCBOC_ANHMIBGHMNO;
class OGOFAMDCBOC_POFJODFKDAO;
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OGOFAMDCBOC_BJJKNLEHKCE_OFFSET UNITYSDK_OFFSET(0xCF401D0)
#define OGOFAMDCBOC_CTOR_OFFSET UNITYSDK_OFFSET(0xCF40270)
#define OGOFAMDCBOC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCF3F9C0)
#define OGOFAMDCBOC_GPLLONMEDAC_OFFSET UNITYSDK_OFFSET(0xCF40040)
#define OGOFAMDCBOC_KDILLDBCGFK_OFFSET UNITYSDK_OFFSET(0xCF3F3A0)
#define OGOFAMDCBOC_LNGMLGCBHDD_OFFSET UNITYSDK_OFFSET(0xCF3FF20)

inline static constexpr unsigned int OGOFAMDCBOC_TypeDefinitionIndex = 80921;

	class OGOFAMDCBOC : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCoroutineLockType, ::System::Int64>, ::System::Object*>* HDBCHNPNBON; // 0x10
		::System::Boolean PPIGLCIEIIM; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_CTOR_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::IDisposable*> KDILLDBCGFK(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCoroutineLockType a1, ::System::Int64 a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::IDisposable*>(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCoroutineLockType, ::System::Int64, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_KDILLDBCGFK_OFFSET))(this, a1, a2, a3);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_DISPOSE_OFFSET))(this);
		}

		::System::Boolean LNGMLGCBHDD(::OGOFAMDCBOC_POFJODFKDAO* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OGOFAMDCBOC_POFJODFKDAO*))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_LNGMLGCBHDD_OFFSET))(this, a1);
		}

		::System::Void GPLLONMEDAC(::OGOFAMDCBOC_POFJODFKDAO* a1, ::OGOFAMDCBOC_ANHMIBGHMNO* a2)
		{
			return ((::System::Void(*)(::PVOID, ::OGOFAMDCBOC_POFJODFKDAO*, ::OGOFAMDCBOC_ANHMIBGHMNO*))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_GPLLONMEDAC_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask BJJKNLEHKCE(::OGOFAMDCBOC_POFJODFKDAO* a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OGOFAMDCBOC_POFJODFKDAO*))((::PBYTE)hIl2Cpp + OGOFAMDCBOC_BJJKNLEHKCE_OFFSET))(this, a1);
		}

	};
