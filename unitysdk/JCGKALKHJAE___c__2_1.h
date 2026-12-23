#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class VirtualCursor; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }

inline static constexpr unsigned int JCGKALKHJAE___c__2_1_TypeDefinitionIndex = 51892;

	template <typename T>
	class JCGKALKHJAE___c__2_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c__2`1")->GetStaticField(0x0);
		}

		static ::System::Action_2<::RPG::Client::VirtualCursor*, ::System::Boolean>** StaticGet___9__2_0()
		{
			return (::System::Action_2<::RPG::Client::VirtualCursor*, ::System::Boolean>**)UnitySDK::FromName("", "<>c__2`1")->GetStaticField(0x0);
		}

		static ::System::Func_2<::System::Action_1<::System::Boolean>*, ::System::Action_1<::System::Boolean>*>** StaticGet___9__2_2()
		{
			return (::System::Func_2<::System::Action_1<::System::Boolean>*, ::System::Action_1<::System::Boolean>*>**)UnitySDK::FromName("", "<>c__2`1")->GetStaticField(0x0);
		}

		static ::System::Func_3<::RPG::Client::VirtualCursor*, ::UnityEngine::Events::UnityAction_1<::System::Boolean>*, ::System::IDisposable*>** StaticGet___9__2_1()
		{
			return (::System::Func_3<::RPG::Client::VirtualCursor*, ::UnityEngine::Events::UnityAction_1<::System::Boolean>*, ::System::IDisposable*>**)UnitySDK::FromName("", "<>c__2`1")->GetStaticField(0x0);
		}

	};
