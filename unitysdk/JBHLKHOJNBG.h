#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GridFightCraftConfigRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JBHLKHOJNBG_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F08EBA0)
#define JBHLKHOJNBG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F08F090)
#define JBHLKHOJNBG_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F08EC80)
#define JBHLKHOJNBG_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EFC2590)
#define JBHLKHOJNBG_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F08E8E0)
#define JBHLKHOJNBG_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F08ED20)
#define JBHLKHOJNBG_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F08ED70)
#define JBHLKHOJNBG_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F04D530)
#define JBHLKHOJNBG_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F08E880)
#define JBHLKHOJNBG_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F08EA10)
#define JBHLKHOJNBG_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F08EBE0)
#define JBHLKHOJNBG_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F08E800)

inline static constexpr unsigned int JBHLKHOJNBG_TypeDefinitionIndex = 13894;

	class JBHLKHOJNBG : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "JBHLKHOJNBG")->GetStaticField(0x2F990);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "JBHLKHOJNBG")->GetStaticField(0x2F998);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightCraftConfigRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightCraftConfigRow*>**)UnitySDK::FromName("", "JBHLKHOJNBG")->GetStaticField(0x2F9A0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "JBHLKHOJNBG")->GetStaticField(0x95B0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "JBHLKHOJNBG")->GetStaticField(0x95B1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBHLKHOJNBG_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightCraftConfigRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightCraftConfigRow*>*(*)())((::PBYTE)hIl2Cpp + JBHLKHOJNBG_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JBHLKHOJNBG_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightCraftConfigRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GridFightCraftConfigRow*>(*)())((::PBYTE)hIl2Cpp + JBHLKHOJNBG_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::GridFightCraftConfigRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::GridFightCraftConfigRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JBHLKHOJNBG_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JBHLKHOJNBG_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBHLKHOJNBG_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBHLKHOJNBG_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + JBHLKHOJNBG_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + JBHLKHOJNBG_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + JBHLKHOJNBG_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::GridFightCraftConfigRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::GridFightCraftConfigRow*))((::PBYTE)hIl2Cpp + JBHLKHOJNBG_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
