#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
class LCADLLHKAGE;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NLIOBHAAONH_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F2CF100)
#define NLIOBHAAONH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F2CF680)
#define NLIOBHAAONH_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F2CF270)
#define NLIOBHAAONH_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F2CEBF0)
#define NLIOBHAAONH_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F2CEE80)
#define NLIOBHAAONH_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F2CF310)
#define NLIOBHAAONH_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F2CF360)
#define NLIOBHAAONH_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F2CF140)
#define NLIOBHAAONH_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F2CEE20)
#define NLIOBHAAONH_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F2CEFB0)
#define NLIOBHAAONH_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F2CF1D0)
#define NLIOBHAAONH_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F2CEB70)

inline static constexpr unsigned int NLIOBHAAONH_TypeDefinitionIndex = 12423;

	class NLIOBHAAONH : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "NLIOBHAAONH")->GetStaticField(0x4CB70);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LCADLLHKAGE*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LCADLLHKAGE*>**)UnitySDK::FromName("", "NLIOBHAAONH")->GetStaticField(0x4CB78);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "NLIOBHAAONH")->GetStaticField(0x4CB80);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "NLIOBHAAONH")->GetStaticField(0x11410);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "NLIOBHAAONH")->GetStaticField(0x11411);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLIOBHAAONH_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LCADLLHKAGE*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LCADLLHKAGE*>*(*)())((::PBYTE)hIl2Cpp + NLIOBHAAONH_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NLIOBHAAONH_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::LCADLLHKAGE*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::LCADLLHKAGE*>(*)())((::PBYTE)hIl2Cpp + NLIOBHAAONH_FPHGMAMDFHE_OFFSET))();
		}

		static ::LCADLLHKAGE* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::LCADLLHKAGE*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NLIOBHAAONH_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NLIOBHAAONH_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLIOBHAAONH_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLIOBHAAONH_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + NLIOBHAAONH_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + NLIOBHAAONH_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + NLIOBHAAONH_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::LCADLLHKAGE* a1)
		{
			return ((::System::Void(*)(::LCADLLHKAGE*))((::PBYTE)hIl2Cpp + NLIOBHAAONH_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
