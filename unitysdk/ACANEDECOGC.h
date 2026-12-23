#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/Platform.h"
#include "unitysdk/RPG/CustomRP/Quality.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingPlatform.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class BangbooVsChenlingEntityConfig; }
namespace RPG::GameCore { class BangbooVsChenlingPrefabVariantConfig; }
namespace System { class String; }

#define ACANEDECOGC_CTOR_OFFSET UNITYSDK_OFFSET(0xBAC1700)
#define ACANEDECOGC_GET_GRAPHICSQUALITY_OFFSET UNITYSDK_OFFSET(0xBAC16E0)
#define ACANEDECOGC_GET_PLATFORM_OFFSET UNITYSDK_OFFSET(0xBAC16C0)
#define ACANEDECOGC_JFOCODDCNKA_OFFSET UNITYSDK_OFFSET(0xBAC1970)
#define ACANEDECOGC_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xBAC17C0)
#define ACANEDECOGC_KKDPDKDICJN_OFFSET UNITYSDK_OFFSET(0xBAC1920)
#define ACANEDECOGC_LKFJFGPFEJJ_OFFSET UNITYSDK_OFFSET(0xBAC1760)
#define ACANEDECOGC_SET_GRAPHICSQUALITY_OFFSET UNITYSDK_OFFSET(0xBAC16F0)
#define ACANEDECOGC_SET_PLATFORM_OFFSET UNITYSDK_OFFSET(0xBAC16D0)

inline static constexpr unsigned int ACANEDECOGC_TypeDefinitionIndex = 82751;

	class ACANEDECOGC : public ::System::Object
	{
	public:
		::RPG::Client::Platform _Platform_k__BackingField; // 0x10
		::RPG::CustomRP::Quality _GraphicsQuality_k__BackingField; // 0x14
		::System::Void _ctor(::RPG::Client::Platform a1, ::RPG::CustomRP::Quality a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Platform, ::RPG::CustomRP::Quality))((::PBYTE)hIl2Cpp + ACANEDECOGC_CTOR_OFFSET))(this, a1, a2);
		}

		::RPG::Client::Platform get_Platform()
		{
			return ((::RPG::Client::Platform(*)(::PVOID))((::PBYTE)hIl2Cpp + ACANEDECOGC_GET_PLATFORM_OFFSET))(this);
		}

		::System::Void set_Platform(::RPG::Client::Platform a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Platform))((::PBYTE)hIl2Cpp + ACANEDECOGC_SET_PLATFORM_OFFSET))(this, a1);
		}

		::RPG::CustomRP::Quality get_GraphicsQuality()
		{
			return ((::RPG::CustomRP::Quality(*)(::PVOID))((::PBYTE)hIl2Cpp + ACANEDECOGC_GET_GRAPHICSQUALITY_OFFSET))(this);
		}

		::System::Void set_GraphicsQuality(::RPG::CustomRP::Quality a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::CustomRP::Quality))((::PBYTE)hIl2Cpp + ACANEDECOGC_SET_GRAPHICSQUALITY_OFFSET))(this, a1);
		}

		::System::Void LKFJFGPFEJJ(::RPG::Client::Platform a1, ::RPG::CustomRP::Quality a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::Platform, ::RPG::CustomRP::Quality))((::PBYTE)hIl2Cpp + ACANEDECOGC_LKFJFGPFEJJ_OFFSET))(this, a1, a2);
		}

		::System::String* KHJNHDOJDDP(::RPG::GameCore::BangbooVsChenlingEntityConfig* a1)
		{
			return ((::System::String*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingEntityConfig*))((::PBYTE)hIl2Cpp + ACANEDECOGC_KHJNHDOJDDP_OFFSET))(this, a1);
		}

		static ::System::String* JFOCODDCNKA(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingPrefabVariantConfig*>* a1, ::RPG::GameCore::BangbooVsChenlingPlatform a2, ::RPG::CustomRP::Quality a3)
		{
			return ((::System::String*(*)(::Il2CppArray<::RPG::GameCore::BangbooVsChenlingPrefabVariantConfig*>*, ::RPG::GameCore::BangbooVsChenlingPlatform, ::RPG::CustomRP::Quality))((::PBYTE)hIl2Cpp + ACANEDECOGC_JFOCODDCNKA_OFFSET))(a1, a2, a3);
		}

		static ::RPG::GameCore::BangbooVsChenlingPlatform KKDPDKDICJN(::RPG::Client::Platform a1)
		{
			return ((::RPG::GameCore::BangbooVsChenlingPlatform(*)(::RPG::Client::Platform))((::PBYTE)hIl2Cpp + ACANEDECOGC_KKDPDKDICJN_OFFSET))(a1);
		}

	};
