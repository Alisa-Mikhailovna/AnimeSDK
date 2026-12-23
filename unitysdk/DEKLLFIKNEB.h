#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightAhaMaxStarConfigRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DEKLLFIKNEB_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ED55F30)
#define DEKLLFIKNEB_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED56500)
#define DEKLLFIKNEB_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ED560A0)
#define DEKLLFIKNEB_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ED559A0)
#define DEKLLFIKNEB_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ED55C30)
#define DEKLLFIKNEB_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ED56140)
#define DEKLLFIKNEB_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ED56190)
#define DEKLLFIKNEB_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ED55F70)
#define DEKLLFIKNEB_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ED55BD0)
#define DEKLLFIKNEB_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ED55DA0)
#define DEKLLFIKNEB_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ED56000)
#define DEKLLFIKNEB_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ED55920)

inline static constexpr unsigned int DEKLLFIKNEB_TypeDefinitionIndex = 14041;

	class DEKLLFIKNEB : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightAhaMaxStarConfigRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightAhaMaxStarConfigRow*>**)UnitySDK::FromName("", "DEKLLFIKNEB")->GetStaticField(0x507D0);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "DEKLLFIKNEB")->GetStaticField(0x507D8);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "DEKLLFIKNEB")->GetStaticField(0x507E0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "DEKLLFIKNEB")->GetStaticField(0x12130);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "DEKLLFIKNEB")->GetStaticField(0x12131);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEKLLFIKNEB_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightAhaMaxStarConfigRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightAhaMaxStarConfigRow*>*(*)())((::PBYTE)hIl2Cpp + DEKLLFIKNEB_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DEKLLFIKNEB_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightAhaMaxStarConfigRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightAhaMaxStarConfigRow*>(*)())((::PBYTE)hIl2Cpp + DEKLLFIKNEB_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::GridFightAhaMaxStarConfigRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::GridFightAhaMaxStarConfigRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + DEKLLFIKNEB_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DEKLLFIKNEB_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEKLLFIKNEB_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DEKLLFIKNEB_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + DEKLLFIKNEB_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DEKLLFIKNEB_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + DEKLLFIKNEB_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::GridFightAhaMaxStarConfigRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::GridFightAhaMaxStarConfigRow*))((::PBYTE)hIl2Cpp + DEKLLFIKNEB_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
