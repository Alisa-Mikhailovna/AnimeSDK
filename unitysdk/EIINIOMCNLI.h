#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AJCINPHMKLC;
class CAHJOIJGAHN;
class CMKMOLLHDCH;
class FMLNOJNCHOE;
class IMPIEEHBDPL;
class JJKEEKKIBEK;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EIINIOMCNLI_BFOACODMENM_OFFSET UNITYSDK_OFFSET(0x16EC3AB0)
#define EIINIOMCNLI_CTOR_OFFSET UNITYSDK_OFFSET(0x16EC3060)
#define EIINIOMCNLI_DBJINALOEKA_OFFSET UNITYSDK_OFFSET(0x16EC3720)
#define EIINIOMCNLI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16EC3B00)
#define EIINIOMCNLI_DNNHPJDFIIL_OFFSET UNITYSDK_OFFSET(0x16EC3840)
#define EIINIOMCNLI_GANAICIKMFM_OFFSET UNITYSDK_OFFSET(0x16EC3560)
#define EIINIOMCNLI_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x16EC3080)
#define EIINIOMCNLI_GET_LASTREPLAYEDRECORD_OFFSET UNITYSDK_OFFSET(0x16EC34A0)
#define EIINIOMCNLI_GET_REPLAYEDCOUNT_OFFSET UNITYSDK_OFFSET(0x16EC3190)
#define EIINIOMCNLI_GET_SERVICES_OFFSET UNITYSDK_OFFSET(0x16EC3070)
#define EIINIOMCNLI_IJGANHAPGLC_OFFSET UNITYSDK_OFFSET(0x16EC33D0)
#define EIINIOMCNLI_JLPNHKGHFHK_OFFSET UNITYSDK_OFFSET(0x16EC30A0)
#define EIINIOMCNLI_KNLKIAOBOFF_OFFSET UNITYSDK_OFFSET(0x16EC31B0)
#define EIINIOMCNLI_LPIODNAIAGG_OFFSET UNITYSDK_OFFSET(0x16EC3330)
#define EIINIOMCNLI_PAMKIOEEOBE_OFFSET UNITYSDK_OFFSET(0x16EC34C0)
#define EIINIOMCNLI_PPMNHCDHLFH_OFFSET UNITYSDK_OFFSET(0x16EC3610)
#define EIINIOMCNLI_SET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x16EC3090)
#define EIINIOMCNLI_SET_LASTREPLAYEDRECORD_OFFSET UNITYSDK_OFFSET(0x16EC34B0)
#define EIINIOMCNLI_SET_REPLAYEDCOUNT_OFFSET UNITYSDK_OFFSET(0x16EC31A0)

inline static constexpr unsigned int EIINIOMCNLI_TypeDefinitionIndex = 81026;

	class EIINIOMCNLI : public ::System::Object
	{
	public:
		::CAHJOIJGAHN* _LastReplayedRecord_k__BackingField; // 0x10
		::IMPIEEHBDPL* _Services_k__BackingField; // 0x18
		::AJCINPHMKLC* FKINCGODJEP; // 0x20
		::Cysharp::Threading::Tasks::UniTask FFPNPJMKJIE; // 0x28
		::System::Boolean _IsDisposed_k__BackingField; // 0x38
		::System::Boolean BCMCHCCMOGM; // 0x39
		::System::Boolean MCDODCGOADN; // 0x3A
		::System::Boolean NHIPIDJCGFJ; // 0x3B
		::System::Int32 _ReplayedCount_k__BackingField; // 0x3C
		::System::Void _ctor(::AJCINPHMKLC* a1, ::IMPIEEHBDPL* a2)
		{
			return ((::System::Void(*)(::PVOID, ::AJCINPHMKLC*, ::IMPIEEHBDPL*))((::PBYTE)hIl2Cpp + EIINIOMCNLI_CTOR_OFFSET))(this, a1, a2);
		}

		::IMPIEEHBDPL* get_Services()
		{
			return ((::IMPIEEHBDPL*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI_GET_SERVICES_OFFSET))(this);
		}

		::System::Boolean get_IsDisposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI_GET_ISDISPOSED_OFFSET))(this);
		}

		::System::Void set_IsDisposed(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EIINIOMCNLI_SET_ISDISPOSED_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Int32> JLPNHKGHFHK(::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Int32>(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::CAHJOIJGAHN*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + EIINIOMCNLI_JLPNHKGHFHK_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_ReplayedCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI_GET_REPLAYEDCOUNT_OFFSET))(this);
		}

		::System::Void set_ReplayedCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EIINIOMCNLI_SET_REPLAYEDCOUNT_OFFSET))(this, a1);
		}

		::System::Void KNLKIAOBOFF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI_KNLKIAOBOFF_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> IJGANHAPGLC(::CAHJOIJGAHN* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::PVOID, ::CAHJOIJGAHN*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + EIINIOMCNLI_IJGANHAPGLC_OFFSET))(this, a1, a2);
		}

		::CAHJOIJGAHN* get_LastReplayedRecord()
		{
			return ((::CAHJOIJGAHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI_GET_LASTREPLAYEDRECORD_OFFSET))(this);
		}

		::System::Void set_LastReplayedRecord(::CAHJOIJGAHN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CAHJOIJGAHN*))((::PBYTE)hIl2Cpp + EIINIOMCNLI_SET_LASTREPLAYEDRECORD_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask PAMKIOEEOBE()
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI_PAMKIOEEOBE_OFFSET))(this);
		}

		::System::Boolean GANAICIKMFM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI_GANAICIKMFM_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::FMLNOJNCHOE*> PPMNHCDHLFH(::JJKEEKKIBEK* a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::FMLNOJNCHOE*>(*)(::PVOID, ::JJKEEKKIBEK*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + EIINIOMCNLI_PPMNHCDHLFH_OFFSET))(this, a1, a2);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::CMKMOLLHDCH*> DBJINALOEKA(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::CMKMOLLHDCH*>(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + EIINIOMCNLI_DBJINALOEKA_OFFSET))(this, a1, a2);
		}

		::System::Int32 DNNHPJDFIIL(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + EIINIOMCNLI_DNNHPJDFIIL_OFFSET))(this, a1);
		}

		::System::Void BFOACODMENM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI_BFOACODMENM_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI_DISPOSE_OFFSET))(this);
		}

		::System::Void LPIODNAIAGG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIINIOMCNLI_LPIODNAIAGG_OFFSET))(this);
		}

	};
