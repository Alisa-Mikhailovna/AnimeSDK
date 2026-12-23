#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class PlanetFesAvatarRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BPJMGKJCEFD_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1FA25890)
#define BPJMGKJCEFD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FA25E10)
#define BPJMGKJCEFD_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1FA25A00)
#define BPJMGKJCEFD_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1FA25340)
#define BPJMGKJCEFD_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1FA255D0)
#define BPJMGKJCEFD_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1FA25AA0)
#define BPJMGKJCEFD_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1FA25AF0)
#define BPJMGKJCEFD_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1FA258D0)
#define BPJMGKJCEFD_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1FA25570)
#define BPJMGKJCEFD_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1FA25700)
#define BPJMGKJCEFD_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1FA25960)
#define BPJMGKJCEFD_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1FA252C0)

inline static constexpr unsigned int BPJMGKJCEFD_TypeDefinitionIndex = 12610;

	class BPJMGKJCEFD : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "BPJMGKJCEFD")->GetStaticField(0x444A0);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesAvatarRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesAvatarRow*>**)UnitySDK::FromName("", "BPJMGKJCEFD")->GetStaticField(0x444A8);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "BPJMGKJCEFD")->GetStaticField(0x444B0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "BPJMGKJCEFD")->GetStaticField(0xFC40);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "BPJMGKJCEFD")->GetStaticField(0xFC41);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPJMGKJCEFD_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesAvatarRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesAvatarRow*>*(*)())((::PBYTE)hIl2Cpp + BPJMGKJCEFD_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BPJMGKJCEFD_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesAvatarRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesAvatarRow*>(*)())((::PBYTE)hIl2Cpp + BPJMGKJCEFD_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::PlanetFesAvatarRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::PlanetFesAvatarRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BPJMGKJCEFD_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BPJMGKJCEFD_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPJMGKJCEFD_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BPJMGKJCEFD_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BPJMGKJCEFD_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BPJMGKJCEFD_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + BPJMGKJCEFD_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::PlanetFesAvatarRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::PlanetFesAvatarRow*))((::PBYTE)hIl2Cpp + BPJMGKJCEFD_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
