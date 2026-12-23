#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class CakeRaceTriggerConditionRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JNAHEIJKFLB_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F0C8680)
#define JNAHEIJKFLB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F0C8C50)
#define JNAHEIJKFLB_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F0C87F0)
#define JNAHEIJKFLB_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F0C80F0)
#define JNAHEIJKFLB_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F0C8380)
#define JNAHEIJKFLB_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F0C8890)
#define JNAHEIJKFLB_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F0C88E0)
#define JNAHEIJKFLB_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F0C86C0)
#define JNAHEIJKFLB_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F0C8320)
#define JNAHEIJKFLB_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F0C84F0)
#define JNAHEIJKFLB_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F0C8750)
#define JNAHEIJKFLB_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F0C8070)

inline static constexpr unsigned int JNAHEIJKFLB_TypeDefinitionIndex = 11369;

	class JNAHEIJKFLB : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "JNAHEIJKFLB")->GetStaticField(0x34050);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CakeRaceTriggerConditionRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CakeRaceTriggerConditionRow*>**)UnitySDK::FromName("", "JNAHEIJKFLB")->GetStaticField(0x34058);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "JNAHEIJKFLB")->GetStaticField(0x34060);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "JNAHEIJKFLB")->GetStaticField(0xC670);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "JNAHEIJKFLB")->GetStaticField(0xC671);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNAHEIJKFLB_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CakeRaceTriggerConditionRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CakeRaceTriggerConditionRow*>*(*)())((::PBYTE)hIl2Cpp + JNAHEIJKFLB_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JNAHEIJKFLB_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CakeRaceTriggerConditionRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CakeRaceTriggerConditionRow*>(*)())((::PBYTE)hIl2Cpp + JNAHEIJKFLB_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::CakeRaceTriggerConditionRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::CakeRaceTriggerConditionRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JNAHEIJKFLB_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JNAHEIJKFLB_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNAHEIJKFLB_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JNAHEIJKFLB_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + JNAHEIJKFLB_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + JNAHEIJKFLB_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + JNAHEIJKFLB_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::CakeRaceTriggerConditionRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::CakeRaceTriggerConditionRow*))((::PBYTE)hIl2Cpp + JNAHEIJKFLB_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
