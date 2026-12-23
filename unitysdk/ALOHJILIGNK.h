#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ALOHJILIGNK;
class MANIJAAODMF;
namespace RPG::Client { class IBigMapIcon; }
namespace RPG::Client { class SubMissionData; }
namespace RPG::Client::NavMap { class ICartography; }
namespace RPG::Client::Promises { template <typename T> class IPromise_1; }
namespace RPG::GameCore { class SubMissionInfoConfig; }

#define ALOHJILIGNK_AGPFGMAFPHK_OFFSET UNITYSDK_OFFSET(0x1708B530)
#define ALOHJILIGNK_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1708AC20)
#define ALOHJILIGNK_CTOR_OFFSET UNITYSDK_OFFSET(0x1708ACA0)
#define ALOHJILIGNK_GET_INTERACTENTITYID_OFFSET UNITYSDK_OFFSET(0x1708B580)
#define ALOHJILIGNK_KDJDJHLPINB_OFFSET UNITYSDK_OFFSET(0x1708B260)
#define ALOHJILIGNK_MBGBJDCIHMD_OFFSET UNITYSDK_OFFSET(0x1708AE00)
#define ALOHJILIGNK_NINFCBOKLII_OFFSET UNITYSDK_OFFSET(0x1708AEE0)
#define ALOHJILIGNK_NLJCHKINKBK_OFFSET UNITYSDK_OFFSET(0x1708AF30)
#define ALOHJILIGNK_OCNKKFGOPCM_OFFSET UNITYSDK_OFFSET(0x1708B5A0)
#define ALOHJILIGNK_ONGCAJOKNAB_OFFSET UNITYSDK_OFFSET(0x1708ACB0)
#define ALOHJILIGNK_PHHCIAAPABK_OFFSET UNITYSDK_OFFSET(0x1708B010)
#define ALOHJILIGNK_SET_INTERACTENTITYID_OFFSET UNITYSDK_OFFSET(0x1708B590)

inline static constexpr unsigned int ALOHJILIGNK_TypeDefinitionIndex = 84982;

	class ALOHJILIGNK : public ::System::Object
	{
	public:
		::MANIJAAODMF* IBPBJBOKKMF; // 0x10
		::System::UInt32 _InteractEntityID_k__BackingField; // 0x18
		::System::UInt32 AMIDCFAAHDP; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOHJILIGNK_CTOR_OFFSET))(this);
		}

		static ::ALOHJILIGNK* BPLPBPMEODA(::System::UInt32 a1)
		{
			return ((::ALOHJILIGNK*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + ALOHJILIGNK_BPLPBPMEODA_OFFSET))(a1);
		}

		::System::Boolean ONGCAJOKNAB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOHJILIGNK_ONGCAJOKNAB_OFFSET))(this);
		}

		::RPG::Client::IBigMapIcon* PHHCIAAPABK()
		{
			return ((::RPG::Client::IBigMapIcon*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOHJILIGNK_PHHCIAAPABK_OFFSET))(this);
		}

		::RPG::Client::Promises::IPromise_1<::RPG::Client::NavMap::ICartography*>* KDJDJHLPINB()
		{
			return ((::RPG::Client::Promises::IPromise_1<::RPG::Client::NavMap::ICartography*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOHJILIGNK_KDJDJHLPINB_OFFSET))(this);
		}

		::System::UInt32 get_InteractEntityID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOHJILIGNK_GET_INTERACTENTITYID_OFFSET))(this);
		}

		::System::Void set_InteractEntityID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ALOHJILIGNK_SET_INTERACTENTITYID_OFFSET))(this, a1);
		}

		::System::UInt32 AGPFGMAFPHK()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOHJILIGNK_AGPFGMAFPHK_OFFSET))(this);
		}

		::System::UInt32 NINFCBOKLII()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOHJILIGNK_NINFCBOKLII_OFFSET))(this);
		}

		::RPG::Client::SubMissionData* MBGBJDCIHMD()
		{
			return ((::RPG::Client::SubMissionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOHJILIGNK_MBGBJDCIHMD_OFFSET))(this);
		}

		::RPG::Client::SubMissionData* NLJCHKINKBK()
		{
			return ((::RPG::Client::SubMissionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOHJILIGNK_NLJCHKINKBK_OFFSET))(this);
		}

		::RPG::GameCore::SubMissionInfoConfig* OCNKKFGOPCM()
		{
			return ((::RPG::GameCore::SubMissionInfoConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALOHJILIGNK_OCNKKFGOPCM_OFFSET))(this);
		}

	};
