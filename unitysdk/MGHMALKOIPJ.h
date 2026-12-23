#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPreparationKind.h"
#include "unitysdk/RPG/Client/LittleGameSandboxCompletionResult.h"
#include "unitysdk/RPG/GameCore/BangbooVsChenlingStage.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_1.h"
class AMKNOKFMPKG;
class DPKGIFLKKJM;
class EAEAHAEBJCH;
class EPGMBIAOFKB;
class KIOKAGKGBNA;
class MCDBMBANBFM;
class PEBMJNNKIBC;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace R3 { template <typename T> class Subject_1; }
namespace RPG::Client { class LittleGameManager; }
namespace RPG::GameCore { class BangbooVsChenlingLevelConfig; }
namespace RPG::GameCore { class LittleGameLevelConfig; }
namespace System { class IDisposable; }
namespace System { class String; }

#define MGHMALKOIPJ_BGGLMDMMGJE_OFFSET UNITYSDK_OFFSET(0xC958B40)
#define MGHMALKOIPJ_BKINDIIBHKJ_OFFSET UNITYSDK_OFFSET(0xC957DE0)
#define MGHMALKOIPJ_BMIABFJLGPN_OFFSET UNITYSDK_OFFSET(0xC958C40)
#define MGHMALKOIPJ_BMLAOMIAAGM_OFFSET UNITYSDK_OFFSET(0xC958E40)
#define MGHMALKOIPJ_BMOFMHELLCK_OFFSET UNITYSDK_OFFSET(0xC959420)
#define MGHMALKOIPJ_BNKIKLCPLBJ_OFFSET UNITYSDK_OFFSET(0xC958610)
#define MGHMALKOIPJ_CPJONPKOPAH_OFFSET UNITYSDK_OFFSET(0xC959110)
#define MGHMALKOIPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC957BB0)
#define MGHMALKOIPJ_DOBMMPEKHPL_OFFSET UNITYSDK_OFFSET(0xC958470)
#define MGHMALKOIPJ_FECDGIPBFOF_OFFSET UNITYSDK_OFFSET(0xC958980)
#define MGHMALKOIPJ_GET_GAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC957D60)
#define MGHMALKOIPJ_GET_INITIALWAVE_OFFSET UNITYSDK_OFFSET(0xC957D80)
#define MGHMALKOIPJ_GHGCFGEGFGA_OFFSET UNITYSDK_OFFSET(0xC9581D0)
#define MGHMALKOIPJ_HPCOOLFKIME_OFFSET UNITYSDK_OFFSET(0xC957DA0)
#define MGHMALKOIPJ_IGIIBGFKLML_OFFSET UNITYSDK_OFFSET(0xC9596E0)
#define MGHMALKOIPJ_JCODIPFPGOD_OFFSET UNITYSDK_OFFSET(0xC958FE0)
#define MGHMALKOIPJ_JEKGENKBLHI_OFFSET UNITYSDK_OFFSET(0xC958F10)
#define MGHMALKOIPJ_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xC957CB0)
#define MGHMALKOIPJ_KHFNDNABGBE_OFFSET UNITYSDK_OFFSET(0xC958760)
#define MGHMALKOIPJ_KKOLGBJCBHP_OFFSET UNITYSDK_OFFSET(0xC958060)
#define MGHMALKOIPJ_OEKNALJNBHN_OFFSET UNITYSDK_OFFSET(0xC957EF0)
#define MGHMALKOIPJ_PDONAIDJADL_OFFSET UNITYSDK_OFFSET(0xC959230)
#define MGHMALKOIPJ_PICLCPMIMML_OFFSET UNITYSDK_OFFSET(0xC958880)
#define MGHMALKOIPJ_SET_GAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC957D70)
#define MGHMALKOIPJ_SET_INITIALWAVE_OFFSET UNITYSDK_OFFSET(0xC957D90)

