#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace RPG::GameCore { class BattlePerformCaptureActor; }
namespace RPG::GameCore { class GameEntity; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LEILONLGEGA_JCECLDCNMOH_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC63CDA0)
#define LEILONLGEGA_JCECLDCNMOH_CTOR_OFFSET UNITYSDK_OFFSET(0xC63CCB0)
#define LEILONLGEGA_JCECLDCNMOH_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC63CDE0)
#define LEILONLGEGA_JCECLDCNMOH_INVOKE_OFFSET UNITYSDK_OFFSET(0xC63C280)

inline static constexpr unsigned int LEILONLGEGA_JCECLDCNMOH_TypeDefinitionIndex = 59712;

	class LEILONLGEGA_JCECLDCNMOH : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LEILONLGEGA_JCECLDCNMOH_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::GameCore::GameEntity* Invoke(::RPG::GameCore::BattlePerformCaptureActor* a1, ::RPG::GameCore::GameEntity* a2)
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID, ::RPG::GameCore::BattlePerformCaptureActor*, ::RPG::GameCore::GameEntity*))((::PBYTE)hIl2Cpp + LEILONLGEGA_JCECLDCNMOH_INVOKE_OFFSET))(this, a1, a2);
		}

		::System::IAsyncResult* BeginInvoke(::RPG::GameCore::BattlePerformCaptureActor* a1, ::RPG::GameCore::GameEntity* a2, ::System::AsyncCallback* a3, ::System::Object* a4)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::RPG::GameCore::BattlePerformCaptureActor*, ::RPG::GameCore::GameEntity*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LEILONLGEGA_JCECLDCNMOH_BEGININVOKE_OFFSET))(this, a1, a2, a3, a4);
		}

		::RPG::GameCore::GameEntity* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::RPG::GameCore::GameEntity*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LEILONLGEGA_JCECLDCNMOH_ENDINVOKE_OFFSET))(this, a1);
		}

	};
