#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/GameComponentBase.h"
#include "unitysdk/System/Nullable_1.h"
namespace RPG::Client { class Effect_Transform; }
namespace RPG::GameCore { class TimelineOverrideEffectTransformOffsetParams; }
namespace RPG::GameCore { class TimelineOverrideEffectTransformRotateParams; }

#define IFAOLPBNLFG_BEKFLCJHBGH_OFFSET UNITYSDK_OFFSET(0x17A04F20)
#define IFAOLPBNLFG_CTOR_OFFSET UNITYSDK_OFFSET(0x17A05220)
#define IFAOLPBNLFG_DDAEKCFDBNP_OFFSET UNITYSDK_OFFSET(0x17A05130)
#define IFAOLPBNLFG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17A04C50)
#define IFAOLPBNLFG_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x17A04DB0)
#define IFAOLPBNLFG_HNDNIFKJEIB_OFFSET UNITYSDK_OFFSET(0x17A04CB0)
#define IFAOLPBNLFG_PGAKEIEKLPG_OFFSET UNITYSDK_OFFSET(0x17A05090)

inline static constexpr unsigned int IFAOLPBNLFG_TypeDefinitionIndex = 59719;

	class IFAOLPBNLFG : public ::RPG::GameCore::GameComponentBase
	{
	public:
		::RPG::Client::Effect_Transform* OIMCMKFHMDK; // 0x18
		::RPG::GameCore::TimelineOverrideEffectTransformRotateParams* BDCOKLBALBP; // 0x20
		::RPG::GameCore::TimelineOverrideEffectTransformOffsetParams* NDJHBLBHAPM; // 0x28
		::RPG::GameCore::TimelineOverrideEffectTransformOffsetParams* EPNANOBCAHL; // 0x30
		::RPG::GameCore::TimelineOverrideEffectTransformRotateParams* GPHAAJKBEFA; // 0x38
		::System::Nullable_1<::System::Boolean> CMADHKDPFMM; // 0x40
		::System::Boolean JHEHFCGCDDG; // 0x42
		::System::Boolean FGCNCDGJOAL; // 0x43
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAOLPBNLFG_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAOLPBNLFG_DISPOSE_OFFSET))(this);
		}

		::System::Void DLAILGNMFGI(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::RPG::GameCore::TimelineOverrideEffectTransformOffsetParams* a4, ::System::Boolean a5, ::RPG::GameCore::TimelineOverrideEffectTransformRotateParams* a6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::TimelineOverrideEffectTransformOffsetParams*, ::System::Boolean, ::RPG::GameCore::TimelineOverrideEffectTransformRotateParams*))((::PBYTE)hIl2Cpp + IFAOLPBNLFG_DLAILGNMFGI_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::System::Void PGAKEIEKLPG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAOLPBNLFG_PGAKEIEKLPG_OFFSET))(this);
		}

		::System::Void HNDNIFKJEIB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAOLPBNLFG_HNDNIFKJEIB_OFFSET))(this);
		}

		::System::Void BEKFLCJHBGH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAOLPBNLFG_BEKFLCJHBGH_OFFSET))(this);
		}

		::System::Void DDAEKCFDBNP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAOLPBNLFG_DDAEKCFDBNP_OFFSET))(this);
		}

	};
