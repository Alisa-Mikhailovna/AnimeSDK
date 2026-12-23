#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkCallbackType.h"
class AkCallbackInfo;
class PAADPKGPFMJ_LOLLAPAGPBM;
class PHPFBBDLPNL_CILKEHEOHCP;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class TaskContext; }
namespace RPG::GameCore { class TriggerSoundInAnim; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define CELPGGNGOID_BLJNHIABBBN_OFFSET UNITYSDK_OFFSET(0xDD52110)
#define CELPGGNGOID_CHJOJCGHKDC_OFFSET UNITYSDK_OFFSET(0xDD518E0)
#define CELPGGNGOID_CTOR_OFFSET UNITYSDK_OFFSET(0xDD51650)
#define CELPGGNGOID_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDD516F0)
#define CELPGGNGOID_GDIIPHEEEBK_OFFSET UNITYSDK_OFFSET(0xDD51750)
#define CELPGGNGOID_GGHLJDDNIBF_OFFSET UNITYSDK_OFFSET(0xDD52720)
#define CELPGGNGOID_JBJBMDKIJPH_OFFSET UNITYSDK_OFFSET(0xDD524F0)
#define CELPGGNGOID_KFPAIDFGJMO_OFFSET UNITYSDK_OFFSET(0xDD525F0)
#define CELPGGNGOID_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xDD51A40)

inline static constexpr unsigned int CELPGGNGOID_TypeDefinitionIndex = 58821;

	class CELPGGNGOID
	{
	public:
		::RPG::GameCore::GameEntity* ONIACPBDNMH; // 0x28
		::System::String* NIDHHGOJAHN; // 0x30
		::System::Action_3<::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*>* PKDJEJPKOGO; // 0x38
		::System::String* MGBHHNCMBHD; // 0x40
		::PAADPKGPFMJ_LOLLAPAGPBM* GEDBIMJBELE; // 0x48
		::PHPFBBDLPNL_CILKEHEOHCP* LENAOOGGHDD; // 0x50
		::System::UInt32 DHEOFFACDEK; // 0x58
		::System::Int32 OHOGFBCFFFN; // 0x5C
		::System::Int32 IKHJBFPOFGK; // 0x60
		::System::Boolean HKNNBCBGPOJ; // 0x64
		::System::Boolean LKABAJOFGPI; // 0x65
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::TriggerSoundInAnim* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::TriggerSoundInAnim*))((::PBYTE)hIl2Cpp + CELPGGNGOID_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELPGGNGOID_DISPOSE_OFFSET))(this);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELPGGNGOID_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void JBJBMDKIJPH(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CELPGGNGOID_JBJBMDKIJPH_OFFSET))(this, a1, a2, a3);
		}

		::System::Void KFPAIDFGJMO(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*))((::PBYTE)hIl2Cpp + CELPGGNGOID_KFPAIDFGJMO_OFFSET))(this, a1, a2, a3);
		}

		::System::Void GDIIPHEEEBK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELPGGNGOID_GDIIPHEEEBK_OFFSET))(this);
		}

		::System::Void GGHLJDDNIBF(::System::Int32 a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CELPGGNGOID_GGHLJDDNIBF_OFFSET))(this, a1, a2);
		}

		::System::Void CHJOJCGHKDC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELPGGNGOID_CHJOJCGHKDC_OFFSET))(this);
		}

		::System::String* BLJNHIABBBN()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CELPGGNGOID_BLJNHIABBBN_OFFSET))(this);
		}

	};
