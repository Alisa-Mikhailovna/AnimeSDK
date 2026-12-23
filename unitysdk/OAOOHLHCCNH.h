#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
class LPKGCDELJML;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OAOOHLHCCNH_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F2EBC80)
#define OAOOHLHCCNH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F2EC250)
#define OAOOHLHCCNH_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F2EBDF0)
#define OAOOHLHCCNH_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F2EB6F0)
#define OAOOHLHCCNH_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F2EB980)
#define OAOOHLHCCNH_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F2EBE90)
#define OAOOHLHCCNH_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F2EBEE0)
#define OAOOHLHCCNH_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F2EBCC0)
#define OAOOHLHCCNH_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F2EB920)
#define OAOOHLHCCNH_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F2EBAF0)
#define OAOOHLHCCNH_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F2EBD50)
#define OAOOHLHCCNH_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F2EB670)

inline static constexpr unsigned int OAOOHLHCCNH_TypeDefinitionIndex = 11642;

	class OAOOHLHCCNH : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LPKGCDELJML*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LPKGCDELJML*>**)UnitySDK::FromName("", "OAOOHLHCCNH")->GetStaticField(0x4E5F0);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "OAOOHLHCCNH")->GetStaticField(0x4E5F8);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "OAOOHLHCCNH")->GetStaticField(0x4E600);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "OAOOHLHCCNH")->GetStaticField(0x11A40);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "OAOOHLHCCNH")->GetStaticField(0x11A41);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OAOOHLHCCNH_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LPKGCDELJML*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LPKGCDELJML*>*(*)())((::PBYTE)hIl2Cpp + OAOOHLHCCNH_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + OAOOHLHCCNH_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::LPKGCDELJML*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::LPKGCDELJML*>(*)())((::PBYTE)hIl2Cpp + OAOOHLHCCNH_FPHGMAMDFHE_OFFSET))();
		}

		static ::LPKGCDELJML* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::LPKGCDELJML*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + OAOOHLHCCNH_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + OAOOHLHCCNH_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OAOOHLHCCNH_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OAOOHLHCCNH_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + OAOOHLHCCNH_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + OAOOHLHCCNH_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + OAOOHLHCCNH_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::LPKGCDELJML* a1)
		{
			return ((::System::Void(*)(::LPKGCDELJML*))((::PBYTE)hIl2Cpp + OAOOHLHCCNH_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
