#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIEMCICGAEM_AddScoreStatus.h"
#include "unitysdk/FMPCODLIOLG.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/RPG/GameCore/BattleScoringDisplayType.h"
#include "unitysdk/RPG/GameCore/BattleTargetIconType.h"
#include "unitysdk/RPG/GameCore/ScoringShowType.h"
class BPPEMKKNJCJ;
class PGAJLOKKBKJ;
namespace RPG::GameCore { class BattleInstance; }
namespace RPG::GameCore { class BattleScoringChangeParams; }
namespace RPG::GameCore { class BattleTargetChangeParams; }
namespace RPG::GameCore { class LevelDataComponent; }
namespace RPG::GameCore { class LevelGameModeStateChanged; }
namespace RPG::GameCore { class LevelUIComponent; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class AnimationState; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define CIEMCICGAEM_ACEIENKDIAG_OFFSET UNITYSDK_OFFSET(0xE2CC000)
#define CIEMCICGAEM_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0xE2CD2F0)
#define CIEMCICGAEM_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0xE2CD610)
#define CIEMCICGAEM_BIKPOJENBNO_OFFSET UNITYSDK_OFFSET(0xE2CBC90)
#define CIEMCICGAEM_BJHHJKNJGOM_OFFSET UNITYSDK_OFFSET(0xE2CC430)
#define CIEMCICGAEM_BOLHIJCDIOG_OFFSET UNITYSDK_OFFSET(0xE2CCF50)
#define CIEMCICGAEM_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2CD980)
#define CIEMCICGAEM_CLDGOKIHILL_OFFSET UNITYSDK_OFFSET(0xE2CB980)
#define CIEMCICGAEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE2CD930)
#define CIEMCICGAEM_DOFNOIEDPFN_OFFSET UNITYSDK_OFFSET(0xE2CBC20)
#define CIEMCICGAEM_ELJLODGEPHN_OFFSET UNITYSDK_OFFSET(0xE2CC790)
#define CIEMCICGAEM_FDGCKJGJMDD_OFFSET UNITYSDK_OFFSET(0xE2CD0E0)
#define CIEMCICGAEM_FOHDONOPDFK_OFFSET UNITYSDK_OFFSET(0xE2CD010)
#define CIEMCICGAEM_GBNGLKMGJPI_OFFSET UNITYSDK_OFFSET(0xE2CC650)
#define CIEMCICGAEM_GET_HASTICK_OFFSET UNITYSDK_OFFSET(0xE2CD8F0)
#define CIEMCICGAEM_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xE2C9F20)
#define CIEMCICGAEM_GET_TRANS_OFFSET UNITYSDK_OFFSET(0xE2C9F40)
#define CIEMCICGAEM_GMCMIFMHCHJ_OFFSET UNITYSDK_OFFSET(0xE2CA4C0)
#define CIEMCICGAEM_HDNBPDAODOD_OFFSET UNITYSDK_OFFSET(0xE2CBB10)
#define CIEMCICGAEM_HHFDFLEPPNN_OFFSET UNITYSDK_OFFSET(0xE2CA300)
#define CIEMCICGAEM_ILDBHNDGCIJ_OFFSET UNITYSDK_OFFSET(0xE2CB730)
#define CIEMCICGAEM_JBINKLJOPLA_OFFSET UNITYSDK_OFFSET(0xE2CC210)
#define CIEMCICGAEM_JIABCJLODJI_OFFSET UNITYSDK_OFFSET(0xE2CB5B0)
#define CIEMCICGAEM_KGDIPFNECJH_OFFSET UNITYSDK_OFFSET(0xE2CB8E0)
#define CIEMCICGAEM_LJDOJCKMMDD_OFFSET UNITYSDK_OFFSET(0xE2CCE50)
#define CIEMCICGAEM_LNIMAGOCIKD_OFFSET UNITYSDK_OFFSET(0xE2CC3D0)
#define CIEMCICGAEM_LPADLLEKOEE_OFFSET UNITYSDK_OFFSET(0xE2CC2F0)
#define CIEMCICGAEM_MBLKJMFPIEO_OFFSET UNITYSDK_OFFSET(0xE2CC280)
#define CIEMCICGAEM_NCMGCAEPEKE_OFFSET UNITYSDK_OFFSET(0xE2CBFB0)
#define CIEMCICGAEM_NDKINNDFKGN_OFFSET UNITYSDK_OFFSET(0xE2CC7E0)
#define CIEMCICGAEM_NKAFFAJJKIE_OFFSET UNITYSDK_OFFSET(0xE2CB660)
#define CIEMCICGAEM_NOHNKOBPDDN_OFFSET UNITYSDK_OFFSET(0xE2C9C90)
#define CIEMCICGAEM_OGMJALJIKNO_OFFSET UNITYSDK_OFFSET(0xE2CA450)
#define CIEMCICGAEM_OJFKOKFENJD_OFFSET UNITYSDK_OFFSET(0xE2CD210)
#define CIEMCICGAEM_PGMJJIGNHCF_OFFSET UNITYSDK_OFFSET(0xE2CBCF0)
#define CIEMCICGAEM_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xE2C9F30)
#define CIEMCICGAEM__INITVARONCE_OFFSET UNITYSDK_OFFSET(0xE2C9F80)
#define CIEMCICGAEM__ONBIND_OFFSET UNITYSDK_OFFSET(0xE2C9730)
#define CIEMCICGAEM__ONDISPOSE_OFFSET UNITYSDK_OFFSET(0xE2CB8A0)
#define CIEMCICGAEM__ONTICK_OFFSET UNITYSDK_OFFSET(0xE2CB6D0)
#define CIEMCICGAEM__SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xE2CA130)

inline static constexpr unsigned int CIEMCICGAEM_TypeDefinitionIndex = 75080;

