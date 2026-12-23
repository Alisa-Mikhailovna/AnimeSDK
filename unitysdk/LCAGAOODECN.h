#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OGBPMPBLDNK.h"
namespace RPGTools { class MonoTimelineEffect; }
namespace System { class String; }
namespace UnityEngine { class MeshRenderer; }

#define LCAGAOODECN_CTOR_OFFSET UNITYSDK_OFFSET(0xC5E5100)
#define LCAGAOODECN_DCDJFENHLKE_OFFSET UNITYSDK_OFFSET(0xC5E50B0)
#define LCAGAOODECN_FCGPPFGOFPE_OFFSET UNITYSDK_OFFSET(0xC5E4ED0)
#define LCAGAOODECN_HFDMCNALNPJ_OFFSET UNITYSDK_OFFSET(0xC5E4DD0)
#define LCAGAOODECN_HOIDHCGFJCJ_OFFSET UNITYSDK_OFFSET(0xC5E4F20)
#define LCAGAOODECN_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC5E4DE0)

inline static constexpr unsigned int LCAGAOODECN_TypeDefinitionIndex = 50597;

	class LCAGAOODECN : public ::OGBPMPBLDNK
	{
	public:
		::UnityEngine::MeshRenderer* AEEANFPMKGM; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAGAOODECN_CTOR_OFFSET))(this);
		}

		::RPGTools::MonoTimelineEffect* HFDMCNALNPJ()
		{
			return ((::RPGTools::MonoTimelineEffect*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAGAOODECN_HFDMCNALNPJ_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::System::String* a1, ::System::String* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + LCAGAOODECN_KPJGDHLENIP_OFFSET))(this, a1, a2, a3);
		}

		::System::Void FCGPPFGOFPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAGAOODECN_FCGPPFGOFPE_OFFSET))(this);
		}

		::System::Void DCDJFENHLKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAGAOODECN_DCDJFENHLKE_OFFSET))(this);
		}

		::System::Void HOIDHCGFJCJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCAGAOODECN_HOIDHCGFJCJ_OFFSET))(this);
		}

	};
