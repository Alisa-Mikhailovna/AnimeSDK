#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/GameComponentBase.h"
namespace RPG::Client { class MaterialSwitchBehavior; }

#define KNGIIOMPMDF_CTOR_OFFSET UNITYSDK_OFFSET(0xC4DABF0)
#define KNGIIOMPMDF_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC4DAC00)
#define KNGIIOMPMDF_HLEELJKDCFI_OFFSET UNITYSDK_OFFSET(0xC4DAD10)
#define KNGIIOMPMDF_LFJHDLLFIMP_OFFSET UNITYSDK_OFFSET(0xC4DAC50)

inline static constexpr unsigned int KNGIIOMPMDF_TypeDefinitionIndex = 59721;

	class KNGIIOMPMDF : public ::RPG::GameCore::GameComponentBase
	{
	public:
		::RPG::Client::MaterialSwitchBehavior* EHKDPNGAHCG; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGIIOMPMDF_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGIIOMPMDF_DISPOSE_OFFSET))(this);
		}

		::System::Void LFJHDLLFIMP(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNGIIOMPMDF_LFJHDLLFIMP_OFFSET))(this, a1);
		}

		::System::Void HLEELJKDCFI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNGIIOMPMDF_HLEELJKDCFI_OFFSET))(this);
		}

	};
