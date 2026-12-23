#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class GroupSystemUnlockDataRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BMKKFOFEEID_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1FA0BB80)
#define BMKKFOFEEID_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FA0C150)
#define BMKKFOFEEID_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1FA0BCF0)
#define BMKKFOFEEID_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1FA0B5F0)
#define BMKKFOFEEID_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1FA0B880)
#define BMKKFOFEEID_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1FA0BD90)
#define BMKKFOFEEID_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1FA0BDE0)
#define BMKKFOFEEID_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1FA0BBC0)
#define BMKKFOFEEID_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1FA0B820)
#define BMKKFOFEEID_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1FA0B9F0)
#define BMKKFOFEEID_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1FA0BC50)
#define BMKKFOFEEID_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1FA0B570)

inline static constexpr unsigned int BMKKFOFEEID_TypeDefinitionIndex = 13774;

	class BMKKFOFEEID : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "BMKKFOFEEID")->GetStaticField(0x43330);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GroupSystemUnlockDataRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GroupSystemUnlockDataRow*>**)UnitySDK::FromName("", "BMKKFOFEEID")->GetStaticField(0x43338);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "BMKKFOFEEID")->GetStaticField(0x43340);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "BMKKFOFEEID")->GetStaticField(0xF7F0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "BMKKFOFEEID")->GetStaticField(0xF7F1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMKKFOFEEID_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GroupSystemUnlockDataRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GroupSystemUnlockDataRow*>*(*)())((::PBYTE)hIl2Cpp + BMKKFOFEEID_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BMKKFOFEEID_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GroupSystemUnlockDataRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::GroupSystemUnlockDataRow*>(*)())((::PBYTE)hIl2Cpp + BMKKFOFEEID_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::GroupSystemUnlockDataRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::GroupSystemUnlockDataRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BMKKFOFEEID_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BMKKFOFEEID_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMKKFOFEEID_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMKKFOFEEID_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BMKKFOFEEID_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BMKKFOFEEID_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + BMKKFOFEEID_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::GroupSystemUnlockDataRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::GroupSystemUnlockDataRow*))((::PBYTE)hIl2Cpp + BMKKFOFEEID_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
