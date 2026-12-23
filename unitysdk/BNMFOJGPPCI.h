#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class EnterPageConfigRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BNMFOJGPPCI_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1FA163E0)
#define BNMFOJGPPCI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FA16960)
#define BNMFOJGPPCI_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1FA16550)
#define BNMFOJGPPCI_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1FA15E70)
#define BNMFOJGPPCI_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1FA16100)
#define BNMFOJGPPCI_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1FA165F0)
#define BNMFOJGPPCI_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1FA16640)
#define BNMFOJGPPCI_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1FA16420)
#define BNMFOJGPPCI_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1FA160A0)
#define BNMFOJGPPCI_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1FA16270)
#define BNMFOJGPPCI_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1FA164B0)
#define BNMFOJGPPCI_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1FA15DF0)

inline static constexpr unsigned int BNMFOJGPPCI_TypeDefinitionIndex = 13670;

	class BNMFOJGPPCI : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::EnterPageConfigRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::EnterPageConfigRow*>**)UnitySDK::FromName("", "BNMFOJGPPCI")->GetStaticField(0x43970);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "BNMFOJGPPCI")->GetStaticField(0x43978);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "BNMFOJGPPCI")->GetStaticField(0x43980);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "BNMFOJGPPCI")->GetStaticField(0xF9B0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "BNMFOJGPPCI")->GetStaticField(0xF9B1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNMFOJGPPCI_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::EnterPageConfigRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::EnterPageConfigRow*>*(*)())((::PBYTE)hIl2Cpp + BNMFOJGPPCI_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNMFOJGPPCI_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::EnterPageConfigRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::EnterPageConfigRow*>(*)())((::PBYTE)hIl2Cpp + BNMFOJGPPCI_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::EnterPageConfigRow* LMBKNCAIDLC(::System::String* a1)
		{
			return ((::RPG::GameCore::EnterPageConfigRow*(*)(::System::String*))((::PBYTE)hIl2Cpp + BNMFOJGPPCI_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BNMFOJGPPCI_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNMFOJGPPCI_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNMFOJGPPCI_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BNMFOJGPPCI_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BNMFOJGPPCI_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + BNMFOJGPPCI_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::EnterPageConfigRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::EnterPageConfigRow*))((::PBYTE)hIl2Cpp + BNMFOJGPPCI_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
