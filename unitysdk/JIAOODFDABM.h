#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
class LBONOMGCEFG;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JIAOODFDABM_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F0AC710)
#define JIAOODFDABM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F0ACC90)
#define JIAOODFDABM_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F0AC880)
#define JIAOODFDABM_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F0AC1C0)
#define JIAOODFDABM_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F0AC450)
#define JIAOODFDABM_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F0AC920)
#define JIAOODFDABM_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F0AC970)
#define JIAOODFDABM_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F0AC750)
#define JIAOODFDABM_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F0AC3F0)
#define JIAOODFDABM_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F0AC580)
#define JIAOODFDABM_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F0AC7E0)
#define JIAOODFDABM_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F0AC140)

inline static constexpr unsigned int JIAOODFDABM_TypeDefinitionIndex = 11317;

	class JIAOODFDABM : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "JIAOODFDABM")->GetStaticField(0x32F50);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "JIAOODFDABM")->GetStaticField(0x32F58);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LBONOMGCEFG*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LBONOMGCEFG*>**)UnitySDK::FromName("", "JIAOODFDABM")->GetStaticField(0x32F60);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "JIAOODFDABM")->GetStaticField(0x9E80);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "JIAOODFDABM")->GetStaticField(0x9E81);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIAOODFDABM_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LBONOMGCEFG*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LBONOMGCEFG*>*(*)())((::PBYTE)hIl2Cpp + JIAOODFDABM_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JIAOODFDABM_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::LBONOMGCEFG*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::LBONOMGCEFG*>(*)())((::PBYTE)hIl2Cpp + JIAOODFDABM_FPHGMAMDFHE_OFFSET))();
		}

		static ::LBONOMGCEFG* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::LBONOMGCEFG*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JIAOODFDABM_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JIAOODFDABM_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIAOODFDABM_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIAOODFDABM_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + JIAOODFDABM_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIAOODFDABM_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + JIAOODFDABM_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::LBONOMGCEFG* a1)
		{
			return ((::System::Void(*)(::LBONOMGCEFG*))((::PBYTE)hIl2Cpp + JIAOODFDABM_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
