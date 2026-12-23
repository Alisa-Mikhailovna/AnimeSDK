#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
namespace RPG::Client { class WorldPositionSource; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }

inline static constexpr unsigned int KNCAAGGBMJA___c__4_1_TypeDefinitionIndex = 52037;

	template <typename T>
	class KNCAAGGBMJA___c__4_1 : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c__4`1")->GetStaticField(0x0);
		}

		static ::System::Func_3<::RPG::Client::WorldPositionSource*, ::UnityEngine::Events::UnityAction_1<::UnityEngine::Vector3>*, ::System::IDisposable*>** StaticGet___9__4_0()
		{
			return (::System::Func_3<::RPG::Client::WorldPositionSource*, ::UnityEngine::Events::UnityAction_1<::UnityEngine::Vector3>*, ::System::IDisposable*>**)UnitySDK::FromName("", "<>c__4`1")->GetStaticField(0x0);
		}

	};