	class CIEMCICGAEM : public ::FMPCODLIOLG
	{
	public:
		::UnityEngine::UI::Text* JOMIDDFEFDK; // 0x68
		::UnityEngine::Transform* KPOGKCIDOCN; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::PGAJLOKKBKJ*>*>* BKKHCMPENHP; // 0x78
		::Il2CppArray<::BPPEMKKNJCJ*>* ENAIOFCCCBJ; // 0x80
		::RPG::GameCore::BattleInstance* IFKCCHIFMOC; // 0x88
		::RPG::GameCore::LevelDataComponent* OOGADIKBBBA; // 0x90
		::UnityEngine::Transform* EGFJKKLANAA; // 0x98
		::UnityEngine::ParticleSystem* KAPMCJCAKOD; // 0xA0
		::UnityEngine::ParticleSystem* AFMEJBOIJPC; // 0xA8
		::UnityEngine::Transform* NBMAJJLINGG; // 0xB0
		::UnityEngine::Animation* BAFAAEFEBPJ; // 0xB8
		::UnityEngine::Transform* CDAPHEBDDLL; // 0xC0
		::UnityEngine::Transform* NLIEMAJLLNF; // 0xC8
		::UnityEngine::AnimationState* DFGNANDJMGI; // 0xD0
		::UnityEngine::UI::Text* DCOMPNACGJO; // 0xD8
		::RPG::GameCore::LevelUIComponent* PNHILAGAMDO; // 0xE0
		::UnityEngine::Animation* JPHOOFFIAAH; // 0xE8
		::System::Boolean AKBPNMEFGAO; // 0xF0
		::System::Boolean EOCGLLBKHCF; // 0xF1
		::System::Byte _padding0[0x2];
		::System::Int32 IHAHFIAFPMA; // 0xF4
		::RPG::GameCore::ScoringShowType IPBPELECDBK; // 0xF8
		::System::Single OOIDHDNKAFP; // 0xFC
		::System::Int32 PBLECKHOIHO; // 0x100
		::System::Int32 BAHCMBAINBM; // 0x104
		::System::Int32 _Index_k__BackingField; // 0x108
		::CIEMCICGAEM_AddScoreStatus CFDBFEENMAM; // 0x10C
		static ::RPG::GameCore::BattleScoringDisplayType* StaticGet_PGBDJCMFMLA()
		{
			return (::RPG::GameCore::BattleScoringDisplayType*)UnitySDK::FromName("", "CIEMCICGAEM")->GetStaticField(0x16430);
		}

		static ::RPG::Client::TextID* StaticGet_DNGJPMIKNJN()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("", "CIEMCICGAEM")->GetStaticField(0x16438);
		}

