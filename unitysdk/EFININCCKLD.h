#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class CBOCALABMII;
class FCOEMCEDLNL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EFININCCKLD_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EDC5330)
#define EFININCCKLD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EDC58B0)
#define EFININCCKLD_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EDC54A0)
#define EFININCCKLD_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EDC4E20)
#define EFININCCKLD_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EDC50B0)
#define EFININCCKLD_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EDC5540)
#define EFININCCKLD_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EDC5590)
#define EFININCCKLD_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EDC5370)
#define EFININCCKLD_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EDC5050)
#define EFININCCKLD_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EDC51E0)
#define EFININCCKLD_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EDC5400)
#define EFININCCKLD_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EDC4DA0)

inline static constexpr unsigned int EFININCCKLD_TypeDefinitionIndex = 12922;

	class EFININCCKLD : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::CBOCALABMII*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::CBOCALABMII*>**)UnitySDK::FromName("", "EFININCCKLD")->GetStaticField(0x58A60);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "EFININCCKLD")->GetStaticField(0x58A68);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "EFININCCKLD")->GetStaticField(0x58A70);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "EFININCCKLD")->GetStaticField(0x130A0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "EFININCCKLD")->GetStaticField(0x130A1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFININCCKLD_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::CBOCALABMII*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::CBOCALABMII*>*(*)())((::PBYTE)hIl2Cpp + EFININCCKLD_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EFININCCKLD_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::CBOCALABMII*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::CBOCALABMII*>(*)())((::PBYTE)hIl2Cpp + EFININCCKLD_FPHGMAMDFHE_OFFSET))();
		}

		static ::CBOCALABMII* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::CBOCALABMII*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + EFININCCKLD_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EFININCCKLD_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFININCCKLD_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EFININCCKLD_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + EFININCCKLD_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + EFININCCKLD_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + EFININCCKLD_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::CBOCALABMII* a1)
		{
			return ((::System::Void(*)(::CBOCALABMII*))((::PBYTE)hIl2Cpp + EFININCCKLD_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
