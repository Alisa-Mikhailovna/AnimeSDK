#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class PermanentRecordRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EBMFPJIJCLO_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EDAE700)
#define EBMFPJIJCLO_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EDAECD0)
#define EBMFPJIJCLO_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EDAE870)
#define EBMFPJIJCLO_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EDAE170)
#define EBMFPJIJCLO_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EDAE400)
#define EBMFPJIJCLO_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EDAE910)
#define EBMFPJIJCLO_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EDAE960)
#define EBMFPJIJCLO_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EDAE740)
#define EBMFPJIJCLO_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EDAE3A0)
#define EBMFPJIJCLO_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EDAE570)
#define EBMFPJIJCLO_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EDAE7D0)
#define EBMFPJIJCLO_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EDAE0F0)

inline static constexpr unsigned int EBMFPJIJCLO_TypeDefinitionIndex = 14904;

	class EBMFPJIJCLO : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "EBMFPJIJCLO")->GetStaticField(0x57850);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "EBMFPJIJCLO")->GetStaticField(0x57858);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PermanentRecordRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PermanentRecordRow*>**)UnitySDK::FromName("", "EBMFPJIJCLO")->GetStaticField(0x57860);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "EBMFPJIJCLO")->GetStaticField(0x12DD0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "EBMFPJIJCLO")->GetStaticField(0x12DD1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBMFPJIJCLO_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PermanentRecordRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PermanentRecordRow*>*(*)())((::PBYTE)hIl2Cpp + EBMFPJIJCLO_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EBMFPJIJCLO_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PermanentRecordRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::PermanentRecordRow*>(*)())((::PBYTE)hIl2Cpp + EBMFPJIJCLO_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::PermanentRecordRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::PermanentRecordRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + EBMFPJIJCLO_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EBMFPJIJCLO_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBMFPJIJCLO_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBMFPJIJCLO_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + EBMFPJIJCLO_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + EBMFPJIJCLO_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + EBMFPJIJCLO_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::PermanentRecordRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::PermanentRecordRow*))((::PBYTE)hIl2Cpp + EBMFPJIJCLO_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
