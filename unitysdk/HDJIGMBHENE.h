#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/Client/TextID.h"
class NNDAJDLAHNC;
namespace RPG::Client { class AdventurePhase; }
namespace RPG::Client { class BattleGamePhase; }
namespace RPG::Client { class IGamePhase; }
namespace RPG::Client { class TeamData; }
namespace RPG::Client { class UIController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define HDJIGMBHENE_APPHHNJPOPI_OFFSET UNITYSDK_OFFSET(0x176EA340)
#define HDJIGMBHENE_BALFMCIKMMP_OFFSET UNITYSDK_OFFSET(0x176EA150)
#define HDJIGMBHENE_CECILEJDJNA_OFFSET UNITYSDK_OFFSET(0x176EA190)
#define HDJIGMBHENE_CMOKCMCMNNC_OFFSET UNITYSDK_OFFSET(0x176E9870)
#define HDJIGMBHENE_CTOR_OFFSET UNITYSDK_OFFSET(0x176E9650)
#define HDJIGMBHENE_DBPODDAKAJO_OFFSET UNITYSDK_OFFSET(0x176E9EB0)
#define HDJIGMBHENE_EFIJDBHPINI_OFFSET UNITYSDK_OFFSET(0x176E9D20)
#define HDJIGMBHENE_FEKBNBNAAJL_OFFSET UNITYSDK_OFFSET(0x176EA2C0)
#define HDJIGMBHENE_GBNBNCJNLIM_OFFSET UNITYSDK_OFFSET(0x176E96E0)
#define HDJIGMBHENE_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x176E96A0)
#define HDJIGMBHENE_HILHCKLBJOM_OFFSET UNITYSDK_OFFSET(0x176EA3B0)
#define HDJIGMBHENE_IDLEKLJHINH_OFFSET UNITYSDK_OFFSET(0x176E9F70)
#define HDJIGMBHENE_IJNOKIJPDBM_OFFSET UNITYSDK_OFFSET(0x176E9CE0)
#define HDJIGMBHENE_JGLINDBIABH_OFFSET UNITYSDK_OFFSET(0x176EA260)
#define HDJIGMBHENE_JHJFCNKDJHM_OFFSET UNITYSDK_OFFSET(0x176EB100)
#define HDJIGMBHENE_JLGJOHBDFKO_OFFSET UNITYSDK_OFFSET(0x176E9F30)
#define HDJIGMBHENE_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x176E9E60)
#define HDJIGMBHENE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x176E9660)
#define HDJIGMBHENE_LLGBOKAFNNL_OFFSET UNITYSDK_OFFSET(0x176EA110)
#define HDJIGMBHENE_MGCFHDECICH_OFFSET UNITYSDK_OFFSET(0x176EB190)
#define HDJIGMBHENE_NPJGONHMEOD_OFFSET UNITYSDK_OFFSET(0x176EA040)
#define HDJIGMBHENE_PEKEFOLNFOH_OFFSET UNITYSDK_OFFSET(0x176EA1D0)

inline static constexpr unsigned int HDJIGMBHENE_TypeDefinitionIndex = 63721;

	class HDJIGMBHENE : public ::System::Object
	{
	public:
		::RPG::Client::IGamePhase* IODFIMDEBJN; // 0x10
		::System::String* GJHPOCFIHML; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void GBNBNCJNLIM(::RPG::Client::IGamePhase* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::IGamePhase*))((::PBYTE)hIl2Cpp + HDJIGMBHENE_GBNBNCJNLIM_OFFSET))(this, a1);
		}

		::System::Void EFIJDBHPINI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_EFIJDBHPINI_OFFSET))(this);
		}

		::System::Boolean KKKIONIDKFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_KKKIONIDKFA_OFFSET))(this);
		}

		::System::Void DBPODDAKAJO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_DBPODDAKAJO_OFFSET))(this);
		}

		::System::Boolean JLGJOHBDFKO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_JLGJOHBDFKO_OFFSET))(this);
		}

		::RPG::Client::TeamData* IDLEKLJHINH()
		{
			return ((::RPG::Client::TeamData*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_IDLEKLJHINH_OFFSET))(this);
		}

		::RPG::Client::TextID NPJGONHMEOD()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_NPJGONHMEOD_OFFSET))(this);
		}

		::System::Boolean LLGBOKAFNNL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_LLGBOKAFNNL_OFFSET))(this);
		}

		::System::Boolean BALFMCIKMMP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_BALFMCIKMMP_OFFSET))(this);
		}

		::System::Void CECILEJDJNA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_CECILEJDJNA_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::NNDAJDLAHNC*>* PEKEFOLNFOH(::RPG::Client::UIController* a1)
		{
			return ((::System::Collections::Generic::IEnumerator_1<::NNDAJDLAHNC*>*(*)(::PVOID, ::RPG::Client::UIController*))((::PBYTE)hIl2Cpp + HDJIGMBHENE_PEKEFOLNFOH_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IEnumerator_1<::NNDAJDLAHNC*>* JGLINDBIABH()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::NNDAJDLAHNC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_JGLINDBIABH_OFFSET))(this);
		}

		::System::Void FEKBNBNAAJL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_FEKBNBNAAJL_OFFSET))(this);
		}

		::System::Void APPHHNJPOPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_APPHHNJPOPI_OFFSET))(this);
		}

		::System::Void CMOKCMCMNNC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_CMOKCMCMNNC_OFFSET))(this);
		}

		::System::Void IJNOKIJPDBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_IJNOKIJPDBM_OFFSET))(this);
		}

		::System::Void HILHCKLBJOM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_HILHCKLBJOM_OFFSET))(this);
		}

		::RPG::Client::AdventurePhase* JHJFCNKDJHM()
		{
			return ((::RPG::Client::AdventurePhase*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_JHJFCNKDJHM_OFFSET))(this);
		}

		::RPG::Client::BattleGamePhase* MGCFHDECICH()
		{
			return ((::RPG::Client::BattleGamePhase*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJIGMBHENE_MGCFHDECICH_OFFSET))(this);
		}

	};
