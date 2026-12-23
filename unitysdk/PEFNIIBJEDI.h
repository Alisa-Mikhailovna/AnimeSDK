#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class StrongChallengeBuffRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PEFNIIBJEDI_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F377ED0)
#define PEFNIIBJEDI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F378450)
#define PEFNIIBJEDI_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F378040)
#define PEFNIIBJEDI_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F3779C0)
#define PEFNIIBJEDI_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F377C50)
#define PEFNIIBJEDI_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F3780E0)
#define PEFNIIBJEDI_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F378130)
#define PEFNIIBJEDI_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F377F10)
#define PEFNIIBJEDI_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F377BF0)
#define PEFNIIBJEDI_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F377D80)
#define PEFNIIBJEDI_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F377FA0)
#define PEFNIIBJEDI_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F377940)

inline static constexpr unsigned int PEFNIIBJEDI_TypeDefinitionIndex = 12834;

	class PEFNIIBJEDI : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "PEFNIIBJEDI")->GetStaticField(0x57900);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "PEFNIIBJEDI")->GetStaticField(0x57908);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::StrongChallengeBuffRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::StrongChallengeBuffRow*>**)UnitySDK::FromName("", "PEFNIIBJEDI")->GetStaticField(0x57910);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "PEFNIIBJEDI")->GetStaticField(0x12E00);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "PEFNIIBJEDI")->GetStaticField(0x12E01);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEFNIIBJEDI_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::StrongChallengeBuffRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::StrongChallengeBuffRow*>*(*)())((::PBYTE)hIl2Cpp + PEFNIIBJEDI_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PEFNIIBJEDI_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::StrongChallengeBuffRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::StrongChallengeBuffRow*>(*)())((::PBYTE)hIl2Cpp + PEFNIIBJEDI_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::StrongChallengeBuffRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::StrongChallengeBuffRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + PEFNIIBJEDI_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PEFNIIBJEDI_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEFNIIBJEDI_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PEFNIIBJEDI_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + PEFNIIBJEDI_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PEFNIIBJEDI_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + PEFNIIBJEDI_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::StrongChallengeBuffRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::StrongChallengeBuffRow*))((::PBYTE)hIl2Cpp + PEFNIIBJEDI_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
