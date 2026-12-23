#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class IdleLiveEquipSlotRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HGCFKJKOAKA_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EF04B60)
#define HGCFKJKOAKA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EF050E0)
#define HGCFKJKOAKA_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EF04CD0)
#define HGCFKJKOAKA_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EF04610)
#define HGCFKJKOAKA_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EF048A0)
#define HGCFKJKOAKA_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EF04D70)
#define HGCFKJKOAKA_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EF04DC0)
#define HGCFKJKOAKA_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EF04BA0)
#define HGCFKJKOAKA_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EF04840)
#define HGCFKJKOAKA_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EF049D0)
#define HGCFKJKOAKA_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EF04C30)
#define HGCFKJKOAKA_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EF04590)

inline static constexpr unsigned int HGCFKJKOAKA_TypeDefinitionIndex = 12174;

	class HGCFKJKOAKA : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "HGCFKJKOAKA")->GetStaticField(0x8AF0);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveEquipSlotRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveEquipSlotRow*>**)UnitySDK::FromName("", "HGCFKJKOAKA")->GetStaticField(0x8AF8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "HGCFKJKOAKA")->GetStaticField(0x8B00);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "HGCFKJKOAKA")->GetStaticField(0x4060);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "HGCFKJKOAKA")->GetStaticField(0x4061);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGCFKJKOAKA_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveEquipSlotRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveEquipSlotRow*>*(*)())((::PBYTE)hIl2Cpp + HGCFKJKOAKA_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + HGCFKJKOAKA_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveEquipSlotRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveEquipSlotRow*>(*)())((::PBYTE)hIl2Cpp + HGCFKJKOAKA_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::IdleLiveEquipSlotRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::IdleLiveEquipSlotRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + HGCFKJKOAKA_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + HGCFKJKOAKA_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGCFKJKOAKA_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGCFKJKOAKA_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + HGCFKJKOAKA_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + HGCFKJKOAKA_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + HGCFKJKOAKA_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::IdleLiveEquipSlotRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::IdleLiveEquipSlotRow*))((::PBYTE)hIl2Cpp + HGCFKJKOAKA_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
