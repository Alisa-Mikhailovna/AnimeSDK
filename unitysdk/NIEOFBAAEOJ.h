#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class PlanetFesAvatarEventRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NIEOFBAAEOJ_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F2BCF60)
#define NIEOFBAAEOJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F2BD530)
#define NIEOFBAAEOJ_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F2BD0D0)
#define NIEOFBAAEOJ_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F2BC9D0)
#define NIEOFBAAEOJ_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F2BCC60)
#define NIEOFBAAEOJ_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F2BD170)
#define NIEOFBAAEOJ_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F2BD1C0)
#define NIEOFBAAEOJ_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F2BCFA0)
#define NIEOFBAAEOJ_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F2BCC00)
#define NIEOFBAAEOJ_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F2BCDD0)
#define NIEOFBAAEOJ_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F2BD030)
#define NIEOFBAAEOJ_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F2BC950)

inline static constexpr unsigned int NIEOFBAAEOJ_TypeDefinitionIndex = 12657;

	class NIEOFBAAEOJ : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "NIEOFBAAEOJ")->GetStaticField(0x4A460);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "NIEOFBAAEOJ")->GetStaticField(0x4A468);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesAvatarEventRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesAvatarEventRow*>**)UnitySDK::FromName("", "NIEOFBAAEOJ")->GetStaticField(0x4A470);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "NIEOFBAAEOJ")->GetStaticField(0x10F90);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "NIEOFBAAEOJ")->GetStaticField(0x10F91);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIEOFBAAEOJ_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesAvatarEventRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesAvatarEventRow*>*(*)())((::PBYTE)hIl2Cpp + NIEOFBAAEOJ_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NIEOFBAAEOJ_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesAvatarEventRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PlanetFesAvatarEventRow*>(*)())((::PBYTE)hIl2Cpp + NIEOFBAAEOJ_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::PlanetFesAvatarEventRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::PlanetFesAvatarEventRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NIEOFBAAEOJ_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NIEOFBAAEOJ_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIEOFBAAEOJ_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NIEOFBAAEOJ_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + NIEOFBAAEOJ_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + NIEOFBAAEOJ_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + NIEOFBAAEOJ_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::PlanetFesAvatarEventRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::PlanetFesAvatarEventRow*))((::PBYTE)hIl2Cpp + NIEOFBAAEOJ_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
