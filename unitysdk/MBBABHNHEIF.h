#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class DLOEGNEDIDI;
class FCOEMCEDLNL;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MBBABHNHEIF_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F1C3100)
#define MBBABHNHEIF_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F1C3680)
#define MBBABHNHEIF_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F1C3270)
#define MBBABHNHEIF_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F1C2BB0)
#define MBBABHNHEIF_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F1C2E40)
#define MBBABHNHEIF_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F1C3310)
#define MBBABHNHEIF_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F1C3360)
#define MBBABHNHEIF_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F1C3140)
#define MBBABHNHEIF_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F1C2DE0)
#define MBBABHNHEIF_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F1C2F70)
#define MBBABHNHEIF_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F1C31D0)
#define MBBABHNHEIF_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F1C2B30)

inline static constexpr unsigned int MBBABHNHEIF_TypeDefinitionIndex = 11295;

	class MBBABHNHEIF : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "MBBABHNHEIF")->GetStaticField(0x41860);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "MBBABHNHEIF")->GetStaticField(0x41868);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::DLOEGNEDIDI*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::DLOEGNEDIDI*>**)UnitySDK::FromName("", "MBBABHNHEIF")->GetStaticField(0x41870);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "MBBABHNHEIF")->GetStaticField(0xF2D0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "MBBABHNHEIF")->GetStaticField(0xF2D1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBBABHNHEIF_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::DLOEGNEDIDI*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::DLOEGNEDIDI*>*(*)())((::PBYTE)hIl2Cpp + MBBABHNHEIF_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MBBABHNHEIF_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::DLOEGNEDIDI*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::DLOEGNEDIDI*>(*)())((::PBYTE)hIl2Cpp + MBBABHNHEIF_FPHGMAMDFHE_OFFSET))();
		}

		static ::DLOEGNEDIDI* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::DLOEGNEDIDI*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MBBABHNHEIF_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MBBABHNHEIF_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBBABHNHEIF_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MBBABHNHEIF_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MBBABHNHEIF_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MBBABHNHEIF_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + MBBABHNHEIF_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::DLOEGNEDIDI* a1)
		{
			return ((::System::Void(*)(::DLOEGNEDIDI*))((::PBYTE)hIl2Cpp + MBBABHNHEIF_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
