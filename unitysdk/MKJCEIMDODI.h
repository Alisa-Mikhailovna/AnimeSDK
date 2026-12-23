#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGEAIPLAPKC.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
class JOMLFGDLGJF;
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Transform; }

#define MKJCEIMDODI_BLACKFNDDAJ_OFFSET UNITYSDK_OFFSET(0xC9E43F0)
#define MKJCEIMDODI_BNHPCBBCJEI_OFFSET UNITYSDK_OFFSET(0xC9E4220)
#define MKJCEIMDODI_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E40E0)
#define MKJCEIMDODI_GIOLCLMABMB_OFFSET UNITYSDK_OFFSET(0xC9E4270)
#define MKJCEIMDODI_HHKHFHDJLHM_OFFSET UNITYSDK_OFFSET(0xC9E41D0)
#define MKJCEIMDODI_NKOEOJHPKCI_OFFSET UNITYSDK_OFFSET(0xC9E42F0)

inline static constexpr unsigned int MKJCEIMDODI_TypeDefinitionIndex = 52097;

	class MKJCEIMDODI : public ::BGEAIPLAPKC
	{
	public:
		::System::String* GEJIJFFILEB; // 0x30
		::JOMLFGDLGJF* HMELCEOFACP; // 0x38
		::System::Type* NKCHIBGOJFF; // 0x40
		::UnityEngine::Transform* KJMDDAHEODL; // 0x48
		::System::Func_2<::UnityEngine::GameObject*, ::UnityEngine::Component*>* IPPOPFJAHHI; // 0x50
		::System::Void _ctor(::System::String* a1, ::System::Type* a2, ::System::Func_2<::UnityEngine::GameObject*, ::UnityEngine::Component*>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Type*, ::System::Func_2<::UnityEngine::GameObject*, ::UnityEngine::Component*>*))((::PBYTE)hIl2Cpp + MKJCEIMDODI_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Void HHKHFHDJLHM(::UnityEngine::Transform* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MKJCEIMDODI_HHKHFHDJLHM_OFFSET))(this, a1);
		}

		::System::Void BNHPCBBCJEI(::JOMLFGDLGJF* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JOMLFGDLGJF*))((::PBYTE)hIl2Cpp + MKJCEIMDODI_BNHPCBBCJEI_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask GIOLCLMABMB(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MKJCEIMDODI_GIOLCLMABMB_OFFSET))(this, a1);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::UnityEngine::Object*> NKOEOJHPKCI(::System::Threading::CancellationToken a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::UnityEngine::Object*>(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MKJCEIMDODI_NKOEOJHPKCI_OFFSET))(this, a1);
		}

		::System::Void BLACKFNDDAJ(::UnityEngine::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MKJCEIMDODI_BLACKFNDDAJ_OFFSET))(this, a1);
		}

	};
