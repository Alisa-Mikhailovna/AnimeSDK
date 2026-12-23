#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MonsterData; }
namespace RPG::Client { class QuestData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LGCLPNOGKLH_AOKHHBGBEKE_OFFSET UNITYSDK_OFFSET(0xC6794D0)
#define LGCLPNOGKLH_BIOEADFFMEG_OFFSET UNITYSDK_OFFSET(0xC679790)
#define LGCLPNOGKLH_CTOR_OFFSET UNITYSDK_OFFSET(0xC679B00)
#define LGCLPNOGKLH_GPGEGELMLOB_OFFSET UNITYSDK_OFFSET(0xC6798A0)
#define LGCLPNOGKLH_HCEDAJEPBAE_OFFSET UNITYSDK_OFFSET(0xC679570)
#define LGCLPNOGKLH_IFOAKOOPGOE_OFFSET UNITYSDK_OFFSET(0xC679520)
#define LGCLPNOGKLH_LCDNFHIPGFA_OFFSET UNITYSDK_OFFSET(0xC679AB0)
#define LGCLPNOGKLH_PFJDPKMFNOI_OFFSET UNITYSDK_OFFSET(0xC679940)

inline static constexpr unsigned int LGCLPNOGKLH_TypeDefinitionIndex = 71403;

	class LGCLPNOGKLH : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCLPNOGKLH_CTOR_OFFSET))(this);
		}

		::System::UInt32 AOKHHBGBEKE()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCLPNOGKLH_AOKHHBGBEKE_OFFSET))(this);
		}

		::System::UInt32 IFOAKOOPGOE()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCLPNOGKLH_IFOAKOOPGOE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* HCEDAJEPBAE()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCLPNOGKLH_HCEDAJEPBAE_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* BIOEADFFMEG()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCLPNOGKLH_BIOEADFFMEG_OFFSET))(this);
		}

		::RPG::Client::QuestData* GPGEGELMLOB(::System::UInt32 a1)
		{
			return ((::RPG::Client::QuestData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LGCLPNOGKLH_GPGEGELMLOB_OFFSET))(this, a1);
		}

		::System::Collections::Generic::List_1<::RPG::Client::MonsterData*>* PFJDPKMFNOI(::System::Collections::Generic::List_1<::System::UInt32>* a1)
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::MonsterData*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + LGCLPNOGKLH_PFJDPKMFNOI_OFFSET))(this, a1);
		}

		::System::UInt32 LCDNFHIPGFA()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGCLPNOGKLH_LCDNFHIPGFA_OFFSET))(this);
		}

	};
