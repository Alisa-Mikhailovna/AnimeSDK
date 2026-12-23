#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGameState.h"
#include "unitysdk/RPG/Client/LockSource.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/UnityEngine/Vector3.h"
class BBOFEHOPCEC;
class EKFMIDBJDIA;
class EMJIDLCDFMI;
class GCEBGLLMGPE;
class IAJLHKIHBFB;
class KFELGAIGHAP;
class NFJIADFIJKO;
namespace Entitas { class IEntity; }
namespace RPG::Client { class LittleGameManager; }
namespace RPG::GameCore { class DynamicFloat; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelGraphValueSource; }
namespace RPG::GameCore { class LittleGameFireEffectParams; }
namespace RPG::GameCore { class LittleGameKillEffectParams; }
namespace RPG::GameCore { class LittleGameLevelConfig; }
namespace RPG::GameCore { class TaskConfig; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Action; }
namespace System { class IDisposable; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define HCLPKMIIANI_ADDLEVELVARIABLELISTENER_OFFSET UNITYSDK_OFFSET(0x176D4180)
#define HCLPKMIIANI_ADDLITTLEGAMECUSTOMEVENTLISTENER_1_OFFSET UNITYSDK_OFFSET(0x176D3C80)
#define HCLPKMIIANI_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0x176D3A20)
#define HCLPKMIIANI_BGKPHMHMELD_OFFSET UNITYSDK_OFFSET(0x176D32C0)
#define HCLPKMIIANI_BHFEJACANJK_OFFSET UNITYSDK_OFFSET(0x176D37B0)
#define HCLPKMIIANI_CANCLEAR_OFFSET UNITYSDK_OFFSET(0x176D48A0)
#define HCLPKMIIANI_CANSTART_OFFSET UNITYSDK_OFFSET(0x176D47F0)
#define HCLPKMIIANI_CLMPJEIAEHJ_OFFSET UNITYSDK_OFFSET(0x176D1970)
#define HCLPKMIIANI_CTOR_OFFSET UNITYSDK_OFFSET(0x176D53D0)
#define HCLPKMIIANI_DFFCHNLKELO_OFFSET UNITYSDK_OFFSET(0x176D3070)
#define HCLPKMIIANI_EVALUATELEVELVARNUMBER_OFFSET UNITYSDK_OFFSET(0x176D40F0)
#define HCLPKMIIANI_EVALUATELEVELVARSHORT_OFFSET UNITYSDK_OFFSET(0x176D4060)
#define HCLPKMIIANI_FBDMOGDHOGB_OFFSET UNITYSDK_OFFSET(0x176D2990)
#define HCLPKMIIANI_FIREEFFECT_OFFSET UNITYSDK_OFFSET(0x176D42A0)
#define HCLPKMIIANI_GCBCGLLFEBF_OFFSET UNITYSDK_OFFSET(0x176D2ED0)
#define HCLPKMIIANI_GETENTITYNAME_OFFSET UNITYSDK_OFFSET(0x176D4460)
#define HCLPKMIIANI_GETLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0x176D4760)
#define HCLPKMIIANI_GETLEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0x176D4550)
#define HCLPKMIIANI_GETSERVICES_OFFSET UNITYSDK_OFFSET(0x176D44D0)
#define HCLPKMIIANI_GETSTATETREEROOT_OFFSET UNITYSDK_OFFSET(0x176D4910)
#define HCLPKMIIANI_GETTICKLODEXTRASAMPLEPOSITIONS_OFFSET UNITYSDK_OFFSET(0x176D47A0)
#define HCLPKMIIANI_GETVIEWROOT_OFFSET UNITYSDK_OFFSET(0x176D4610)
#define HCLPKMIIANI_GET_GAMEINSTANCEENTITY_OFFSET UNITYSDK_OFFSET(0x176D5390)
#define HCLPKMIIANI_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x176D53B0)
#define HCLPKMIIANI_GET_STATE_OFFSET UNITYSDK_OFFSET(0x176D5370)
#define HCLPKMIIANI_GKJLGHFCCIN_OFFSET UNITYSDK_OFFSET(0x176D3710)
#define HCLPKMIIANI_GPHKDFOLOEB_OFFSET UNITYSDK_OFFSET(0x176D5050)
#define HCLPKMIIANI_HDCHNPEEGFL_OFFSET UNITYSDK_OFFSET(0x176D52B0)
#define HCLPKMIIANI_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0x176D2210)
#define HCLPKMIIANI_HMBANNNBHKM_OFFSET UNITYSDK_OFFSET(0x176D46A0)
#define HCLPKMIIANI_HPNGOJKPKLB_OFFSET UNITYSDK_OFFSET(0x176D2BC0)
#define HCLPKMIIANI_JGMEDMOGLGO_OFFSET UNITYSDK_OFFSET(0x176D4510)
#define HCLPKMIIANI_JLAJHPDKIAF_OFFSET UNITYSDK_OFFSET(0x176D17F0)
#define HCLPKMIIANI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x176D2D70)
#define HCLPKMIIANI_KILLEFFECT_OFFSET UNITYSDK_OFFSET(0x176D4330)
#define HCLPKMIIANI_KJOPDLIDLJP_OFFSET UNITYSDK_OFFSET(0x176D4D10)
#define HCLPKMIIANI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x176D1360)
#define HCLPKMIIANI_LHCGHJOJEBJ_OFFSET UNITYSDK_OFFSET(0x176D4960)
#define HCLPKMIIANI_LOMKBOALLMD_OFFSET UNITYSDK_OFFSET(0x176D2490)
#define HCLPKMIIANI_NGDKAIBFEMH_OFFSET UNITYSDK_OFFSET(0x176D3810)
#define HCLPKMIIANI_NPAFMEBNFOB_OFFSET UNITYSDK_OFFSET(0x176D2020)
#define HCLPKMIIANI_OHEIJDHDOEN_OFFSET UNITYSDK_OFFSET(0x176D5190)
#define HCLPKMIIANI_ONGOBJBNIDE_OFFSET UNITYSDK_OFFSET(0x176D1B20)
#define HCLPKMIIANI_PEGEBNACNCL_OFFSET UNITYSDK_OFFSET(0x176D4860)
#define HCLPKMIIANI_PFDGMDMGABC_OFFSET UNITYSDK_OFFSET(0x176D4A00)
#define HCLPKMIIANI_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x176D2330)
#define HCLPKMIIANI_REGISTERTASKSEQUENCES_OFFSET UNITYSDK_OFFSET(0x176D31C0)
#define HCLPKMIIANI_REMOVELEVELVARIABLELISTENER_OFFSET UNITYSDK_OFFSET(0x176D4210)
#define HCLPKMIIANI_REMOVELITTLEGAMECUSTOMEVENTLISTENER_1_OFFSET UNITYSDK_OFFSET(0x176D3F30)
#define HCLPKMIIANI_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET UNITYSDK_OFFSET(0x176D3D20)
#define HCLPKMIIANI_SETLEVELVARSHORT_OFFSET UNITYSDK_OFFSET(0x176D3FD0)
#define HCLPKMIIANI_SETRENDERVISIBLE_OFFSET UNITYSDK_OFFSET(0x176D43C0)
#define HCLPKMIIANI_SET_GAMEINSTANCEENTITY_OFFSET UNITYSDK_OFFSET(0x176D53A0)
#define HCLPKMIIANI_SET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0x176D53C0)
#define HCLPKMIIANI_SET_STATE_OFFSET UNITYSDK_OFFSET(0x176D5380)
#define HCLPKMIIANI_TRIGGERLITTLEGAMECUSTOMEVENT_1_OFFSET UNITYSDK_OFFSET(0x176D3990)
#define HCLPKMIIANI_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x176D38B0)
#define HCLPKMIIANI__CANLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x176D4A40)
#define HCLPKMIIANI__CANTICK_OFFSET UNITYSDK_OFFSET(0x176D49B0)
#define HCLPKMIIANI__FINISHINIT_OFFSET UNITYSDK_OFFSET(0x176D4B90)
#define HCLPKMIIANI__NEEDWAITSTREAMING_OFFSET UNITYSDK_OFFSET(0x176D50D0)
#define HCLPKMIIANI__ONCLEAR_OFFSET UNITYSDK_OFFSET(0x176D4CD0)
#define HCLPKMIIANI__ONINITFAILED_OFFSET UNITYSDK_OFFSET(0x176D4BD0)
#define HCLPKMIIANI__ONINIT_OFFSET UNITYSDK_OFFSET(0x176D4B40)
#define HCLPKMIIANI__ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x176D4AE0)
#define HCLPKMIIANI__ONSTARTFAILED_OFFSET UNITYSDK_OFFSET(0x176D4C50)
#define HCLPKMIIANI__ONSTART_OFFSET UNITYSDK_OFFSET(0x176D4C10)
#define HCLPKMIIANI__ONSTOP_OFFSET UNITYSDK_OFFSET(0x176D4C90)
#define HCLPKMIIANI__ONTICK_OFFSET UNITYSDK_OFFSET(0x176D4A80)
#define HCLPKMIIANI__SETPOSTPROCESSONCLEAR_OFFSET UNITYSDK_OFFSET(0x176D4E90)
#define HCLPKMIIANI__SETPOSTPROCESSONINIT_OFFSET UNITYSDK_OFFSET(0x176D4E20)
#define HCLPKMIIANI__STARTLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0x176D4FC0)

inline static constexpr unsigned int HCLPKMIIANI_TypeDefinitionIndex = 63010;

