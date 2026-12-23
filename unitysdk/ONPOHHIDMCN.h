#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class PamChatQuestionEmojiRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ONPOHHIDMCN_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F347750)
#define ONPOHHIDMCN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F347D20)
#define ONPOHHIDMCN_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F3478C0)
#define ONPOHHIDMCN_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F3471C0)
#define ONPOHHIDMCN_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F347450)
#define ONPOHHIDMCN_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F347960)
#define ONPOHHIDMCN_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F3479B0)
#define ONPOHHIDMCN_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F347790)
#define ONPOHHIDMCN_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F3473F0)
#define ONPOHHIDMCN_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F3475C0)
#define ONPOHHIDMCN_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F347820)
#define ONPOHHIDMCN_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F347140)

inline static constexpr unsigned int ONPOHHIDMCN_TypeDefinitionIndex = 14841;

	class ONPOHHIDMCN : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PamChatQuestionEmojiRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PamChatQuestionEmojiRow*>**)UnitySDK::FromName("", "ONPOHHIDMCN")->GetStaticField(0x53000);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "ONPOHHIDMCN")->GetStaticField(0x53008);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "ONPOHHIDMCN")->GetStaticField(0x53010);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "ONPOHHIDMCN")->GetStaticField(0x127A0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "ONPOHHIDMCN")->GetStaticField(0x127A1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONPOHHIDMCN_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PamChatQuestionEmojiRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PamChatQuestionEmojiRow*>*(*)())((::PBYTE)hIl2Cpp + ONPOHHIDMCN_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ONPOHHIDMCN_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PamChatQuestionEmojiRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PamChatQuestionEmojiRow*>(*)())((::PBYTE)hIl2Cpp + ONPOHHIDMCN_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::PamChatQuestionEmojiRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::PamChatQuestionEmojiRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + ONPOHHIDMCN_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + ONPOHHIDMCN_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONPOHHIDMCN_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ONPOHHIDMCN_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + ONPOHHIDMCN_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + ONPOHHIDMCN_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + ONPOHHIDMCN_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::PamChatQuestionEmojiRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::PamChatQuestionEmojiRow*))((::PBYTE)hIl2Cpp + ONPOHHIDMCN_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
