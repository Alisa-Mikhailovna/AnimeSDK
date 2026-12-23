#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class IdleLiveQuestionRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DIAANFGKLDC_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ED6A040)
#define DIAANFGKLDC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED6A610)
#define DIAANFGKLDC_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ED6A1B0)
#define DIAANFGKLDC_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ED69AB0)
#define DIAANFGKLDC_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ED69D40)
#define DIAANFGKLDC_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ED6A250)
#define DIAANFGKLDC_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ED6A2A0)
#define DIAANFGKLDC_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ED6A080)
#define DIAANFGKLDC_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ED69CE0)
#define DIAANFGKLDC_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ED69EB0)
#define DIAANFGKLDC_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ED6A110)
#define DIAANFGKLDC_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ED69A30)

inline static constexpr unsigned int DIAANFGKLDC_TypeDefinitionIndex = 12245;

	class DIAANFGKLDC : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "DIAANFGKLDC")->GetStaticField(0x515E0);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveQuestionRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveQuestionRow*>**)UnitySDK::FromName("", "DIAANFGKLDC")->GetStaticField(0x515E8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "DIAANFGKLDC")->GetStaticField(0x515F0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "DIAANFGKLDC")->GetStaticField(0x123C0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "DIAANFGKLDC")->GetStaticField(0x123C1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIAANFGKLDC_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveQuestionRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveQuestionRow*>*(*)())((::PBYTE)hIl2Cpp + DIAANFGKLDC_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DIAANFGKLDC_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveQuestionRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::IdleLiveQuestionRow*>(*)())((::PBYTE)hIl2Cpp + DIAANFGKLDC_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::IdleLiveQuestionRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::IdleLiveQuestionRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + DIAANFGKLDC_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DIAANFGKLDC_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIAANFGKLDC_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIAANFGKLDC_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + DIAANFGKLDC_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DIAANFGKLDC_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + DIAANFGKLDC_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::IdleLiveQuestionRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::IdleLiveQuestionRow*))((::PBYTE)hIl2Cpp + DIAANFGKLDC_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
