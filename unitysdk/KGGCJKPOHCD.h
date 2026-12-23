#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightElationRecommendEquipConfigRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KGGCJKPOHCD_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F10FD40)
#define KGGCJKPOHCD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F110370)
#define KGGCJKPOHCD_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F10FEB0)
#define KGGCJKPOHCD_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F10F730)
#define KGGCJKPOHCD_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F10F9C0)
#define KGGCJKPOHCD_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F10FF50)
#define KGGCJKPOHCD_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F10FFA0)
#define KGGCJKPOHCD_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F10FD80)
#define KGGCJKPOHCD_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F10F960)
#define KGGCJKPOHCD_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F10FB30)
#define KGGCJKPOHCD_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F10FE10)
#define KGGCJKPOHCD_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F10F6B0)

inline static constexpr unsigned int KGGCJKPOHCD_TypeDefinitionIndex = 14205;

	class KGGCJKPOHCD : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "KGGCJKPOHCD")->GetStaticField(0x39850);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightElationRecommendEquipConfigRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightElationRecommendEquipConfigRow*>**)UnitySDK::FromName("", "KGGCJKPOHCD")->GetStaticField(0x39858);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "KGGCJKPOHCD")->GetStaticField(0x39860);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "KGGCJKPOHCD")->GetStaticField(0xD730);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "KGGCJKPOHCD")->GetStaticField(0xD731);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KGGCJKPOHCD_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightElationRecommendEquipConfigRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightElationRecommendEquipConfigRow*>*(*)())((::PBYTE)hIl2Cpp + KGGCJKPOHCD_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KGGCJKPOHCD_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightElationRecommendEquipConfigRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightElationRecommendEquipConfigRow*>(*)())((::PBYTE)hIl2Cpp + KGGCJKPOHCD_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::GridFightElationRecommendEquipConfigRow* LMBKNCAIDLC(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3)
		{
			return ((::RPG::GameCore::GridFightElationRecommendEquipConfigRow*(*)(::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + KGGCJKPOHCD_LMBKNCAIDLC_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KGGCJKPOHCD_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KGGCJKPOHCD_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KGGCJKPOHCD_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + KGGCJKPOHCD_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + KGGCJKPOHCD_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + KGGCJKPOHCD_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::GridFightElationRecommendEquipConfigRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::GridFightElationRecommendEquipConfigRow*))((::PBYTE)hIl2Cpp + KGGCJKPOHCD_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
