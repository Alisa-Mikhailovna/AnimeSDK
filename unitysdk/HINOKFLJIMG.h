#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightTreasuryInfoConfigRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HINOKFLJIMG_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EF298A0)
#define HINOKFLJIMG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EF29E70)
#define HINOKFLJIMG_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EF29A10)
#define HINOKFLJIMG_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EF29310)
#define HINOKFLJIMG_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EF295A0)
#define HINOKFLJIMG_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EF29AB0)
#define HINOKFLJIMG_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EF29B00)
#define HINOKFLJIMG_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EF298E0)
#define HINOKFLJIMG_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EF29540)
#define HINOKFLJIMG_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EF29710)
#define HINOKFLJIMG_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EF29970)
#define HINOKFLJIMG_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EF29290)

inline static constexpr unsigned int HINOKFLJIMG_TypeDefinitionIndex = 13868;

	class HINOKFLJIMG : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "HINOKFLJIMG")->GetStaticField(0xA9D0);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "HINOKFLJIMG")->GetStaticField(0xA9D8);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightTreasuryInfoConfigRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightTreasuryInfoConfigRow*>**)UnitySDK::FromName("", "HINOKFLJIMG")->GetStaticField(0xA9E0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "HINOKFLJIMG")->GetStaticField(0x45A0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "HINOKFLJIMG")->GetStaticField(0x45A1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HINOKFLJIMG_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightTreasuryInfoConfigRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightTreasuryInfoConfigRow*>*(*)())((::PBYTE)hIl2Cpp + HINOKFLJIMG_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + HINOKFLJIMG_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightTreasuryInfoConfigRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightTreasuryInfoConfigRow*>(*)())((::PBYTE)hIl2Cpp + HINOKFLJIMG_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::GridFightTreasuryInfoConfigRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::GridFightTreasuryInfoConfigRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + HINOKFLJIMG_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + HINOKFLJIMG_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HINOKFLJIMG_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HINOKFLJIMG_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + HINOKFLJIMG_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + HINOKFLJIMG_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + HINOKFLJIMG_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::GridFightTreasuryInfoConfigRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::GridFightTreasuryInfoConfigRow*))((::PBYTE)hIl2Cpp + HINOKFLJIMG_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
