#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class RogueDLCChessBoardRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KDLNLLKFGLL_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F0FDCC0)
#define KDLNLLKFGLL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F0FE290)
#define KDLNLLKFGLL_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F0FDE30)
#define KDLNLLKFGLL_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F0FD730)
#define KDLNLLKFGLL_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F0FD9C0)
#define KDLNLLKFGLL_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F0FDED0)
#define KDLNLLKFGLL_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F0FDF20)
#define KDLNLLKFGLL_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F0FDD00)
#define KDLNLLKFGLL_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F0FD960)
#define KDLNLLKFGLL_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F0FDB30)
#define KDLNLLKFGLL_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F0FDD90)
#define KDLNLLKFGLL_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F0FD6B0)

inline static constexpr unsigned int KDLNLLKFGLL_TypeDefinitionIndex = 15295;

	class KDLNLLKFGLL : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "KDLNLLKFGLL")->GetStaticField(0x388C0);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "KDLNLLKFGLL")->GetStaticField(0x388C8);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::RogueDLCChessBoardRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::RogueDLCChessBoardRow*>**)UnitySDK::FromName("", "KDLNLLKFGLL")->GetStaticField(0x388D0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "KDLNLLKFGLL")->GetStaticField(0xD360);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "KDLNLLKFGLL")->GetStaticField(0xD361);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDLNLLKFGLL_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::RogueDLCChessBoardRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::RogueDLCChessBoardRow*>*(*)())((::PBYTE)hIl2Cpp + KDLNLLKFGLL_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KDLNLLKFGLL_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::RogueDLCChessBoardRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::RogueDLCChessBoardRow*>(*)())((::PBYTE)hIl2Cpp + KDLNLLKFGLL_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::RogueDLCChessBoardRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::RogueDLCChessBoardRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + KDLNLLKFGLL_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + KDLNLLKFGLL_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDLNLLKFGLL_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDLNLLKFGLL_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + KDLNLLKFGLL_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + KDLNLLKFGLL_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + KDLNLLKFGLL_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::RogueDLCChessBoardRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::RogueDLCChessBoardRow*))((::PBYTE)hIl2Cpp + KDLNLLKFGLL_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
