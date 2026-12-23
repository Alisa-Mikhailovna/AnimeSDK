#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ServerGMCommandRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IOJOBBBMBBI_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EF993E0)
#define IOJOBBBMBBI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EF99FC0)
#define IOJOBBBMBBI_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EF99780)
#define IOJOBBBMBBI_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EF99420)
#define IOJOBBBMBBI_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EF99CC0)
#define IOJOBBBMBBI_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EF99820)
#define IOJOBBBMBBI_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EF99870)
#define IOJOBBBMBBI_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EF99650)
#define IOJOBBBMBBI_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EF99C60)
#define IOJOBBBMBBI_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EF99E30)
#define IOJOBBBMBBI_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EF996E0)
#define IOJOBBBMBBI_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EF99BE0)

inline static constexpr unsigned int IOJOBBBMBBI_TypeDefinitionIndex = 15616;

	class IOJOBBBMBBI : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ServerGMCommandRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ServerGMCommandRow*>**)UnitySDK::FromName("", "IOJOBBBMBBI")->GetStaticField(0x11CE0);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "IOJOBBBMBBI")->GetStaticField(0x11CE8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "IOJOBBBMBBI")->GetStaticField(0x11CF0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "IOJOBBBMBBI")->GetStaticField(0x5C10);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "IOJOBBBMBBI")->GetStaticField(0x5C11);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOJOBBBMBBI_CCTOR_OFFSET))();
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IOJOBBBMBBI_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOJOBBBMBBI_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOJOBBBMBBI_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + IOJOBBBMBBI_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + IOJOBBBMBBI_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + IOJOBBBMBBI_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::ServerGMCommandRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::ServerGMCommandRow*))((::PBYTE)hIl2Cpp + IOJOBBBMBBI_KAAIFCHAOLA_OFFSET))(a1);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ServerGMCommandRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ServerGMCommandRow*>*(*)())((::PBYTE)hIl2Cpp + IOJOBBBMBBI_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + IOJOBBBMBBI_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ServerGMCommandRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ServerGMCommandRow*>(*)())((::PBYTE)hIl2Cpp + IOJOBBBMBBI_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::ServerGMCommandRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::ServerGMCommandRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + IOJOBBBMBBI_LMBKNCAIDLC_OFFSET))(a1);
		}

	};
