#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
namespace Entitas { class IEntity; }
namespace RPG::Client::LittleGame::Ability { template <typename T> class ILittleGameAbilityValueGetter_1; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define LMBHBNPPLEL_IONEHDAACLM_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xC784D00)
#define LMBHBNPPLEL_IONEHDAACLM_CTOR_OFFSET UNITYSDK_OFFSET(0xC784C90)
#define LMBHBNPPLEL_IONEHDAACLM_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xC784D30)
#define LMBHBNPPLEL_IONEHDAACLM_INVOKE_OFFSET UNITYSDK_OFFSET(0xC784A30)

inline static constexpr unsigned int LMBHBNPPLEL_IONEHDAACLM_TypeDefinitionIndex = 81306;

	class LMBHBNPPLEL_IONEHDAACLM : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* a1, ::System::IntPtr a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + LMBHBNPPLEL_IONEHDAACLM_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::Ability::ILittleGameAbilityValueGetter_1<::Entitas::IEntity*>* Invoke()
		{
			return ((::RPG::Client::LittleGame::Ability::ILittleGameAbilityValueGetter_1<::Entitas::IEntity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMBHBNPPLEL_IONEHDAACLM_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* a1, ::System::Object* a2)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + LMBHBNPPLEL_IONEHDAACLM_BEGININVOKE_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::Ability::ILittleGameAbilityValueGetter_1<::Entitas::IEntity*>* EndInvoke(::System::IAsyncResult* a1)
		{
			return ((::RPG::Client::LittleGame::Ability::ILittleGameAbilityValueGetter_1<::Entitas::IEntity*>*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + LMBHBNPPLEL_IONEHDAACLM_ENDINVOKE_OFFSET))(this, a1);
		}

	};
