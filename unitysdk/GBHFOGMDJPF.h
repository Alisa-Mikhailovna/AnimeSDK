#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFHBHCGJMHL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarkerWithObject.h"
class CKDKMLKHCKK;
class GLAKFODMCPH;
class HHECHLOIEJO;
class LDMKDJJLOIL;
class PHPFBBDLPNL_CILKEHEOHCP;
namespace Entitas { class IEntity; }
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class GameWorld; }
namespace RPG::GameCore { class TaskContext; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }

#define GBHFOGMDJPF_AIIKDJHDNPM_OFFSET UNITYSDK_OFFSET(0x173C9790)
#define GBHFOGMDJPF_BIAFMDJPINJ_OFFSET UNITYSDK_OFFSET(0x173C9E20)
#define GBHFOGMDJPF_CCTOR_OFFSET UNITYSDK_OFFSET(0x173CA490)
#define GBHFOGMDJPF_CLEAR_OFFSET UNITYSDK_OFFSET(0x173C9B70)
#define GBHFOGMDJPF_CTOR_OFFSET UNITYSDK_OFFSET(0x173CA390)
#define GBHFOGMDJPF_FGFNOGFECKF_OFFSET UNITYSDK_OFFSET(0x173C99C0)
#define GBHFOGMDJPF_GETUNEVALUATEDNEXTSTATE_OFFSET UNITYSDK_OFFSET(0x173CA090)
#define GBHFOGMDJPF_GETUNITYANIMATOR_OFFSET UNITYSDK_OFFSET(0x173CA120)
#define GBHFOGMDJPF_GET_ANIMATORMOVECALLBACKORDER_OFFSET UNITYSDK_OFFSET(0x173CA160)
#define GBHFOGMDJPF_GET_ANIMATORNOTINIT_OFFSET UNITYSDK_OFFSET(0x173CA000)
#define GBHFOGMDJPF_GET_DYNAMICANIMEVENTDATALIST_OFFSET UNITYSDK_OFFSET(0x173CA060)
#define GBHFOGMDJPF_GET_ENABLEANIMATORMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x173CA170)
#define GBHFOGMDJPF_GET_NEEDRESETEVENT_OFFSET UNITYSDK_OFFSET(0x173CA020)
#define GBHFOGMDJPF_GET_ONANIMATIONSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x173CA040)
#define GBHFOGMDJPF_GET_ONANIMATORMOVECALLBACKMAP_OFFSET UNITYSDK_OFFSET(0x173CA080)
#define GBHFOGMDJPF_GET_REENTRYCOUNTER_OFFSET UNITYSDK_OFFSET(0x173C9FE0)
#define GBHFOGMDJPF_GET_TASKCONTEXT_OFFSET UNITYSDK_OFFSET(0x173C9EF0)
#define GBHFOGMDJPF_GET_WORLDREF_OFFSET UNITYSDK_OFFSET(0x173C9EC0)
#define GBHFOGMDJPF_MLMGEFIOION_OFFSET UNITYSDK_OFFSET(0x173C9F10)
#define GBHFOGMDJPF_NIBAHFGIODH_OFFSET UNITYSDK_OFFSET(0x173C9EE0)
#define GBHFOGMDJPF_ONANIMATORMOVE_OFFSET UNITYSDK_OFFSET(0x173CA180)
#define GBHFOGMDJPF_OPOELFHJNIF_OFFSET UNITYSDK_OFFSET(0x173C9D50)
#define GBHFOGMDJPF_PCKLFPFPAMP_OFFSET UNITYSDK_OFFSET(0x173C9AA0)
#define GBHFOGMDJPF_QUERYSTATENORAMLIZEDSTARTTIME_OFFSET UNITYSDK_OFFSET(0x173CA0D0)
#define GBHFOGMDJPF_SET_ANIMATORNOTINIT_OFFSET UNITYSDK_OFFSET(0x173CA010)
#define GBHFOGMDJPF_SET_DYNAMICANIMEVENTDATALIST_OFFSET UNITYSDK_OFFSET(0x173CA070)
#define GBHFOGMDJPF_SET_NEEDRESETEVENT_OFFSET UNITYSDK_OFFSET(0x173CA030)
#define GBHFOGMDJPF_SET_ONANIMATIONSTATECHANGE_OFFSET UNITYSDK_OFFSET(0x173CA050)
#define GBHFOGMDJPF_SET_REENTRYCOUNTER_OFFSET UNITYSDK_OFFSET(0x173C9FF0)
#define GBHFOGMDJPF_SET_TASKCONTEXT_OFFSET UNITYSDK_OFFSET(0x173C9F00)
#define GBHFOGMDJPF_SET_WORLDREF_OFFSET UNITYSDK_OFFSET(0x173C9ED0)

