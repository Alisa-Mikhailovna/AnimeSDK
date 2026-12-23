#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JLODHPMMJFM;
namespace RPG::Client::RedDot { class RedDotBridgeEdge; }
namespace RPG::GameCore { class RedDotBridgeConfig; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }

#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_BIND_OFFSET UNITYSDK_OFFSET(0xF282800)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF282C70)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETEDGES_OFFSET UNITYSDK_OFFSET(0xF2826D0)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xF2823D0)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETTYPEWITHINSTANCEKEY_OFFSET UNITYSDK_OFFSET(0xF282540)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF2822E0)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_HASREDDOT_OFFSET UNITYSDK_OFFSET(0xF282340)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_NOTIFYDIRTY_OFFSET UNITYSDK_OFFSET(0xF282BD0)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_REGISTERDIRTYLISTENER_OFFSET UNITYSDK_OFFSET(0xF282730)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_UNBIND_OFFSET UNITYSDK_OFFSET(0xF282B50)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE_UNREGISTERDIRTYLISTENER_OFFSET UNITYSDK_OFFSET(0xF2827A0)
#define RPG_CLIENT_REDDOT_REDDOTBRIDGE__BUILDEDGES_OFFSET UNITYSDK_OFFSET(0xF2828C0)

namespace RPG::Client::RedDot
{
	inline static constexpr unsigned int RedDotBridge_TypeDefinitionIndex = 83860;

	class RedDotBridge : public ::System::Object
	{
	public:
		static ::JLODHPMMJFM** StaticGet__Service()
		{
			return (::JLODHPMMJFM**)UnitySDK::FromName("RPG.Client.RedDot", "RedDotBridge")->GetStaticField(0x68870);
		}

		static ::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>** StaticGet__Edges()
		{
			return (::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>**)UnitySDK::FromName("RPG.Client.RedDot", "RedDotBridge")->GetStaticField(0x68878);
		}

		static ::System::Action** StaticGet__Dirty()
		{
			return (::System::Action**)UnitySDK::FromName("RPG.Client.RedDot", "RedDotBridge")->GetStaticField(0x68880);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGE_CCTOR_OFFSET))();
		}

		static ::System::Boolean get_IsAvailable()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGE_GET_ISAVAILABLE_OFFSET))();
		}

		static ::System::Boolean HasRedDot(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGE_HASREDDOT_OFFSET))(a1);
		}

		static ::System::Int32 GetRedDotType(::System::String* a1)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETREDDOTTYPE_OFFSET))(a1);
		}

		static ::System::Int32 GetTypeWithInstanceKey(::System::String* a1, ::System::Object* a2)
		{
			return ((::System::Int32(*)(::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETTYPEWITHINSTANCEKEY_OFFSET))(a1, a2);
		}

		static ::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>* GetEdges()
		{
			return ((::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGE_GETEDGES_OFFSET))();
		}

		static ::System::Void RegisterDirtyListener(::System::Action* a1)
		{
			return ((::System::Void(*)(::System::Action*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGE_REGISTERDIRTYLISTENER_OFFSET))(a1);
		}

		static ::System::Void UnregisterDirtyListener()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGE_UNREGISTERDIRTYLISTENER_OFFSET))();
		}

		static ::System::Void Bind(::JLODHPMMJFM* a1, ::RPG::GameCore::RedDotBridgeConfig* a2)
		{
			return ((::System::Void(*)(::JLODHPMMJFM*, ::RPG::GameCore::RedDotBridgeConfig*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGE_BIND_OFFSET))(a1, a2);
		}

		static ::System::Void Unbind()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGE_UNBIND_OFFSET))();
		}

		static ::System::Void NotifyDirty()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGE_NOTIFYDIRTY_OFFSET))();
		}

		static ::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>* _BuildEdges(::RPG::GameCore::RedDotBridgeConfig* a1)
		{
			return ((::Il2CppArray<::RPG::Client::RedDot::RedDotBridgeEdge*>*(*)(::RPG::GameCore::RedDotBridgeConfig*))((::PBYTE)hIl2Cpp + RPG_CLIENT_REDDOT_REDDOTBRIDGE__BUILDEDGES_OFFSET))(a1);
		}

	};
}
