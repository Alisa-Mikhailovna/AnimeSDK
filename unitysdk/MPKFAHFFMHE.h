#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class MaterialSubmitterGroupRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MPKFAHFFMHE_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F2882C0)
#define MPKFAHFFMHE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F288840)
#define MPKFAHFFMHE_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F288430)
#define MPKFAHFFMHE_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F287D70)
#define MPKFAHFFMHE_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F288000)
#define MPKFAHFFMHE_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F2884D0)
#define MPKFAHFFMHE_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F288520)
#define MPKFAHFFMHE_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F288300)
#define MPKFAHFFMHE_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F287FA0)
#define MPKFAHFFMHE_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F288130)
#define MPKFAHFFMHE_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F288390)
#define MPKFAHFFMHE_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F287CF0)

inline static constexpr unsigned int MPKFAHFFMHE_TypeDefinitionIndex = 12382;

	class MPKFAHFFMHE : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "MPKFAHFFMHE")->GetStaticField(0x481E0);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MaterialSubmitterGroupRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MaterialSubmitterGroupRow*>**)UnitySDK::FromName("", "MPKFAHFFMHE")->GetStaticField(0x481E8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "MPKFAHFFMHE")->GetStaticField(0x481F0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "MPKFAHFFMHE")->GetStaticField(0x107E0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "MPKFAHFFMHE")->GetStaticField(0x107E1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPKFAHFFMHE_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MaterialSubmitterGroupRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MaterialSubmitterGroupRow*>*(*)())((::PBYTE)hIl2Cpp + MPKFAHFFMHE_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MPKFAHFFMHE_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MaterialSubmitterGroupRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MaterialSubmitterGroupRow*>(*)())((::PBYTE)hIl2Cpp + MPKFAHFFMHE_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::MaterialSubmitterGroupRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::MaterialSubmitterGroupRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MPKFAHFFMHE_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MPKFAHFFMHE_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPKFAHFFMHE_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPKFAHFFMHE_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MPKFAHFFMHE_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MPKFAHFFMHE_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + MPKFAHFFMHE_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::MaterialSubmitterGroupRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::MaterialSubmitterGroupRow*))((::PBYTE)hIl2Cpp + MPKFAHFFMHE_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
