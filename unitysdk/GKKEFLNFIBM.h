#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class FiveDimPuzzleChallengeRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKKEFLNFIBM_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EEBB870)
#define GKKEFLNFIBM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EEBBDF0)
#define GKKEFLNFIBM_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EEBB9E0)
#define GKKEFLNFIBM_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EEBB320)
#define GKKEFLNFIBM_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EEBB5B0)
#define GKKEFLNFIBM_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EEBBA80)
#define GKKEFLNFIBM_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EEBBAD0)
#define GKKEFLNFIBM_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EEBB8B0)
#define GKKEFLNFIBM_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EEBB550)
#define GKKEFLNFIBM_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EEBB6E0)
#define GKKEFLNFIBM_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EEBB940)
#define GKKEFLNFIBM_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EEBB2A0)

inline static constexpr unsigned int GKKEFLNFIBM_TypeDefinitionIndex = 14635;

	class GKKEFLNFIBM : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "GKKEFLNFIBM")->GetStaticField(0x2FE0);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "GKKEFLNFIBM")->GetStaticField(0x2FE8);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::FiveDimPuzzleChallengeRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::FiveDimPuzzleChallengeRow*>**)UnitySDK::FromName("", "GKKEFLNFIBM")->GetStaticField(0x2FF0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "GKKEFLNFIBM")->GetStaticField(0x2970);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "GKKEFLNFIBM")->GetStaticField(0x2971);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKKEFLNFIBM_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::FiveDimPuzzleChallengeRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::FiveDimPuzzleChallengeRow*>*(*)())((::PBYTE)hIl2Cpp + GKKEFLNFIBM_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GKKEFLNFIBM_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::FiveDimPuzzleChallengeRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::FiveDimPuzzleChallengeRow*>(*)())((::PBYTE)hIl2Cpp + GKKEFLNFIBM_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::FiveDimPuzzleChallengeRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::FiveDimPuzzleChallengeRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GKKEFLNFIBM_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GKKEFLNFIBM_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKKEFLNFIBM_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKKEFLNFIBM_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + GKKEFLNFIBM_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GKKEFLNFIBM_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + GKKEFLNFIBM_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::FiveDimPuzzleChallengeRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::FiveDimPuzzleChallengeRow*))((::PBYTE)hIl2Cpp + GKKEFLNFIBM_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
