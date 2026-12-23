#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class AJOPNHAKPGD_PEALGFMCKKJ;
class CMKMOLLHDCH;
class EIINIOMCNLI;
class IPLLLMPFBGI;
class NABLMNFLFLD;
namespace System { class Object; }

#define AJOPNHAKPGD_CTOR_OFFSET UNITYSDK_OFFSET(0x16D152C0)
#define AJOPNHAKPGD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16D16820)
#define AJOPNHAKPGD_DNJDBHNJOCK_OFFSET UNITYSDK_OFFSET(0x16D154B0)
#define AJOPNHAKPGD_FKKFFOMAILN_OFFSET UNITYSDK_OFFSET(0x16D16410)
#define AJOPNHAKPGD_FMKEFGNMODE_OFFSET UNITYSDK_OFFSET(0x16D153F0)
#define AJOPNHAKPGD_GET_LASTINLINECOMMANDCOUNT_OFFSET UNITYSDK_OFFSET(0x16D16770)
#define AJOPNHAKPGD_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x16D15400)
#define AJOPNHAKPGD_KHLLDJJOCHL_OFFSET UNITYSDK_OFFSET(0x16D16640)
#define AJOPNHAKPGD_KLGGJAICIKI_OFFSET UNITYSDK_OFFSET(0x16D16B50)
#define AJOPNHAKPGD_LMFIKIKMJEP_OFFSET UNITYSDK_OFFSET(0x16D16A60)
#define AJOPNHAKPGD_MBDMNAAMNLI_OFFSET UNITYSDK_OFFSET(0x16D169B0)
#define AJOPNHAKPGD_OJHCJEADAFJ_OFFSET UNITYSDK_OFFSET(0x16D168B0)
#define AJOPNHAKPGD_OLFPFEOHEMB_OFFSET UNITYSDK_OFFSET(0x16D16790)
#define AJOPNHAKPGD_PJGODHIKMIM_OFFSET UNITYSDK_OFFSET(0x16D16290)
#define AJOPNHAKPGD_SET_LASTINLINECOMMANDCOUNT_OFFSET UNITYSDK_OFFSET(0x16D16780)

inline static constexpr unsigned int AJOPNHAKPGD_TypeDefinitionIndex = 81022;

	class AJOPNHAKPGD : public ::System::Object
	{
	public:
		::IPLLLMPFBGI* BADOAEJHFAA; // 0x10
		::NABLMNFLFLD* KFHBKNGHDOD; // 0x18
		::Il2CppArray<::System::Object*>* MFGEADHPLHO; // 0x20
		::System::Int32 _LastInlineCommandCount_k__BackingField; // 0x28
		::System::Boolean PPIGLCIEIIM; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 JLIMGIHHEDI; // 0x30
		// static const ::System::Object CHJIEMFCFCI; // 0x0
		::System::Void _ctor(::NABLMNFLFLD* a1, ::IPLLLMPFBGI* a2)
		{
			return ((::System::Void(*)(::PVOID, ::NABLMNFLFLD*, ::IPLLLMPFBGI*))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_CTOR_OFFSET))(this, a1, a2);
		}

		::IPLLLMPFBGI* FMKEFGNMODE()
		{
			return ((::IPLLLMPFBGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_FMKEFGNMODE_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::CMKMOLLHDCH*> PJGODHIKMIM(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Threading::CancellationToken a2)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::CMKMOLLHDCH*>(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_PJGODHIKMIM_OFFSET))(this, a1, a2);
		}

		::System::Int32 get_LastInlineCommandCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_GET_LASTINLINECOMMANDCOUNT_OFFSET))(this);
		}

		::System::Void set_LastInlineCommandCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_SET_LASTINLINECOMMANDCOUNT_OFFSET))(this, a1);
		}

		::System::Int32 OLFPFEOHEMB(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_OLFPFEOHEMB_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_DISPOSE_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::CMKMOLLHDCH*> KHLLDJJOCHL(::EIINIOMCNLI* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, ::System::Threading::CancellationToken a3)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::CMKMOLLHDCH*>(*)(::PVOID, ::EIINIOMCNLI*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_KHLLDJJOCHL_OFFSET))(this, a1, a2, a3);
		}

		::System::Int32 DNJDBHNJOCK(::AJOPNHAKPGD_PEALGFMCKKJ* a1, ::System::Int32 a2)
		{
			return ((::System::Int32(*)(::PVOID, ::AJOPNHAKPGD_PEALGFMCKKJ*, ::System::Int32))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_DNJDBHNJOCK_OFFSET))(this, a1, a2);
		}

		static ::System::Boolean LMFIKIKMJEP(::AJOPNHAKPGD_PEALGFMCKKJ* a1, ::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> a2)
		{
			return ((::System::Boolean(*)(::AJOPNHAKPGD_PEALGFMCKKJ*, ::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_LMFIKIKMJEP_OFFSET))(a1, a2);
		}

		static ::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean> MBDMNAAMNLI(::EIINIOMCNLI* a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::System::Boolean>(*)(::EIINIOMCNLI*))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_MBDMNAAMNLI_OFFSET))(a1);
		}

		::System::Boolean FKKFFOMAILN(::EIINIOMCNLI* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::EIINIOMCNLI*))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_FKKFFOMAILN_OFFSET))(this, a1);
		}

		static ::System::Void OJHCJEADAFJ(::AJOPNHAKPGD_PEALGFMCKKJ* a1)
		{
			return ((::System::Void(*)(::AJOPNHAKPGD_PEALGFMCKKJ*))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_OJHCJEADAFJ_OFFSET))(a1);
		}

		static ::System::Void KLGGJAICIKI(::EIINIOMCNLI* a1)
		{
			return ((::System::Void(*)(::EIINIOMCNLI*))((::PBYTE)hIl2Cpp + AJOPNHAKPGD_KLGGJAICIKI_OFFSET))(a1);
		}

	};
