#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ActivityLocalLegendGroupConfigRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PFNLGDCLDHP_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F383850)
#define PFNLGDCLDHP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F383DD0)
#define PFNLGDCLDHP_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F3839C0)
#define PFNLGDCLDHP_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F383340)
#define PFNLGDCLDHP_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F3835D0)
#define PFNLGDCLDHP_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F383A60)
#define PFNLGDCLDHP_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F383AB0)
#define PFNLGDCLDHP_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F383890)
#define PFNLGDCLDHP_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F383570)
#define PFNLGDCLDHP_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F383700)
#define PFNLGDCLDHP_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F383920)
#define PFNLGDCLDHP_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F3832C0)

inline static constexpr unsigned int PFNLGDCLDHP_TypeDefinitionIndex = 12263;

	class PFNLGDCLDHP : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "PFNLGDCLDHP")->GetStaticField(0x58320);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "PFNLGDCLDHP")->GetStaticField(0x58328);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityLocalLegendGroupConfigRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityLocalLegendGroupConfigRow*>**)UnitySDK::FromName("", "PFNLGDCLDHP")->GetStaticField(0x58330);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "PFNLGDCLDHP")->GetStaticField(0x12F40);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "PFNLGDCLDHP")->GetStaticField(0x12F41);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFNLGDCLDHP_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityLocalLegendGroupConfigRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityLocalLegendGroupConfigRow*>*(*)())((::PBYTE)hIl2Cpp + PFNLGDCLDHP_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PFNLGDCLDHP_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityLocalLegendGroupConfigRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityLocalLegendGroupConfigRow*>(*)())((::PBYTE)hIl2Cpp + PFNLGDCLDHP_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::ActivityLocalLegendGroupConfigRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::ActivityLocalLegendGroupConfigRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + PFNLGDCLDHP_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PFNLGDCLDHP_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFNLGDCLDHP_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PFNLGDCLDHP_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + PFNLGDCLDHP_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PFNLGDCLDHP_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + PFNLGDCLDHP_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::ActivityLocalLegendGroupConfigRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::ActivityLocalLegendGroupConfigRow*))((::PBYTE)hIl2Cpp + PFNLGDCLDHP_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