		// static const ::System::String* DJCBDJMACFH; // 0x0
		// static const ::System::String* LEELOIGGNGG; // 0x0
		// static const ::System::String* JJBPMPKGBOH; // 0x0
		// static const ::System::String* PHCCGDLIIEO; // 0x0
		// static const ::System::String* HLAKHLOBKND; // 0x0
		// static const ::System::String* MIJIMFJDMDF; // 0x0
		// static const ::System::Object NKIMAJCMKEE; // 0x0
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CIEMCICGAEM_CCTOR_OFFSET))();
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM__ONBIND_OFFSET))(this);
		}

		::System::Void NOHNKOBPDDN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_NOHNKOBPDDN_OFFSET))(this);
		}

		::System::Int32 get_Index()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_GET_INDEX_OFFSET))(this);
		}

		::System::Void set_Index(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CIEMCICGAEM_SET_INDEX_OFFSET))(this, a1);
		}

		::UnityEngine::Transform* get_Trans()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_GET_TRANS_OFFSET))(this);
		}

		::System::Void _InitVarOnce()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM__INITVARONCE_OFFSET))(this);
		}

		::System::Void _SetupView()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM__SETUPVIEW_OFFSET))(this);
		}

		::System::Void JIABCJLODJI(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CIEMCICGAEM_JIABCJLODJI_OFFSET))(this, a1);
		}

		::System::Void _OnTick(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIEMCICGAEM__ONTICK_OFFSET))(this, a1);
		}

		::System::Void _OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM__ONDISPOSE_OFFSET))(this);
		}

		::System::Void KGDIPFNECJH(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CIEMCICGAEM_KGDIPFNECJH_OFFSET))(this, a1);
		}

		::System::Void CLDGOKIHILL(::RPG::GameCore::BattleScoringChangeParams* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleScoringChangeParams*))((::PBYTE)hIl2Cpp + CIEMCICGAEM_CLDGOKIHILL_OFFSET))(this, a1);
		}

		::System::Void DOFNOIEDPFN(::RPG::GameCore::LevelGameModeStateChanged* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::LevelGameModeStateChanged*))((::PBYTE)hIl2Cpp + CIEMCICGAEM_DOFNOIEDPFN_OFFSET))(this, a1);
		}

		::System::Void BIKPOJENBNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_BIKPOJENBNO_OFFSET))(this);
		}

		::System::Void NCMGCAEPEKE(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CIEMCICGAEM_NCMGCAEPEKE_OFFSET))(this, a1);
		}

		::System::Void HHFDFLEPPNN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_HHFDFLEPPNN_OFFSET))(this);
		}

		::System::Void JBINKLJOPLA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CIEMCICGAEM_JBINKLJOPLA_OFFSET))(this, a1);
		}

		::System::Void ACEIENKDIAG(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CIEMCICGAEM_ACEIENKDIAG_OFFSET))(this, a1);
		}

		::System::Void HDNBPDAODOD(::RPG::GameCore::BattleScoringChangeParams* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleScoringChangeParams*))((::PBYTE)hIl2Cpp + CIEMCICGAEM_HDNBPDAODOD_OFFSET))(this, a1);
		}

		::System::Void MBLKJMFPIEO(::RPG::GameCore::ScoringShowType a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::ScoringShowType))((::PBYTE)hIl2Cpp + CIEMCICGAEM_MBLKJMFPIEO_OFFSET))(this, a1);
		}

		::System::Void PGMJJIGNHCF(::CIEMCICGAEM_AddScoreStatus a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::CIEMCICGAEM_AddScoreStatus, ::System::Boolean))((::PBYTE)hIl2Cpp + CIEMCICGAEM_PGMJJIGNHCF_OFFSET))(this, a1, a2);
		}

		::System::Void LNIMAGOCIKD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_LNIMAGOCIKD_OFFSET))(this);
		}

		::System::Void LPADLLEKOEE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_LPADLLEKOEE_OFFSET))(this);
		}

		::System::Void ILDBHNDGCIJ(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CIEMCICGAEM_ILDBHNDGCIJ_OFFSET))(this, a1);
		}

		::System::Void NKAFFAJJKIE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_NKAFFAJJKIE_OFFSET))(this);
		}

		::System::Void OGMJALJIKNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_OGMJALJIKNO_OFFSET))(this);
		}

		::System::Void GMCMIFMHCHJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_GMCMIFMHCHJ_OFFSET))(this);
		}

		::PGAJLOKKBKJ* GBNGLKMGJPI(::RPG::GameCore::BattleTargetIconType a1)
		{
			return ((::PGAJLOKKBKJ*(*)(::PVOID, ::RPG::GameCore::BattleTargetIconType))((::PBYTE)hIl2Cpp + CIEMCICGAEM_GBNGLKMGJPI_OFFSET))(this, a1);
		}

		::System::Void ELJLODGEPHN(::RPG::GameCore::BattleTargetChangeParams* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleTargetChangeParams*))((::PBYTE)hIl2Cpp + CIEMCICGAEM_ELJLODGEPHN_OFFSET))(this, a1);
		}

		::System::Void NDKINNDFKGN(::RPG::GameCore::BattleTargetChangeParams* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BattleTargetChangeParams*))((::PBYTE)hIl2Cpp + CIEMCICGAEM_NDKINNDFKGN_OFFSET))(this, a1);
		}

		::RPG::Client::TextID BJHHJKNJGOM()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_BJHHJKNJGOM_OFFSET))(this);
		}

		::System::Void LJDOJCKMMDD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIEMCICGAEM_LJDOJCKMMDD_OFFSET))(this, a1);
		}

		::System::Void BOLHIJCDIOG(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIEMCICGAEM_BOLHIJCDIOG_OFFSET))(this, a1);
		}

		::System::Void FOHDONOPDFK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIEMCICGAEM_FOHDONOPDFK_OFFSET))(this, a1);
		}

		::System::Void FDGCKJGJMDD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIEMCICGAEM_FDGCKJGJMDD_OFFSET))(this, a1);
		}

		::System::Void OJFKOKFENJD(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CIEMCICGAEM_OJFKOKFENJD_OFFSET))(this, a1);
		}

		::System::Void AutoBindCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_AUTOBINDCALLBACK_OFFSET))(this);
		}

		::System::Void AutoRemoveCallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_AUTOREMOVECALLBACK_OFFSET))(this);
		}

		::System::Boolean get_HasTick()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEMCICGAEM_GET_HASTICK_OFFSET))(this);
		}

	};
