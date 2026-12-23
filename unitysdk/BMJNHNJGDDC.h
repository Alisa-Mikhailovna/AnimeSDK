#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMJNHNJGDDC_PlaybackOverrideMode.h"
#include "unitysdk/FEHNKOKLIEA.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingPauseReason.h"
#include "unitysdk/System/Object.h"
class APFLEBPPFBN;
class BMJNHNJGDDC_BJEAAEAKFLC;
class ENGCILFEIDN;
class GHEOLDHJHBP;
namespace RPG::GameCore { class BangbooVsChenlingGlobalConfig; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BMJNHNJGDDC_ADD_PAUSESTATECHANGED_OFFSET UNITYSDK_OFFSET(0xCE25BB0)
#define BMJNHNJGDDC_AMMEMGMOBKA_OFFSET UNITYSDK_OFFSET(0xCE27DA0)
#define BMJNHNJGDDC_CCANGHGBGCC_OFFSET UNITYSDK_OFFSET(0xCE25B30)
#define BMJNHNJGDDC_CKBHDBIGFLA_OFFSET UNITYSDK_OFFSET(0xCE26B40)
#define BMJNHNJGDDC_CTOR_OFFSET UNITYSDK_OFFSET(0xCE25C70)
#define BMJNHNJGDDC_DEKPFGJADIC_OFFSET UNITYSDK_OFFSET(0xCE26CA0)
#define BMJNHNJGDDC_DJNLNDEHPFN_OFFSET UNITYSDK_OFFSET(0xCE27B00)
#define BMJNHNJGDDC_EANLMIKHCKG_OFFSET UNITYSDK_OFFSET(0xCE25B40)
#define BMJNHNJGDDC_EMBDHBMPLJB_OFFSET UNITYSDK_OFFSET(0xCE25A50)
#define BMJNHNJGDDC_EPHFEIDCNPD_OFFSET UNITYSDK_OFFSET(0xCE27990)
#define BMJNHNJGDDC_GBECOOCMJCA_OFFSET UNITYSDK_OFFSET(0xCE276E0)
#define BMJNHNJGDDC_GET_ISFASTMODE_OFFSET UNITYSDK_OFFSET(0xCE25A30)
#define BMJNHNJGDDC_GKFGABOJCKN_OFFSET UNITYSDK_OFFSET(0xCE27C90)
#define BMJNHNJGDDC_HDJPMOAAFKO_OFFSET UNITYSDK_OFFSET(0xCE264D0)
#define BMJNHNJGDDC_HIABEBAFECE_OFFSET UNITYSDK_OFFSET(0xCE27220)
#define BMJNHNJGDDC_IMCFKMCFLAE_OFFSET UNITYSDK_OFFSET(0xCE27E20)
#define BMJNHNJGDDC_JCKPDMDMAJN_OFFSET UNITYSDK_OFFSET(0xCE27930)
#define BMJNHNJGDDC_KMNBJIJPLCL_OFFSET UNITYSDK_OFFSET(0xCE267D0)
#define BMJNHNJGDDC_LIDGNDEOCCC_OFFSET UNITYSDK_OFFSET(0xCE262D0)
#define BMJNHNJGDDC_LMPEHKNGLCJ_OFFSET UNITYSDK_OFFSET(0xCE279F0)
#define BMJNHNJGDDC_LPHGKDOLDOM_OFFSET UNITYSDK_OFFSET(0xCE27B60)
#define BMJNHNJGDDC_MHKMMJNLKPA_OFFSET UNITYSDK_OFFSET(0xCE261B0)
#define BMJNHNJGDDC_NPAHKDEPBJE_OFFSET UNITYSDK_OFFSET(0xCE26C40)
#define BMJNHNJGDDC_OCOMAJNOBPB_OFFSET UNITYSDK_OFFSET(0xCE26040)
#define BMJNHNJGDDC_OFKIDAEMADE_OFFSET UNITYSDK_OFFSET(0xCE26480)
#define BMJNHNJGDDC_PNJFBDGDGCM_OFFSET UNITYSDK_OFFSET(0xCE260E0)
#define BMJNHNJGDDC_PPEHHNPOBGJ_1_OFFSET UNITYSDK_OFFSET(0xCE27040)
#define BMJNHNJGDDC_PPEHHNPOBGJ_OFFSET UNITYSDK_OFFSET(0xCE26E70)
#define BMJNHNJGDDC_REMOVE_PAUSESTATECHANGED_OFFSET UNITYSDK_OFFSET(0xCE25C10)
#define BMJNHNJGDDC_SET_ISFASTMODE_OFFSET UNITYSDK_OFFSET(0xCE25A40)

inline static constexpr unsigned int BMJNHNJGDDC_TypeDefinitionIndex = 82745;

