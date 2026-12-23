#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
class JMCEANNBCMK;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GOJDHMIJMPN_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EED0E60)
#define GOJDHMIJMPN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EED13E0)
#define GOJDHMIJMPN_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EED0FD0)
#define GOJDHMIJMPN_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EED0910)
#define GOJDHMIJMPN_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EED0BA0)
#define GOJDHMIJMPN_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EED1070)
#define GOJDHMIJMPN_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EED10C0)
#define GOJDHMIJMPN_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EED0EA0)
#define GOJDHMIJMPN_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EED0B40)
#define GOJDHMIJMPN_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EED0CD0)
#define GOJDHMIJMPN_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EED0F30)
#define GOJDHMIJMPN_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EED0890)

inline static constexpr unsigned int GOJDHMIJMPN_TypeDefinitionIndex = 11311;

	class GOJDHMIJMPN : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "GOJDHMIJMPN")->GetStaticField(0x3E90);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "GOJDHMIJMPN")->GetStaticField(0x3E98);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::JMCEANNBCMK*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::JMCEANNBCMK*>**)UnitySDK::FromName("", "GOJDHMIJMPN")->GetStaticField(0x3EA0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "GOJDHMIJMPN")->GetStaticField(0x2F40);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "GOJDHMIJMPN")->GetStaticField(0x2F41);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOJDHMIJMPN_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::JMCEANNBCMK*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::JMCEANNBCMK*>*(*)())((::PBYTE)hIl2Cpp + GOJDHMIJMPN_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GOJDHMIJMPN_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::JMCEANNBCMK*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::JMCEANNBCMK*>(*)())((::PBYTE)hIl2Cpp + GOJDHMIJMPN_FPHGMAMDFHE_OFFSET))();
		}

		static ::JMCEANNBCMK* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::JMCEANNBCMK*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GOJDHMIJMPN_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GOJDHMIJMPN_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOJDHMIJMPN_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOJDHMIJMPN_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + GOJDHMIJMPN_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GOJDHMIJMPN_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + GOJDHMIJMPN_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::JMCEANNBCMK* a1)
		{
			return ((::System::Void(*)(::JMCEANNBCMK*))((::PBYTE)hIl2Cpp + GOJDHMIJMPN_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
