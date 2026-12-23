#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCallbackType.h"
#include "unitysdk/RPG/GameCore/RhythmType.h"
#include "unitysdk/System/Object.h"
class AkCallbackInfo;
class JFAMKBGPHMJ;
namespace RPG::Client { class MusicAlbumItemData; }
namespace RPG::Client { class PlayingMusicItemsInfo; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define KLGCNFLGKFP_ALBDJPBAIPI_OFFSET UNITYSDK_OFFSET(0xC4745F0)
#define KLGCNFLGKFP_BEAHMOMDFMA_OFFSET UNITYSDK_OFFSET(0xC474740)
#define KLGCNFLGKFP_CEEMNIOAINC_OFFSET UNITYSDK_OFFSET(0xC4751A0)
#define KLGCNFLGKFP_CKGLDDBNNDC_OFFSET UNITYSDK_OFFSET(0xC475000)
#define KLGCNFLGKFP_CONECDJHOGI_OFFSET UNITYSDK_OFFSET(0xC474F30)
#define KLGCNFLGKFP_CPMMFHEOOEE_OFFSET UNITYSDK_OFFSET(0xC475630)
#define KLGCNFLGKFP_CTOR_OFFSET UNITYSDK_OFFSET(0xC4759C0)
#define KLGCNFLGKFP_EDMCNLPHGIK_OFFSET UNITYSDK_OFFSET(0xC474ED0)
#define KLGCNFLGKFP_EDPKPMCPEIM_OFFSET UNITYSDK_OFFSET(0xC474510)
#define KLGCNFLGKFP_FMOLOAPDFAJ_OFFSET UNITYSDK_OFFSET(0xC474340)
#define KLGCNFLGKFP_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC474130)
#define KLGCNFLGKFP_HEEFNDIOLBN_OFFSET UNITYSDK_OFFSET(0xC4754F0)
#define KLGCNFLGKFP_HNGDODAGBOL_OFFSET UNITYSDK_OFFSET(0xC4752F0)
#define KLGCNFLGKFP_IBIGCKKGFNM_OFFSET UNITYSDK_OFFSET(0xC475860)
#define KLGCNFLGKFP_INMBNONKAIP_OFFSET UNITYSDK_OFFSET(0xC475430)
#define KLGCNFLGKFP_JNHPMPOIOHA_OFFSET UNITYSDK_OFFSET(0xC4756B0)
#define KLGCNFLGKFP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC474060)
#define KLGCNFLGKFP_LEKFGDPHFMK_OFFSET UNITYSDK_OFFSET(0xC475490)
#define KLGCNFLGKFP_MPDJNGIEDPK_OFFSET UNITYSDK_OFFSET(0xC475760)
#define KLGCNFLGKFP_NHIKLGJEKPK_OFFSET UNITYSDK_OFFSET(0xC4747E0)

inline static constexpr unsigned int KLGCNFLGKFP_TypeDefinitionIndex = 62168;

	class KLGCNFLGKFP : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::JFAMKBGPHMJ*>* NPDCHBFBFMN; // 0x10
		::UnityEngine::GameObject* NNAEDFLABEF; // 0x18
		::RPG::Client::MusicAlbumItemData* FBCAEMCBJFG; // 0x20
		::System::Single MILAKFOPMNB; // 0x28
		::System::UInt32 FPPOACKKIFP; // 0x2C
		::System::Single DMPLFDNBNMO; // 0x30
		::System::Boolean NINPLOKJKEF; // 0x34
		::System::Byte _padding0[0x3];
		::System::UInt32 CBDHLKLJCFB; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_KPJGDHLENIP_OFFSET))(this);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void FMOLOAPDFAJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_FMOLOAPDFAJ_OFFSET))(this);
		}

		::System::Void BEAHMOMDFMA(::UnityEngine::GameObject* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_BEAHMOMDFMA_OFFSET))(this, a1);
		}

		::System::Void EDPKPMCPEIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_EDPKPMCPEIM_OFFSET))(this);
		}

		::System::Void NHIKLGJEKPK(::RPG::Client::PlayingMusicItemsInfo* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::PlayingMusicItemsInfo*))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_NHIKLGJEKPK_OFFSET))(this, a1);
		}

		::System::Single HNGDODAGBOL(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_HNGDODAGBOL_OFFSET))(this, a1, a2);
		}

		::System::UInt32 INMBNONKAIP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_INMBNONKAIP_OFFSET))(this);
		}

		::RPG::GameCore::RhythmType LEKFGDPHFMK()
		{
			return ((::RPG::GameCore::RhythmType(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_LEKFGDPHFMK_OFFSET))(this);
		}

		::System::Int32 HEEFNDIOLBN()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_HEEFNDIOLBN_OFFSET))(this);
		}

		::System::Void JNHPMPOIOHA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_JNHPMPOIOHA_OFFSET))(this);
		}

		::System::Void MPDJNGIEDPK(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_MPDJNGIEDPK_OFFSET))(this, a1, a2, a3);
		}

		::JFAMKBGPHMJ* CKGLDDBNNDC(::System::String* a1)
		{
			return ((::JFAMKBGPHMJ*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_CKGLDDBNNDC_OFFSET))(this, a1);
		}

		::JFAMKBGPHMJ* CEEMNIOAINC()
		{
			return ((::JFAMKBGPHMJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_CEEMNIOAINC_OFFSET))(this);
		}

		::System::Boolean CONECDJHOGI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_CONECDJHOGI_OFFSET))(this);
		}

		::System::Boolean EDMCNLPHGIK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_EDMCNLPHGIK_OFFSET))(this);
		}

		::System::Void IBIGCKKGFNM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_IBIGCKKGFNM_OFFSET))(this);
		}

		::System::Void ALBDJPBAIPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_ALBDJPBAIPI_OFFSET))(this);
		}

		::System::UInt32 CPMMFHEOOEE()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLGCNFLGKFP_CPMMFHEOOEE_OFFSET))(this);
		}

	};
