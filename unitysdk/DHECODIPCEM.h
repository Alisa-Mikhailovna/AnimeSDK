#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/RPG/GameCore/RogueTournAreaGroupID.h"
#include "unitysdk/RPG/GameCore/RogueTournMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class DAKNHCDMAPO;
class FCOEMCEDLNL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DHECODIPCEM_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ED665D0)
#define DHECODIPCEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED66B90)
#define DHECODIPCEM_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ED66740)
#define DHECODIPCEM_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ED66030)
#define DHECODIPCEM_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ED662C0)
#define DHECODIPCEM_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ED667E0)
#define DHECODIPCEM_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ED66830)
#define DHECODIPCEM_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ED66610)
#define DHECODIPCEM_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ED66260)
#define DHECODIPCEM_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ED66430)
#define DHECODIPCEM_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ED666A0)
#define DHECODIPCEM_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ED65FB0)

inline static constexpr unsigned int DHECODIPCEM_TypeDefinitionIndex = 15473;

	class DHECODIPCEM : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "DHECODIPCEM")->GetStaticField(0x51370);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "DHECODIPCEM")->GetStaticField(0x51378);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::DAKNHCDMAPO*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::DAKNHCDMAPO*>**)UnitySDK::FromName("", "DHECODIPCEM")->GetStaticField(0x51380);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "DHECODIPCEM")->GetStaticField(0x12330);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "DHECODIPCEM")->GetStaticField(0x12331);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHECODIPCEM_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::DAKNHCDMAPO*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::DAKNHCDMAPO*>*(*)())((::PBYTE)hIl2Cpp + DHECODIPCEM_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DHECODIPCEM_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::DAKNHCDMAPO*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::DAKNHCDMAPO*>(*)())((::PBYTE)hIl2Cpp + DHECODIPCEM_FPHGMAMDFHE_OFFSET))();
		}

		static ::DAKNHCDMAPO* LMBKNCAIDLC(::RPG::GameCore::RogueTournAreaGroupID a1, ::RPG::GameCore::RogueTournMode a2)
		{
			return ((::DAKNHCDMAPO*(*)(::RPG::GameCore::RogueTournAreaGroupID, ::RPG::GameCore::RogueTournMode))((::PBYTE)hIl2Cpp + DHECODIPCEM_LMBKNCAIDLC_OFFSET))(a1, a2);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DHECODIPCEM_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHECODIPCEM_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHECODIPCEM_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + DHECODIPCEM_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DHECODIPCEM_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + DHECODIPCEM_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::DAKNHCDMAPO* a1)
		{
			return ((::System::Void(*)(::DAKNHCDMAPO*))((::PBYTE)hIl2Cpp + DHECODIPCEM_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