	class HCLPKMIIANI : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* _GameInstanceEntity_k__BackingField; // 0x10
		::System::String* BFDFFDNCBCA; // 0x18
		::System::IDisposable* FCOJDGHBLAM; // 0x20
		::KFELGAIGHAP* PIAIHCJPJDG; // 0x28
		::KFELGAIGHAP* BKEIJFLIONC; // 0x30
		::KFELGAIGHAP* INJAFKILCKC; // 0x38
		::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x40
		::NFJIADFIJKO* DLALHGJDNNO; // 0x48
		::RPG::Client::LittleGameManager* NMKCIEGHMLF; // 0x50
		::RPG::GameCore::GameEntity* _OwnerEntity_k__BackingField; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::RPG::GameCore::GameEntity*>* JFBFIDDALLG; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Action*>* LOOHCKGKHNJ; // 0x68
		::RPG::GameCore::LittleGameLevelConfig* CLKEPOJFDPD; // 0x70
		::RPG::Client::LittleGameState _State_k__BackingField; // 0x78
		::System::Boolean EOKLHLCFLFK; // 0x7C
		::System::Boolean MLEAGNIHILM; // 0x7D
		// static const ::System::String* GKPEEJNJBCJ; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::IAJLHKIHBFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAJLHKIHBFB*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::System::Void NPAFMEBNFOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_NPAFMEBNFOB_OFFSET))(this);
		}

		::System::Void HFKFNFKIEON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_HFKFNFKIEON_OFFSET))(this);
		}

		::System::Void PJPFIHFAHGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_PJPFIHFAHGO_OFFSET))(this);
		}

		::System::Void JLANKNHFKCN(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCLPKMIIANI_JLANKNHFKCN_OFFSET))(this, a1);
		}

		::System::Void DFFCHNLKELO(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCLPKMIIANI_DFFCHNLKELO_OFFSET))(this, a1);
		}

		::System::Void RegisterTaskSequences(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a3, ::RPG::GameCore::TaskContext* a4)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_REGISTERTASKSEQUENCES_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void GKJLGHFCCIN(::System::UInt32 a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_GKJLGHFCCIN_OFFSET))(this, a1, a2);
		}

		::System::Void BHFEJACANJK(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HCLPKMIIANI_BHFEJACANJK_OFFSET))(this, a1);
		}

		::System::Boolean NGDKAIBFEMH(::System::UInt32 a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_NGDKAIBFEMH_OFFSET))(this, a1, a2);
		}

		::System::Void TriggerLittleGameCustomEvent(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_TRIGGERLITTLEGAMECUSTOMEVENT_OFFSET))(this, a1);
		}

		::System::Void TriggerLittleGameCustomEvent_1(::System::String* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + HCLPKMIIANI_TRIGGERLITTLEGAMECUSTOMEVENT_1_OFFSET))(this, a1, a2);
		}

		::System::Void AddLittleGameCustomEventListener(::System::String* a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_ADDLITTLEGAMECUSTOMEVENTLISTENER_OFFSET))(this, a1, a2);
		}

		::System::Void AddLittleGameCustomEventListener_1(::System::String* a1, ::System::UInt32 a2, ::System::Action* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_ADDLITTLEGAMECUSTOMEVENTLISTENER_1_OFFSET))(this, a1, a2, a3);
		}

		::System::Void RemoveLittleGameCustomEventListener(::System::String* a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_REMOVELITTLEGAMECUSTOMEVENTLISTENER_OFFSET))(this, a1, a2);
		}

		::System::Void RemoveLittleGameCustomEventListener_1(::System::String* a1, ::System::UInt32 a2, ::System::Action* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32, ::System::Action*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_REMOVELITTLEGAMECUSTOMEVENTLISTENER_1_OFFSET))(this, a1, a2, a3);
		}

		::System::Void SetLevelVarShort(::System::String* a1, ::RPG::GameCore::DynamicFloat* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::RPG::GameCore::DynamicFloat*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_SETLEVELVARSHORT_OFFSET))(this, a1, a2);
		}

		::System::Int16 EvaluateLevelVarShort(::RPG::GameCore::DynamicFloat* a1)
		{
			return ((::System::Int16(*)(::PVOID, ::RPG::GameCore::DynamicFloat*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_EVALUATELEVELVARSHORT_OFFSET))(this, a1);
		}

		::RPG::GameCore::FixPoint EvaluateLevelVarNumber(::RPG::GameCore::DynamicFloat* a1)
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID, ::RPG::GameCore::DynamicFloat*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_EVALUATELEVELVARNUMBER_OFFSET))(this, a1);
		}

		::System::Void AddLevelVariableListener(::System::String* a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_ADDLEVELVARIABLELISTENER_OFFSET))(this, a1, a2);
		}

		::System::Void RemoveLevelVariableListener(::System::String* a1, ::System::Action* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_REMOVELEVELVARIABLELISTENER_OFFSET))(this, a1, a2);
		}

		::System::Void FireEffect(::Entitas::IEntity* a1, ::RPG::GameCore::LittleGameFireEffectParams* a2)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IEntity*, ::RPG::GameCore::LittleGameFireEffectParams*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_FIREEFFECT_OFFSET))(this, a1, a2);
		}

		::System::Void KillEffect(::Entitas::IEntity* a1, ::RPG::GameCore::LittleGameKillEffectParams* a2)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IEntity*, ::RPG::GameCore::LittleGameKillEffectParams*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_KILLEFFECT_OFFSET))(this, a1, a2);
		}

		::System::Void SetRenderVisible(::Entitas::IEntity* a1, ::System::Boolean a2, ::Il2CppArray<::System::String*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IEntity*, ::System::Boolean, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_SETRENDERVISIBLE_OFFSET))(this, a1, a2, a3);
		}

		::System::String* GetEntityName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_GETENTITYNAME_OFFSET))(this);
		}

		::EMJIDLCDFMI* GetServices()
		{
			return ((::EMJIDLCDFMI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_GETSERVICES_OFFSET))(this);
		}

		::RPG::GameCore::GameEntity* JGMEDMOGLGO()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_JGMEDMOGLGO_OFFSET))(this);
		}

		::System::String* GetLevelGraphPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_GETLEVELGRAPHPATH_OFFSET))(this);
		}

		::UnityEngine::Transform* GetViewRoot(::Entitas::IEntity* a1)
		{
			return ((::UnityEngine::Transform*(*)(::PVOID, ::Entitas::IEntity*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_GETVIEWROOT_OFFSET))(this, a1);
		}

		::RPG::GameCore::LevelGraphValueSource* HMBANNNBHKM()
		{
			return ((::RPG::GameCore::LevelGraphValueSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_HMBANNNBHKM_OFFSET))(this);
		}

		::RPG::GameCore::LittleGameLevelConfig* GetLevelConfig()
		{
			return ((::RPG::GameCore::LittleGameLevelConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_GETLEVELCONFIG_OFFSET))(this);
		}

		::System::Void GetTickLodExtraSamplePositions(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_GETTICKLODEXTRASAMPLEPOSITIONS_OFFSET))(this, a1);
		}

		::System::Boolean CanStart()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_CANSTART_OFFSET))(this);
		}

		::System::Boolean PEGEBNACNCL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_PEGEBNACNCL_OFFSET))(this);
		}

		::System::Boolean CanClear()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_CANCLEAR_OFFSET))(this);
		}

		::BBOFEHOPCEC* GetStateTreeRoot(::System::Int32 a1)
		{
			return ((::BBOFEHOPCEC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCLPKMIIANI_GETSTATETREEROOT_OFFSET))(this, a1);
		}

		::GCEBGLLMGPE* LHCGHJOJEBJ(::System::Int32 a1)
		{
			return ((::GCEBGLLMGPE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HCLPKMIIANI_LHCGHJOJEBJ_OFFSET))(this, a1);
		}

		::System::Boolean _CanTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI__CANTICK_OFFSET))(this);
		}

		::System::Boolean PFDGMDMGABC()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_PFDGMDMGABC_OFFSET))(this);
		}

		::System::Boolean _CanLateUpdate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI__CANLATEUPDATE_OFFSET))(this);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCLPKMIIANI__ONTICK_OFFSET))(this, a1);
		}

		::System::Void _OnLateUpdate(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCLPKMIIANI__ONLATEUPDATE_OFFSET))(this, a1);
		}

		::System::Void _OnInit(::IAJLHKIHBFB* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IAJLHKIHBFB*))((::PBYTE)hIl2Cpp + HCLPKMIIANI__ONINIT_OFFSET))(this, a1);
		}

		::System::Void _FinishInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI__FINISHINIT_OFFSET))(this);
		}

		::System::Void _OnInitFailed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI__ONINITFAILED_OFFSET))(this);
		}

		::System::Void _OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI__ONSTART_OFFSET))(this);
		}

		::System::Void _OnStartFailed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI__ONSTARTFAILED_OFFSET))(this);
		}

		::System::Void _OnStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI__ONSTOP_OFFSET))(this);
		}

		::System::Void _OnClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI__ONCLEAR_OFFSET))(this);
		}

		::System::Void KJOPDLIDLJP(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_KJOPDLIDLJP_OFFSET))(this, a1);
		}

		::System::Void _SetPostProcessOnInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI__SETPOSTPROCESSONINIT_OFFSET))(this);
		}

		::System::Void _SetPostProcessOnClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI__SETPOSTPROCESSONCLEAR_OFFSET))(this);
		}

		::System::Void JLAJHPDKIAF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_JLAJHPDKIAF_OFFSET))(this);
		}

		::System::Void _StartLevelGraph()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI__STARTLEVELGRAPH_OFFSET))(this);
		}

		::System::Void GPHKDFOLOEB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_GPHKDFOLOEB_OFFSET))(this);
		}

		::System::Boolean _NeedWaitStreaming()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI__NEEDWAITSTREAMING_OFFSET))(this);
		}

		::System::Void HPNGOJKPKLB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_HPNGOJKPKLB_OFFSET))(this);
		}

		::System::Void OHEIJDHDOEN(::EKFMIDBJDIA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::EKFMIDBJDIA*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_OHEIJDHDOEN_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IEnumerable_1<::RPG::Client::LockSource>* HDCHNPEEGFL()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::RPG::Client::LockSource>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_HDCHNPEEGFL_OFFSET))(this);
		}

		::System::Void ONGOBJBNIDE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_ONGOBJBNIDE_OFFSET))(this);
		}

		::System::Void LOMKBOALLMD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_LOMKBOALLMD_OFFSET))(this);
		}

		::System::Void BGKPHMHMELD(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_BGKPHMHMELD_OFFSET))(this, a1, a2, a3);
		}

		::System::Void CLMPJEIAEHJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_CLMPJEIAEHJ_OFFSET))(this);
		}

		::System::Void FBDMOGDHOGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_FBDMOGDHOGB_OFFSET))(this);
		}

		::System::Void GCBCGLLFEBF(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HCLPKMIIANI_GCBCGLLFEBF_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGameState get_State()
		{
			return ((::RPG::Client::LittleGameState(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_GET_STATE_OFFSET))(this);
		}

		::System::Void set_State(::RPG::Client::LittleGameState a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGameState))((::PBYTE)hIl2Cpp + HCLPKMIIANI_SET_STATE_OFFSET))(this, a1);
		}

		::RPG::GameCore::GameEntity* get_GameInstanceEntity()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_GET_GAMEINSTANCEENTITY_OFFSET))(this);
		}

		::System::Void set_GameInstanceEntity(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_SET_GAMEINSTANCEENTITY_OFFSET))(this, a1);
		}

		::RPG::GameCore::GameEntity* get_OwnerEntity()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLPKMIIANI_GET_OWNERENTITY_OFFSET))(this);
		}

		::System::Void set_OwnerEntity(::RPG::GameCore::GameEntity* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + HCLPKMIIANI_SET_OWNERENTITY_OFFSET))(this, a1);
		}

	};
