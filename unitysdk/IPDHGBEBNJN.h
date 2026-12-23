#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class CakeDialogueRuleRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IPDHGBEBNJN_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EF9D040)
#define IPDHGBEBNJN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EF9D610)
#define IPDHGBEBNJN_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EF9D1B0)
#define IPDHGBEBNJN_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EF9CAB0)
#define IPDHGBEBNJN_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EF9CD40)
#define IPDHGBEBNJN_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EF9D250)
#define IPDHGBEBNJN_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EF9D2A0)
#define IPDHGBEBNJN_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EF9D080)
#define IPDHGBEBNJN_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EF9CCE0)
#define IPDHGBEBNJN_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EF9CEB0)
#define IPDHGBEBNJN_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EF9D110)
#define IPDHGBEBNJN_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EF9CA30)

inline static constexpr unsigned int IPDHGBEBNJN_TypeDefinitionIndex = 13376;

	class IPDHGBEBNJN : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CakeDialogueRuleRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CakeDialogueRuleRow*>**)UnitySDK::FromName("", "IPDHGBEBNJN")->GetStaticField(0x11F60);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "IPDHGBEBNJN")->GetStaticField(0x11F68);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "IPDHGBEBNJN")->GetStaticField(0x11F70);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "IPDHGBEBNJN")->GetStaticField(0x5C90);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "IPDHGBEBNJN")->GetStaticField(0x5C91);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPDHGBEBNJN_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CakeDialogueRuleRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CakeDialogueRuleRow*>*(*)())((::PBYTE)hIl2Cpp + IPDHGBEBNJN_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IPDHGBEBNJN_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CakeDialogueRuleRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::CakeDialogueRuleRow*>(*)())((::PBYTE)hIl2Cpp + IPDHGBEBNJN_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::CakeDialogueRuleRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::CakeDialogueRuleRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + IPDHGBEBNJN_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IPDHGBEBNJN_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPDHGBEBNJN_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IPDHGBEBNJN_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + IPDHGBEBNJN_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + IPDHGBEBNJN_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + IPDHGBEBNJN_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::CakeDialogueRuleRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::CakeDialogueRuleRow*))((::PBYTE)hIl2Cpp + IPDHGBEBNJN_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
