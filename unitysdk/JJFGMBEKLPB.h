#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class MessageSectionRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JJFGMBEKLPB_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F0B32D0)
#define JJFGMBEKLPB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F0B3E50)
#define JJFGMBEKLPB_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F0B3440)
#define JJFGMBEKLPB_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F0B2D80)
#define JJFGMBEKLPB_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F0B3010)
#define JJFGMBEKLPB_HFBAFEEPOLN_OFFSET UNITYSDK_OFFSET(0x1F0B3E00)
#define JJFGMBEKLPB_HIHCFCDFMPF_OFFSET UNITYSDK_OFFSET(0x1F0B3910)
#define JJFGMBEKLPB_HOMKMPEOCDN_OFFSET UNITYSDK_OFFSET(0x1F0B3850)
#define JJFGMBEKLPB_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F0B34E0)
#define JJFGMBEKLPB_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F0B3530)
#define JJFGMBEKLPB_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F0B3310)
#define JJFGMBEKLPB_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F0B2FB0)
#define JJFGMBEKLPB_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F0B3180)
#define JJFGMBEKLPB_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F0B33A0)
#define JJFGMBEKLPB_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F0B2D00)

inline static constexpr unsigned int JJFGMBEKLPB_TypeDefinitionIndex = 14983;

	class JJFGMBEKLPB : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "JJFGMBEKLPB")->GetStaticField(0x333C0);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "JJFGMBEKLPB")->GetStaticField(0x333C8);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>** StaticGet_GENKJNIOGCG()
		{
			return (::System::Collections::Generic::List_1<::System::UInt32>**)UnitySDK::FromName("", "JJFGMBEKLPB")->GetStaticField(0x333D0);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MessageSectionRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MessageSectionRow*>**)UnitySDK::FromName("", "JJFGMBEKLPB")->GetStaticField(0x333D8);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "JJFGMBEKLPB")->GetStaticField(0x9F50);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "JJFGMBEKLPB")->GetStaticField(0x9F51);
		}

		static ::System::Boolean* StaticGet_LINNHMPNCJG()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "JJFGMBEKLPB")->GetStaticField(0x9F52);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJFGMBEKLPB_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MessageSectionRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MessageSectionRow*>*(*)())((::PBYTE)hIl2Cpp + JJFGMBEKLPB_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JJFGMBEKLPB_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MessageSectionRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MessageSectionRow*>(*)())((::PBYTE)hIl2Cpp + JJFGMBEKLPB_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::MessageSectionRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::MessageSectionRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JJFGMBEKLPB_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JJFGMBEKLPB_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJFGMBEKLPB_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJFGMBEKLPB_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + JJFGMBEKLPB_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + JJFGMBEKLPB_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + JJFGMBEKLPB_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::MessageSectionRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::MessageSectionRow*))((::PBYTE)hIl2Cpp + JJFGMBEKLPB_KAAIFCHAOLA_OFFSET))(a1);
		}

		static ::System::Boolean HOMKMPEOCDN(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JJFGMBEKLPB_HOMKMPEOCDN_OFFSET))(a1);
		}

		static ::System::Void HIHCFCDFMPF()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJFGMBEKLPB_HIHCFCDFMPF_OFFSET))();
		}

		static ::System::Void HFBAFEEPOLN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJFGMBEKLPB_HFBAFEEPOLN_OFFSET))();
		}

	};