inline static constexpr unsigned int GBHFOGMDJPF_TypeDefinitionIndex = 81244;

	class GBHFOGMDJPF : public ::System::Object
	{
	public:
		::RPG::GameCore::TaskContext* _TaskContext_k__BackingField; // 0x10
		::FFHBHCGJMHL JFLIFHEFPFH; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::CKDKMLKHCKK*>* HBAEGPCNBNJ; // 0x28
		::Il2CppArray<::System::String*>* NBNJJDIMDKE; // 0x30
		::Entitas::IEntity* KAKEIDJDNHJ; // 0x38
		::RPG::GameCore::GameWorld* _WorldRef_k__BackingField; // 0x40
		::System::Collections::Generic::List_1<::LDMKDJJLOIL*>* _DynamicAnimEventDataList_k__BackingField; // 0x48
		::PHPFBBDLPNL_CILKEHEOHCP* _OnAnimationStateChange_k__BackingField; // 0x50
		::HHECHLOIEJO* EGKMMHCBAEM; // 0x58
		::UnityEngine::Animator* APPGGMLEPLN; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* _OnAnimatorMoveCallbackMap_k__BackingField; // 0x68
		::Il2CppArray<::System::String*>* DGACBCPDJMJ; // 0x70
		::RPG::GameCore::GameEntity* EENKEBPDHCN; // 0x78
		::System::Int32 _ReEntryCounter_k__BackingField; // 0x80
		::System::UInt32 OFHDNLFDJCJ; // 0x84
		::System::Boolean _NeedResetEvent_k__BackingField; // 0x88
		::System::Boolean _AnimatorNotInit_k__BackingField; // 0x89
		static ::Unity::Profiling::ProfilerMarkerWithObject* StaticGet_EBMLLFFBHAG()
		{
			return (::Unity::Profiling::ProfilerMarkerWithObject*)UnitySDK::FromName("", "GBHFOGMDJPF")->GetStaticField(0x12120);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBHFOGMDJPF_CCTOR_OFFSET))();
		}

		::System::Void AIIKDJHDNPM(::Entitas::IEntity* a1, ::GLAKFODMCPH* a2, ::Il2CppArray<::System::String*>* a3, ::Il2CppArray<::System::String*>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IEntity*, ::GLAKFODMCPH*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_AIIKDJHDNPM_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::UInt32 FGFNOGFECKF(::CKDKMLKHCKK* a1)
		{
			return ((::System::UInt32(*)(::PVOID, ::CKDKMLKHCKK*))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_FGFNOGFECKF_OFFSET))(this, a1);
		}

		::CKDKMLKHCKK* PCKLFPFPAMP(::System::UInt32 a1)
		{
			return ((::CKDKMLKHCKK*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_PCKLFPFPAMP_OFFSET))(this, a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_CLEAR_OFFSET))(this);
		}

		::System::Void OPOELFHJNIF(::UnityEngine::Animator* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_OPOELFHJNIF_OFFSET))(this, a1);
		}

		::System::Void BIAFMDJPINJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_BIAFMDJPINJ_OFFSET))(this);
		}

		::RPG::GameCore::GameWorld* get_WorldRef()
		{
			return ((::RPG::GameCore::GameWorld*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_GET_WORLDREF_OFFSET))(this);
		}

		::System::Void set_WorldRef(::RPG::GameCore::GameWorld* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::GameWorld*))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_SET_WORLDREF_OFFSET))(this, a1);
		}

		::RPG::GameCore::GameEntity* NIBAHFGIODH()
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_NIBAHFGIODH_OFFSET))(this);
		}

		::RPG::GameCore::TaskContext* get_TaskContext()
		{
			return ((::RPG::GameCore::TaskContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_GET_TASKCONTEXT_OFFSET))(this);
		}

		::System::Void set_TaskContext(::RPG::GameCore::TaskContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_SET_TASKCONTEXT_OFFSET))(this, a1);
		}

		::System::String* MLMGEFIOION()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_MLMGEFIOION_OFFSET))(this);
		}

		::System::Int32 get_ReEntryCounter()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_GET_REENTRYCOUNTER_OFFSET))(this);
		}

		::System::Void set_ReEntryCounter(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_SET_REENTRYCOUNTER_OFFSET))(this, a1);
		}

		::System::Boolean get_AnimatorNotInit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_GET_ANIMATORNOTINIT_OFFSET))(this);
		}

		::System::Void set_AnimatorNotInit(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_SET_ANIMATORNOTINIT_OFFSET))(this, a1);
		}

		::System::Boolean get_NeedResetEvent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_GET_NEEDRESETEVENT_OFFSET))(this);
		}

		::System::Void set_NeedResetEvent(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_SET_NEEDRESETEVENT_OFFSET))(this, a1);
		}

		::PHPFBBDLPNL_CILKEHEOHCP* get_OnAnimationStateChange()
		{
			return ((::PHPFBBDLPNL_CILKEHEOHCP*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_GET_ONANIMATIONSTATECHANGE_OFFSET))(this);
		}

		::System::Void set_OnAnimationStateChange(::PHPFBBDLPNL_CILKEHEOHCP* a1)
		{
			return ((::System::Void(*)(::PVOID, ::PHPFBBDLPNL_CILKEHEOHCP*))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_SET_ONANIMATIONSTATECHANGE_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::LDMKDJJLOIL*>* get_DynamicAnimEventDataList()
		{
			return ((::System::Collections::Generic::List_1<::LDMKDJJLOIL*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_GET_DYNAMICANIMEVENTDATALIST_OFFSET))(this);
		}

		::System::Void set_DynamicAnimEventDataList(::System::Collections::Generic::List_1<::LDMKDJJLOIL*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LDMKDJJLOIL*>*))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_SET_DYNAMICANIMEVENTDATALIST_OFFSET))(this, a1);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* get_OnAnimatorMoveCallbackMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_GET_ONANIMATORMOVECALLBACKMAP_OFFSET))(this);
		}

		::System::Int32 GetUnevaluatedNextState()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_GETUNEVALUATEDNEXTSTATE_OFFSET))(this);
		}

		::System::Single QueryStateNoramlizedStartTime(::System::Int32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_QUERYSTATENORAMLIZEDSTARTTIME_OFFSET))(this, a1);
		}

		::UnityEngine::Animator* GetUnityAnimator()
		{
			return ((::UnityEngine::Animator*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_GETUNITYANIMATOR_OFFSET))(this);
		}

		::System::Int32 get_AnimatorMoveCallbackOrder()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_GET_ANIMATORMOVECALLBACKORDER_OFFSET))(this);
		}

		::System::Boolean get_EnableAnimatorMoveCallback()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_GET_ENABLEANIMATORMOVECALLBACK_OFFSET))(this);
		}

		::System::Void OnAnimatorMove(::UnityEngine::Animator* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*))((::PBYTE)hIl2Cpp + GBHFOGMDJPF_ONANIMATORMOVE_OFFSET))(this, a1);
		}

	};
