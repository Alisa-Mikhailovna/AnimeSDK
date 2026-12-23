#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class PhotoExhibitionCommentRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DADFHBOMKGB_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1FDA15F0)
#define DADFHBOMKGB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED16FB0)
#define DADFHBOMKGB_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1FDA1760)
#define DADFHBOMKGB_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1FDA10A0)
#define DADFHBOMKGB_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1FDA1330)
#define DADFHBOMKGB_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1FDA1800)
#define DADFHBOMKGB_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1FDA1850)
#define DADFHBOMKGB_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1FDA1630)
#define DADFHBOMKGB_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1FDA12D0)
#define DADFHBOMKGB_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1FDA14A0)
#define DADFHBOMKGB_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1FDA16C0)
#define DADFHBOMKGB_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1FDA1020)

inline static constexpr unsigned int DADFHBOMKGB_TypeDefinitionIndex = 12541;

	class DADFHBOMKGB : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PhotoExhibitionCommentRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PhotoExhibitionCommentRow*>**)UnitySDK::FromName("", "DADFHBOMKGB")->GetStaticField(0x4D990);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "DADFHBOMKGB")->GetStaticField(0x4D998);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "DADFHBOMKGB")->GetStaticField(0x4D9A0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "DADFHBOMKGB")->GetStaticField(0x11780);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "DADFHBOMKGB")->GetStaticField(0x11781);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DADFHBOMKGB_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PhotoExhibitionCommentRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PhotoExhibitionCommentRow*>*(*)())((::PBYTE)hIl2Cpp + DADFHBOMKGB_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DADFHBOMKGB_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PhotoExhibitionCommentRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PhotoExhibitionCommentRow*>(*)())((::PBYTE)hIl2Cpp + DADFHBOMKGB_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::PhotoExhibitionCommentRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::PhotoExhibitionCommentRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + DADFHBOMKGB_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DADFHBOMKGB_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DADFHBOMKGB_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DADFHBOMKGB_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + DADFHBOMKGB_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DADFHBOMKGB_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + DADFHBOMKGB_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::PhotoExhibitionCommentRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::PhotoExhibitionCommentRow*))((::PBYTE)hIl2Cpp + DADFHBOMKGB_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
