#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
class LMEOENBOKCK;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NHHAMHMEBJH_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F2BA0B0)
#define NHHAMHMEBJH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F2BA680)
#define NHHAMHMEBJH_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F2BA220)
#define NHHAMHMEBJH_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F2B9B20)
#define NHHAMHMEBJH_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F2B9DB0)
#define NHHAMHMEBJH_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F2BA2C0)
#define NHHAMHMEBJH_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F2BA310)
#define NHHAMHMEBJH_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F2BA0F0)
#define NHHAMHMEBJH_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F2B9D50)
#define NHHAMHMEBJH_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F2B9F20)
#define NHHAMHMEBJH_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F2BA180)
#define NHHAMHMEBJH_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F2B9AA0)

inline static constexpr unsigned int NHHAMHMEBJH_TypeDefinitionIndex = 14937;

	class NHHAMHMEBJH : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "NHHAMHMEBJH")->GetStaticField(0x4A280);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LMEOENBOKCK*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LMEOENBOKCK*>**)UnitySDK::FromName("", "NHHAMHMEBJH")->GetStaticField(0x4A288);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "NHHAMHMEBJH")->GetStaticField(0x4A290);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "NHHAMHMEBJH")->GetStaticField(0x10F00);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "NHHAMHMEBJH")->GetStaticField(0x10F01);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHHAMHMEBJH_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LMEOENBOKCK*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::LMEOENBOKCK*>*(*)())((::PBYTE)hIl2Cpp + NHHAMHMEBJH_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NHHAMHMEBJH_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::LMEOENBOKCK*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::LMEOENBOKCK*>(*)())((::PBYTE)hIl2Cpp + NHHAMHMEBJH_FPHGMAMDFHE_OFFSET))();
		}

		static ::LMEOENBOKCK* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::LMEOENBOKCK*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NHHAMHMEBJH_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + NHHAMHMEBJH_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHHAMHMEBJH_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHHAMHMEBJH_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + NHHAMHMEBJH_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + NHHAMHMEBJH_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + NHHAMHMEBJH_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::LMEOENBOKCK* a1)
		{
			return ((::System::Void(*)(::LMEOENBOKCK*))((::PBYTE)hIl2Cpp + NHHAMHMEBJH_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
