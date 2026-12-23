#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/PlayVideoQTEStage.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class AdventureAudioManager; }
namespace RPG::Client { class BattleGamePhase; }
namespace System { class String; }

#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF030C10)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF031070)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SETSTAGE_1_OFFSET UNITYSDK_OFFSET(0xF031020)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SETSTAGE_OFFSET UNITYSDK_OFFSET(0xF030E50)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__GETSTATE_OFFSET UNITYSDK_OFFSET(0xF0312A0)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__ISBATTLEPHASEALIVE_OFFSET UNITYSDK_OFFSET(0xF031450)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__RESETBATTLESTATE_OFFSET UNITYSDK_OFFSET(0xF0311F0)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__RESTOREADVENTURESTATE_OFFSET UNITYSDK_OFFSET(0xF031150)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__SETSTAGE_OFFSET UNITYSDK_OFFSET(0xF030EA0)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__SWITCHADVENTURESTATE_OFFSET UNITYSDK_OFFSET(0xF031310)
#define RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__SWITCHBATTLESTATE_OFFSET UNITYSDK_OFFSET(0xF0313B0)

namespace RPG::Client
{
	inline static constexpr unsigned int PlayVideoQTEAudioController_TypeDefinitionIndex = 76161;

	class PlayVideoQTEAudioController : public ::System::Object
	{
	public:
		::System::String* _StartState; // 0x10
		::RPG::Client::BattleGamePhase* _BattlePhase; // 0x18
		::System::String* _PreviousMissionEmotionState; // 0x20
		::System::String* _EndState; // 0x28
		::RPG::Client::AdventureAudioManager* _AdventureAudioManager; // 0x30
		::Il2CppArray<::System::String*>* _BattleInsertedState; // 0x38
		::System::String* _LoopState; // 0x40
		::System::Boolean _Disposed; // 0x48
		::System::Boolean _HasChangedAdventureState; // 0x49
		::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void SetStage(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SETSTAGE_OFFSET))(this, a1);
		}

		::System::Void SetStage_1(::RPG::Client::PlayVideoQTEStage a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PlayVideoQTEStage))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_SETSTAGE_1_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER_DISPOSE_OFFSET))(this);
		}

		::System::Void _SetStage(::RPG::Client::PlayVideoQTEStage a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PlayVideoQTEStage))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__SETSTAGE_OFFSET))(this, a1);
		}

		::System::Void _SwitchAdventureState(::RPG::Client::PlayVideoQTEStage a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PlayVideoQTEStage, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__SWITCHADVENTURESTATE_OFFSET))(this, a1, a2);
		}

		::System::Void _RestoreAdventureState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__RESTOREADVENTURESTATE_OFFSET))(this);
		}

		::System::Void _SwitchBattleState(::RPG::Client::PlayVideoQTEStage a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PlayVideoQTEStage, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__SWITCHBATTLESTATE_OFFSET))(this, a1, a2);
		}

		::System::Void _ResetBattleState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__RESETBATTLESTATE_OFFSET))(this);
		}

		::System::Boolean _IsBattlePhaseAlive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__ISBATTLEPHASEALIVE_OFFSET))(this);
		}

		::System::String* _GetState(::RPG::Client::PlayVideoQTEStage a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::Client::PlayVideoQTEStage))((::PBYTE)hIl2Cpp + RPG_CLIENT_PLAYVIDEOQTEAUDIOCONTROLLER__GETSTATE_OFFSET))(this, a1);
		}

	};
}
