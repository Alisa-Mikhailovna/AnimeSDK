#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGEAIPLAPKC.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
namespace RPG::Client { class PrefabLoadMeta; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define JBFEOLKFDIH_BLACKFNDDAJ_OFFSET UNITYSDK_OFFSET(0xBF78720)
#define JBFEOLKFDIH_CTOR_OFFSET UNITYSDK_OFFSET(0xBF783A0)
#define JBFEOLKFDIH_GIOLCLMABMB_OFFSET UNITYSDK_OFFSET(0xBF784B0)
#define JBFEOLKFDIH_HHKHFHDJLHM_OFFSET UNITYSDK_OFFSET(0xBF78460)
#define JBFEOLKFDIH_NKOEOJHPKCI_OFFSET UNITYSDK_OFFSET(0xBF78530)

inline static constexpr unsigned int JBFEOLKFDIH_TypeDefinitionIndex = 52094;

	class JBFEOLKFDIH : public ::BGEAIPLAPKC
	{
	public:
		::System::Func_2<::UnityEngine::GameObject*, ::UnityEngine::Component*>* NCAIMCBMDJF; // 0x30
		::UnityEngine::Transform* KJMDDAHEODL; // 0x38
		::System::Type* NKCHIBGOJFF; // 0x40
		::RPG::Client::PrefabLoadMeta* POBMBPIIJND; // 0x48
		::System::Int32 BFJJCJHKEPM; // 0x50
		::System::Void _ctor(::RPG::Client::PrefabLoadMeta* a1, ::System::Int32 a2, ::System::Type* a3, ::System::Func_2<::UnityEngine::GameObject*, ::UnityEngine::Component*>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PrefabLoadMeta*, ::System::Int32, ::System::Type*, ::System::Func_2<::UnityEngine::GameObject*, ::UnityEngine::Component*>*))((::PBYTE)hIl2Cpp + JBFEOLKFDIH_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void HHKHFHDJLHM(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JBFEOLKFDIH_HHKHFHDJLHM_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask GIOLCLMABMB(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + JBFEOLKFDIH_GIOLCLMABMB_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::UnityEngine::Object*> NKOEOJHPKCI(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::UnityEngine::Object*>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + JBFEOLKFDIH_NKOEOJHPKCI_OFFSET))(this, a1);
		}

		::System::Void BLACKFNDDAJ(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + JBFEOLKFDIH_BLACKFNDDAJ_OFFSET))(this, a1);
		}

	};
