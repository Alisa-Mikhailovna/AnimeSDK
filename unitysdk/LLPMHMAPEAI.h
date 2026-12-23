#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
class FILFLKGCKOG;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LLPMHMAPEAI_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F19E650)
#define LLPMHMAPEAI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F19EC20)
#define LLPMHMAPEAI_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F19E7C0)
#define LLPMHMAPEAI_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F19E100)
#define LLPMHMAPEAI_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F19E390)
#define LLPMHMAPEAI_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F19E860)
#define LLPMHMAPEAI_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F19E8B0)
#define LLPMHMAPEAI_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F19E690)
#define LLPMHMAPEAI_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F19E330)
#define LLPMHMAPEAI_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F19E4C0)
#define LLPMHMAPEAI_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F19E720)
#define LLPMHMAPEAI_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F19E080)

inline static constexpr unsigned int LLPMHMAPEAI_TypeDefinitionIndex = 11319;

	class LLPMHMAPEAI : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "LLPMHMAPEAI")->GetStaticField(0x402F0);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "LLPMHMAPEAI")->GetStaticField(0x402F8);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::FILFLKGCKOG*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::FILFLKGCKOG*>**)UnitySDK::FromName("", "LLPMHMAPEAI")->GetStaticField(0x40300);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "LLPMHMAPEAI")->GetStaticField(0xEDE0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "LLPMHMAPEAI")->GetStaticField(0xEDE1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLPMHMAPEAI_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::FILFLKGCKOG*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::FILFLKGCKOG*>*(*)())((::PBYTE)hIl2Cpp + LLPMHMAPEAI_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LLPMHMAPEAI_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::FILFLKGCKOG*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::FILFLKGCKOG*>(*)())((::PBYTE)hIl2Cpp + LLPMHMAPEAI_FPHGMAMDFHE_OFFSET))();
		}

		static ::FILFLKGCKOG* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::FILFLKGCKOG*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + LLPMHMAPEAI_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LLPMHMAPEAI_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLPMHMAPEAI_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLPMHMAPEAI_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + LLPMHMAPEAI_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LLPMHMAPEAI_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + LLPMHMAPEAI_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::FILFLKGCKOG* a1)
		{
			return ((::System::Void(*)(::FILFLKGCKOG*))((::PBYTE)hIl2Cpp + LLPMHMAPEAI_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
