#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
class LPGCDGJIMND;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AAPLJKMKEGM_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ECA9A40)
#define AAPLJKMKEGM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ECA9FC0)
#define AAPLJKMKEGM_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ECA9BB0)
#define AAPLJKMKEGM_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ECA9530)
#define AAPLJKMKEGM_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ECA97C0)
#define AAPLJKMKEGM_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ECA9C50)
#define AAPLJKMKEGM_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ECA9CA0)
#define AAPLJKMKEGM_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ECA9A80)
#define AAPLJKMKEGM_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ECA9760)
#define AAPLJKMKEGM_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ECA98F0)
#define AAPLJKMKEGM_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ECA9B10)
#define AAPLJKMKEGM_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ECA94B0)

inline static constexpr unsigned int AAPLJKMKEGM_TypeDefinitionIndex = 12904;

	class AAPLJKMKEGM : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "AAPLJKMKEGM")->GetStaticField(0x335D0);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LPGCDGJIMND*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LPGCDGJIMND*>**)UnitySDK::FromName("", "AAPLJKMKEGM")->GetStaticField(0x335D8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "AAPLJKMKEGM")->GetStaticField(0x335E0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "AAPLJKMKEGM")->GetStaticField(0x9FD0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "AAPLJKMKEGM")->GetStaticField(0x9FD1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAPLJKMKEGM_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LPGCDGJIMND*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LPGCDGJIMND*>*(*)())((::PBYTE)hIl2Cpp + AAPLJKMKEGM_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AAPLJKMKEGM_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::LPGCDGJIMND*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::LPGCDGJIMND*>(*)())((::PBYTE)hIl2Cpp + AAPLJKMKEGM_FPHGMAMDFHE_OFFSET))();
		}

		static ::LPGCDGJIMND* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::LPGCDGJIMND*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + AAPLJKMKEGM_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AAPLJKMKEGM_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAPLJKMKEGM_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AAPLJKMKEGM_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + AAPLJKMKEGM_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AAPLJKMKEGM_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + AAPLJKMKEGM_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::LPGCDGJIMND* a1)
		{
			return ((::System::Void(*)(::LPGCDGJIMND*))((::PBYTE)hIl2Cpp + AAPLJKMKEGM_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
