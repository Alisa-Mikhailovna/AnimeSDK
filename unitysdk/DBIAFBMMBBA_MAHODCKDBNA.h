#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DBIAFBMMBBA;
class FCNLPLHOACB;
class IOJNNBAILBC_MPNNNAHIOGD;
namespace RPG::Client::MechCraft::ViewModel { class MechCraftCraftProgressAttrRadarViewModel_Factory; }

#define DBIAFBMMBBA_MAHODCKDBNA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF5D72B0)
#define DBIAFBMMBBA_MAHODCKDBNA_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D7390)
#define DBIAFBMMBBA_MAHODCKDBNA_GET_RADARFACTORY_OFFSET UNITYSDK_OFFSET(0xF5D7290)
#define DBIAFBMMBBA_MAHODCKDBNA_GET_TARGETFACTORY_OFFSET UNITYSDK_OFFSET(0xF5D7270)
#define DBIAFBMMBBA_MAHODCKDBNA_SET_RADARFACTORY_OFFSET UNITYSDK_OFFSET(0xF5D72A0)
#define DBIAFBMMBBA_MAHODCKDBNA_SET_TARGETFACTORY_OFFSET UNITYSDK_OFFSET(0xF5D7280)

inline static constexpr unsigned int DBIAFBMMBBA_MAHODCKDBNA_TypeDefinitionIndex = 84242;

	class DBIAFBMMBBA_MAHODCKDBNA : public ::System::Object
	{
	public:
		::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel_Factory* _RadarFactory_k__BackingField; // 0x10
		::IOJNNBAILBC_MPNNNAHIOGD* _TargetFactory_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAFBMMBBA_MAHODCKDBNA_CTOR_OFFSET))(this);
		}

		::IOJNNBAILBC_MPNNNAHIOGD* get_TargetFactory()
		{
			return ((::IOJNNBAILBC_MPNNNAHIOGD*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAFBMMBBA_MAHODCKDBNA_GET_TARGETFACTORY_OFFSET))(this);
		}

		::System::Void set_TargetFactory(::IOJNNBAILBC_MPNNNAHIOGD* a1)
		{
			return ((::System::Void(*)(::PVOID, ::IOJNNBAILBC_MPNNNAHIOGD*))((::PBYTE)hIl2Cpp + DBIAFBMMBBA_MAHODCKDBNA_SET_TARGETFACTORY_OFFSET))(this, a1);
		}

		::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel_Factory* get_RadarFactory()
		{
			return ((::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel_Factory*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBIAFBMMBBA_MAHODCKDBNA_GET_RADARFACTORY_OFFSET))(this);
		}

		::System::Void set_RadarFactory(::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel_Factory* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MechCraft::ViewModel::MechCraftCraftProgressAttrRadarViewModel_Factory*))((::PBYTE)hIl2Cpp + DBIAFBMMBBA_MAHODCKDBNA_SET_RADARFACTORY_OFFSET))(this, a1);
		}

		::DBIAFBMMBBA* BPLPBPMEODA(::FCNLPLHOACB* a1)
		{
			return ((::DBIAFBMMBBA*(*)(::PVOID, ::FCNLPLHOACB*))((::PBYTE)hIl2Cpp + DBIAFBMMBBA_MAHODCKDBNA_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