inline static constexpr unsigned int MGHMALKOIPJ_TypeDefinitionIndex = 87736;

	class MGHMALKOIPJ : public ::System::Object
	{
	public:
		::System::IDisposable* LAPMKNFBJOM; // 0x10
		::DPKGIFLKKJM* _GameInstance_k__BackingField; // 0x18
		::EPGMBIAOFKB* GDAJLHEKEML; // 0x20
		::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::RPG::Client::LittleGameSandboxCompletionResult>* HCMHJMGJOJA; // 0x28
		::PEBMJNNKIBC* DENNCALHBFN; // 0x30
		::System::IDisposable* PCGEIBCGONJ; // 0x38
		::R3::Subject_1<::R3::Unit>* IKOOHIBMNFK; // 0x40
		::MCDBMBANBFM* ACIEBGDDOLA; // 0x48
		::System::Int32 _InitialWave_k__BackingField; // 0x50
		// static const ::System::String* HELFDBMJNDC; // 0x0
		// static const ::System::String* MMIHCICCMKK; // 0x0
		// static const ::System::String* CCMKIOKNNPM; // 0x0
		::System::Void _ctor(::MCDBMBANBFM* a1, ::PEBMJNNKIBC* a2, ::EPGMBIAOFKB* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MCDBMBANBFM*, ::PEBMJNNKIBC*, ::EPGMBIAOFKB*))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::Boolean JKEONEEPIHH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_JKEONEEPIHH_OFFSET))(this);
		}

		::DPKGIFLKKJM* get_GameInstance()
		{
			return ((::DPKGIFLKKJM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_GET_GAMEINSTANCE_OFFSET))(this);
		}

		::System::Void set_GameInstance(::DPKGIFLKKJM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DPKGIFLKKJM*))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_SET_GAMEINSTANCE_OFFSET))(this, a1);
		}

		::System::Int32 get_InitialWave()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_GET_INITIALWAVE_OFFSET))(this);
		}

		::System::Void set_InitialWave(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_SET_INITIALWAVE_OFFSET))(this, a1);
		}

		::R3::Observable_1<::R3::Unit>* HPCOOLFKIME()
		{
			return ((::R3::Observable_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_HPCOOLFKIME_OFFSET))(this);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* BKINDIIBHKJ()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_BKINDIIBHKJ_OFFSET))(this);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::LittleGameSandboxCompletionResult> OEKNALJNBHN(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::LittleGameSandboxCompletionResult>(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_OEKNALJNBHN_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::LittleGameSandboxCompletionResult> KKOLGBJCBHP(::AMKNOKFMPKG* a1, ::System::UInt32 a2, ::RPG::Client::ActivityBangboo::BangbooPreparationKind a3, ::EAEAHAEBJCH* a4, ::System::Boolean a5, ::System::Boolean a6)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::LittleGameSandboxCompletionResult>(*)(::PVOID, ::AMKNOKFMPKG*, ::System::UInt32, ::RPG::Client::ActivityBangboo::BangbooPreparationKind, ::EAEAHAEBJCH*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_KKOLGBJCBHP_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::LittleGameSandboxCompletionResult> GHGCFGEGFGA(::DPKGIFLKKJM* a1)
		{
			return ((::Cysharp::Threading::Tasks::UniTask_1<::RPG::Client::LittleGameSandboxCompletionResult>(*)(::PVOID, ::DPKGIFLKKJM*))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_GHGCFGEGFGA_OFFSET))(this, a1);
		}

		::System::Void DOBMMPEKHPL(::RPG::Client::LittleGameSandboxCompletionResult a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGameSandboxCompletionResult))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_DOBMMPEKHPL_OFFSET))(this, a1);
		}

		::System::Boolean BNKIKLCPLBJ(::System::Boolean a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_BNKIKLCPLBJ_OFFSET))(this, a1);
		}

		::System::Void KHFNDNABGBE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_KHFNDNABGBE_OFFSET))(this);
		}

		::System::Void PICLCPMIMML()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_PICLCPMIMML_OFFSET))(this);
		}

		static ::System::Boolean BGGLMDMMGJE(::RPG::Client::LittleGameManager* a1, ::System::String* a2)
		{
			return ((::System::Boolean(*)(::RPG::Client::LittleGameManager*, ::System::String*))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_BGGLMDMMGJE_OFFSET))(a1, a2);
		}

		::KIOKAGKGBNA* BMIABFJLGPN(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Boolean a5)
		{
			return ((::KIOKAGKGBNA*(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, ::System::Boolean, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_BMIABFJLGPN_OFFSET))(this, a1, a2, a3, a4, a5);
		}

		static ::RPG::GameCore::LittleGameLevelConfig* BMLAOMIAAGM(::RPG::GameCore::BangbooVsChenlingStage a1)
		{
			return ((::RPG::GameCore::LittleGameLevelConfig*(*)(::RPG::GameCore::BangbooVsChenlingStage))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_BMLAOMIAAGM_OFFSET))(a1);
		}

		static ::System::String* JEKGENKBLHI(::RPG::GameCore::BangbooVsChenlingStage a1)
		{
			return ((::System::String*(*)(::RPG::GameCore::BangbooVsChenlingStage))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_JEKGENKBLHI_OFFSET))(a1);
		}

		::System::Void JCODIPFPGOD(::DPKGIFLKKJM* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::DPKGIFLKKJM*, ::System::Int32))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_JCODIPFPGOD_OFFSET))(this, a1, a2);
		}

		static ::System::Boolean CPJONPKOPAH(::AMKNOKFMPKG* a1, ::System::UInt32 a2, ::RPG::Client::ActivityBangboo::BangbooPreparationKind a3, ::EAEAHAEBJCH* a4, ::RPG::GameCore::BangbooVsChenlingLevelConfig* a5, ::System::Int32 a6, ::System::String* a7)
		{
			return ((::System::Boolean(*)(::AMKNOKFMPKG*, ::System::UInt32, ::RPG::Client::ActivityBangboo::BangbooPreparationKind, ::EAEAHAEBJCH*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_CPJONPKOPAH_OFFSET))(a1, a2, a3, a4, a5, a6, a7);
		}

		static ::System::Boolean PDONAIDJADL(::System::String* a1, ::RPG::GameCore::BangbooVsChenlingLevelConfig* a2, ::System::String* a3)
		{
			return ((::System::Boolean(*)(::System::String*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, ::System::String*))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_PDONAIDJADL_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean BMOFMHELLCK(::AMKNOKFMPKG* a1, ::System::UInt32 a2, ::RPG::Client::ActivityBangboo::BangbooPreparationKind a3, ::EAEAHAEBJCH* a4, ::RPG::GameCore::BangbooVsChenlingLevelConfig* a5, ::System::Int32 a6, ::System::String* a7)
		{
			return ((::System::Boolean(*)(::AMKNOKFMPKG*, ::System::UInt32, ::RPG::Client::ActivityBangboo::BangbooPreparationKind, ::EAEAHAEBJCH*, ::RPG::GameCore::BangbooVsChenlingLevelConfig*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_BMOFMHELLCK_OFFSET))(a1, a2, a3, a4, a5, a6, a7);
		}

		::System::Void IGIIBGFKLML(::DPKGIFLKKJM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DPKGIFLKKJM*))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_IGIIBGFKLML_OFFSET))(this, a1);
		}

		::System::Void FECDGIPBFOF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGHMALKOIPJ_FECDGIPBFOF_OFFSET))(this);
		}

	};
