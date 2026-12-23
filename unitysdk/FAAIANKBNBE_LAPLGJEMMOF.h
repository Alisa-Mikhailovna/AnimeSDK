#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class IAssetOperation; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define FAAIANKBNBE_LAPLGJEMMOF_ABKBOGIGAEH_OFFSET UNITYSDK_OFFSET(0x1704F800)
#define FAAIANKBNBE_LAPLGJEMMOF_BJMNKLGEMPM_OFFSET UNITYSDK_OFFSET(0x1704D610)
#define FAAIANKBNBE_LAPLGJEMMOF_CTOR_OFFSET UNITYSDK_OFFSET(0x1704F7C0)
#define FAAIANKBNBE_LAPLGJEMMOF_KAOLPGACCID_OFFSET UNITYSDK_OFFSET(0x1704F860)
#define FAAIANKBNBE_LAPLGJEMMOF_NKDLNMPNOJC_OFFSET UNITYSDK_OFFSET(0x1704FA10)
#define FAAIANKBNBE_LAPLGJEMMOF__ASYNCGET_B__8_0_OFFSET UNITYSDK_OFFSET(0x1704FD90)

inline static constexpr unsigned int FAAIANKBNBE_LAPLGJEMMOF_TypeDefinitionIndex = 72366;

	class FAAIANKBNBE_LAPLGJEMMOF : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* CCECMIKFAME; // 0x10
		::System::String* OINCGJJMAEF; // 0x18
		::RPG::Client::IAssetOperation* FHNHDPIAHHL; // 0x20
		::UnityEngine::GameObject* PGKENBMKDKA; // 0x28
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FAAIANKBNBE_LAPLGJEMMOF_CTOR_OFFSET))(this, a1);
		}

		::System::Void BJMNKLGEMPM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAIANKBNBE_LAPLGJEMMOF_BJMNKLGEMPM_OFFSET))(this);
		}

		::System::Void ABKBOGIGAEH(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FAAIANKBNBE_LAPLGJEMMOF_ABKBOGIGAEH_OFFSET))(this, a1);
		}

		::System::Void KAOLPGACCID(::System::Action_1<::UnityEngine::GameObject*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + FAAIANKBNBE_LAPLGJEMMOF_KAOLPGACCID_OFFSET))(this, a1);
		}

		::System::Void NKDLNMPNOJC(::System::Action_1<::UnityEngine::GameObject*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + FAAIANKBNBE_LAPLGJEMMOF_NKDLNMPNOJC_OFFSET))(this, a1);
		}

		::System::Boolean _AsyncGet_b__8_0(::RPG::Client::IAssetOperation* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::IAssetOperation*))((::PBYTE)hIl2Cpp + FAAIANKBNBE_LAPLGJEMMOF__ASYNCGET_B__8_0_OFFSET))(this, a1);
		}

	};