	class BMJNHNJGDDC : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* PauseStateChanged; // 0x10
		::APFLEBPPFBN* HINDODOFCLK; // 0x18
		::GHEOLDHJHBP* MLGCJCPCLJP; // 0x20
		::BMJNHNJGDDC_BJEAAEAKFLC* LDFNELFPHCN; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Single>* OFGDEFGPCJO; // 0x30
		::ENGCILFEIDN* KDKAGOHPOOC; // 0x38
		::System::Single KNBNJAOLDMB; // 0x40
		::System::Single EMGLDNJBFIM; // 0x44
		::System::Single PHDFBNPAGPB; // 0x48
		::System::Boolean _IsFastMode_k__BackingField; // 0x4C
		::System::Byte _padding0[0x3];
		::System::Single KKMEJKDLCLJ; // 0x50
		::FEHNKOKLIEA MAJGBGDNLHE; // 0x54
		// static const ::System::Object KOAGKBJAHAG; // 0x0
		// static const ::System::String* NNIPBPNPOOM; // 0x0
		::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingGlobalConfig* a1, ::ENGCILFEIDN* a2, ::APFLEBPPFBN* a3, ::GHEOLDHJHBP* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingGlobalConfig*, ::ENGCILFEIDN*, ::APFLEBPPFBN*, ::GHEOLDHJHBP*))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Boolean get_IsFastMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_GET_ISFASTMODE_OFFSET))(this);
		}

		::System::Void set_IsFastMode(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_SET_ISFASTMODE_OFFSET))(this, a1);
		}

		::System::Boolean EMBDHBMPLJB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_EMBDHBMPLJB_OFFSET))(this);
		}

		::System::Single CCANGHGBGCC()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_CCANGHGBGCC_OFFSET))(this);
		}

		::System::Single EANLMIKHCKG()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_EANLMIKHCKG_OFFSET))(this);
		}

		::System::Void add_PauseStateChanged(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_ADD_PAUSESTATECHANGED_OFFSET))(this, a1);
		}

		::System::Void remove_PauseStateChanged(::System::Action_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_REMOVE_PAUSESTATECHANGED_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode OCOMAJNOBPB(::System::Boolean a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_OCOMAJNOBPB_OFFSET))(this, a1);
		}

		::System::Void MHKMMJNLKPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_MHKMMJNLKPA_OFFSET))(this);
		}

		::System::Void OFKIDAEMADE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_OFKIDAEMADE_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode LIDGNDEOCCC(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason a1, ::FEHNKOKLIEA a2)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason, ::FEHNKOKLIEA))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_LIDGNDEOCCC_OFFSET))(this, a1, a2);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode HDJPMOAAFKO(::FEHNKOKLIEA a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::FEHNKOKLIEA))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_HDJPMOAAFKO_OFFSET))(this, a1);
		}

		::System::Boolean NPAHKDEPBJE(::FEHNKOKLIEA a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::FEHNKOKLIEA))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_NPAHKDEPBJE_OFFSET))(this, a1);
		}

		::System::Boolean DEKPFGJADIC(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_DEKPFGJADIC_OFFSET))(this, a1);
		}

		::System::Boolean PPEHHNPOBGJ(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_PPEHHNPOBGJ_OFFSET))(this, a1);
		}

		::System::Boolean PPEHHNPOBGJ_1(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_PPEHHNPOBGJ_1_OFFSET))(this, a1, a2);
		}

		::System::Void HIABEBAFECE(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingPauseReason))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_HIABEBAFECE_OFFSET))(this, a1);
		}

		::System::Void GBECOOCMJCA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_GBECOOCMJCA_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode JCKPDMDMAJN(::System::Boolean a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_JCKPDMDMAJN_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode EPHFEIDCNPD(::System::Boolean a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_EPHFEIDCNPD_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode DJNLNDEHPFN(::System::Boolean a1)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_DJNLNDEHPFN_OFFSET))(this, a1);
		}

		::System::Void LPHGKDOLDOM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_LPHGKDOLDOM_OFFSET))(this);
		}

		::System::Void GKFGABOJCKN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_GKFGABOJCKN_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode KMNBJIJPLCL(::BMJNHNJGDDC_PlaybackOverrideMode a1, ::System::Boolean a2, ::System::Single a3)
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID, ::BMJNHNJGDDC_PlaybackOverrideMode, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_KMNBJIJPLCL_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean PNJFBDGDGCM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_PNJFBDGDGCM_OFFSET))(this);
		}

		::System::Single IMCFKMCFLAE()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_IMCFKMCFLAE_OFFSET))(this);
		}

		::System::Void CKBHDBIGFLA(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_CKBHDBIGFLA_OFFSET))(this, a1);
		}

		static ::System::Single LMPEHKNGLCJ()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + BMJNHNJGDDC_LMPEHKNGLCJ_OFFSET))();
		}

		static ::System::Boolean AMMEMGMOBKA(::System::Single a1)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + BMJNHNJGDDC_AMMEMGMOBKA_OFFSET))(a1);
		}

	};
