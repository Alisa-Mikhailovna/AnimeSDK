#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ShopGiftConfigRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EJGMOICGCBE_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EDDD610)
#define EJGMOICGCBE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EDDE160)
#define EJGMOICGCBE_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EDDD9B0)
#define EJGMOICGCBE_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EDDD650)
#define EJGMOICGCBE_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EDDDEA0)
#define EJGMOICGCBE_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EDDDA50)
#define EJGMOICGCBE_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EDDDAA0)
#define EJGMOICGCBE_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EDDD880)
#define EJGMOICGCBE_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EDDDE40)
#define EJGMOICGCBE_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EDDE010)
#define EJGMOICGCBE_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EDDD910)
#define EJGMOICGCBE_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EDDDDC0)

inline static constexpr unsigned int EJGMOICGCBE_TypeDefinitionIndex = 15638;

	class EJGMOICGCBE : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "EJGMOICGCBE")->GetStaticField(0x597A0);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ShopGiftConfigRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ShopGiftConfigRow*>**)UnitySDK::FromName("", "EJGMOICGCBE")->GetStaticField(0x597A8);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "EJGMOICGCBE")->GetStaticField(0x597B0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "EJGMOICGCBE")->GetStaticField(0x13480);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "EJGMOICGCBE")->GetStaticField(0x13481);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJGMOICGCBE_CCTOR_OFFSET))();
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EJGMOICGCBE_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJGMOICGCBE_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJGMOICGCBE_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + EJGMOICGCBE_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + EJGMOICGCBE_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + EJGMOICGCBE_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::ShopGiftConfigRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::ShopGiftConfigRow*))((::PBYTE)hIl2Cpp + EJGMOICGCBE_KAAIFCHAOLA_OFFSET))(a1);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ShopGiftConfigRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ShopGiftConfigRow*>*(*)())((::PBYTE)hIl2Cpp + EJGMOICGCBE_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EJGMOICGCBE_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ShopGiftConfigRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ShopGiftConfigRow*>(*)())((::PBYTE)hIl2Cpp + EJGMOICGCBE_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::ShopGiftConfigRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::ShopGiftConfigRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + EJGMOICGCBE_LMBKNCAIDLC_OFFSET))(a1);
		}

	};
