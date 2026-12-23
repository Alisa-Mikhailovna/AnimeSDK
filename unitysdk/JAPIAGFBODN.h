#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ServerInteractVerificationRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JAPIAGFBODN_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F08BB60)
#define JAPIAGFBODN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F08C480)
#define JAPIAGFBODN_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F08BC40)
#define JAPIAGFBODN_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EFC6720)
#define JAPIAGFBODN_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F08C180)
#define JAPIAGFBODN_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F08BCE0)
#define JAPIAGFBODN_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F08BD30)
#define JAPIAGFBODN_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F04E610)
#define JAPIAGFBODN_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F08C120)
#define JAPIAGFBODN_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F08C2F0)
#define JAPIAGFBODN_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F08BBA0)
#define JAPIAGFBODN_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F08C0A0)

inline static constexpr unsigned int JAPIAGFBODN_TypeDefinitionIndex = 15618;

	class JAPIAGFBODN : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "JAPIAGFBODN")->GetStaticField(0x2F780);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "JAPIAGFBODN")->GetStaticField(0x2F788);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ServerInteractVerificationRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ServerInteractVerificationRow*>**)UnitySDK::FromName("", "JAPIAGFBODN")->GetStaticField(0x2F790);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "JAPIAGFBODN")->GetStaticField(0x9550);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "JAPIAGFBODN")->GetStaticField(0x9551);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAPIAGFBODN_CCTOR_OFFSET))();
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JAPIAGFBODN_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAPIAGFBODN_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAPIAGFBODN_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + JAPIAGFBODN_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + JAPIAGFBODN_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + JAPIAGFBODN_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::ServerInteractVerificationRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::ServerInteractVerificationRow*))((::PBYTE)hIl2Cpp + JAPIAGFBODN_KAAIFCHAOLA_OFFSET))(a1);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ServerInteractVerificationRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ServerInteractVerificationRow*>*(*)())((::PBYTE)hIl2Cpp + JAPIAGFBODN_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JAPIAGFBODN_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ServerInteractVerificationRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ServerInteractVerificationRow*>(*)())((::PBYTE)hIl2Cpp + JAPIAGFBODN_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::ServerInteractVerificationRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::ServerInteractVerificationRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JAPIAGFBODN_LMBKNCAIDLC_OFFSET))(a1);
		}

	};
