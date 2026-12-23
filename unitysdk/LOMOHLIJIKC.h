#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class SilverWolfTabGroupRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LOMOHLIJIKC_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F1B3970)
#define LOMOHLIJIKC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F1B3F40)
#define LOMOHLIJIKC_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F1B3AE0)
#define LOMOHLIJIKC_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F1B33E0)
#define LOMOHLIJIKC_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F1B3670)
#define LOMOHLIJIKC_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F1B3B80)
#define LOMOHLIJIKC_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F1B3BD0)
#define LOMOHLIJIKC_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F1B39B0)
#define LOMOHLIJIKC_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F1B3610)
#define LOMOHLIJIKC_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F1B37E0)
#define LOMOHLIJIKC_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F1B3A40)
#define LOMOHLIJIKC_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F1B3360)

inline static constexpr unsigned int LOMOHLIJIKC_TypeDefinitionIndex = 12782;

	class LOMOHLIJIKC : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SilverWolfTabGroupRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SilverWolfTabGroupRow*>**)UnitySDK::FromName("", "LOMOHLIJIKC")->GetStaticField(0x40DA0);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "LOMOHLIJIKC")->GetStaticField(0x40DA8);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "LOMOHLIJIKC")->GetStaticField(0x40DB0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "LOMOHLIJIKC")->GetStaticField(0xF030);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "LOMOHLIJIKC")->GetStaticField(0xF031);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOMOHLIJIKC_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SilverWolfTabGroupRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SilverWolfTabGroupRow*>*(*)())((::PBYTE)hIl2Cpp + LOMOHLIJIKC_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LOMOHLIJIKC_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SilverWolfTabGroupRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::SilverWolfTabGroupRow*>(*)())((::PBYTE)hIl2Cpp + LOMOHLIJIKC_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::SilverWolfTabGroupRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::SilverWolfTabGroupRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + LOMOHLIJIKC_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LOMOHLIJIKC_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOMOHLIJIKC_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOMOHLIJIKC_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + LOMOHLIJIKC_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LOMOHLIJIKC_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + LOMOHLIJIKC_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::SilverWolfTabGroupRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::SilverWolfTabGroupRow*))((::PBYTE)hIl2Cpp + LOMOHLIJIKC_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
