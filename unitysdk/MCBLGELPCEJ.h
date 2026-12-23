#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
class OHIEDOGFAEM;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MCBLGELPCEJ_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F1CBE20)
#define MCBLGELPCEJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F1CC3A0)
#define MCBLGELPCEJ_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F1CBF90)
#define MCBLGELPCEJ_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F1CB8D0)
#define MCBLGELPCEJ_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F1CBB60)
#define MCBLGELPCEJ_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F1CC030)
#define MCBLGELPCEJ_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F1CC080)
#define MCBLGELPCEJ_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F1CBE60)
#define MCBLGELPCEJ_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F1CBB00)
#define MCBLGELPCEJ_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F1CBC90)
#define MCBLGELPCEJ_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F1CBEF0)
#define MCBLGELPCEJ_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F1CB850)

inline static constexpr unsigned int MCBLGELPCEJ_TypeDefinitionIndex = 11309;

	class MCBLGELPCEJ : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "MCBLGELPCEJ")->GetStaticField(0x42590);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "MCBLGELPCEJ")->GetStaticField(0x42598);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::OHIEDOGFAEM*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::OHIEDOGFAEM*>**)UnitySDK::FromName("", "MCBLGELPCEJ")->GetStaticField(0x425A0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "MCBLGELPCEJ")->GetStaticField(0xF530);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "MCBLGELPCEJ")->GetStaticField(0xF531);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCBLGELPCEJ_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::OHIEDOGFAEM*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::OHIEDOGFAEM*>*(*)())((::PBYTE)hIl2Cpp + MCBLGELPCEJ_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MCBLGELPCEJ_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::OHIEDOGFAEM*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::OHIEDOGFAEM*>(*)())((::PBYTE)hIl2Cpp + MCBLGELPCEJ_FPHGMAMDFHE_OFFSET))();
		}

		static ::OHIEDOGFAEM* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::OHIEDOGFAEM*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MCBLGELPCEJ_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MCBLGELPCEJ_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCBLGELPCEJ_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MCBLGELPCEJ_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MCBLGELPCEJ_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MCBLGELPCEJ_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + MCBLGELPCEJ_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::OHIEDOGFAEM* a1)
		{
			return ((::System::Void(*)(::OHIEDOGFAEM*))((::PBYTE)hIl2Cpp + MCBLGELPCEJ_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
