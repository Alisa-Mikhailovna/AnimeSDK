#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class DailyActiveTypeRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GOGIJIKLLHM_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EECFFB0)
#define GOGIJIKLLHM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EED0580)
#define GOGIJIKLLHM_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EED0120)
#define GOGIJIKLLHM_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EECFA20)
#define GOGIJIKLLHM_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EECFCB0)
#define GOGIJIKLLHM_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EED01C0)
#define GOGIJIKLLHM_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EED0210)
#define GOGIJIKLLHM_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EECFFF0)
#define GOGIJIKLLHM_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EECFC50)
#define GOGIJIKLLHM_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EECFE20)
#define GOGIJIKLLHM_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EED0080)
#define GOGIJIKLLHM_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EECF9A0)

inline static constexpr unsigned int GOGIJIKLLHM_TypeDefinitionIndex = 13552;

	class GOGIJIKLLHM : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "GOGIJIKLLHM")->GetStaticField(0x3E40);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::DailyActiveTypeRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::DailyActiveTypeRow*>**)UnitySDK::FromName("", "GOGIJIKLLHM")->GetStaticField(0x3E48);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "GOGIJIKLLHM")->GetStaticField(0x3E50);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "GOGIJIKLLHM")->GetStaticField(0x2F20);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "GOGIJIKLLHM")->GetStaticField(0x2F21);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOGIJIKLLHM_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::DailyActiveTypeRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::DailyActiveTypeRow*>*(*)())((::PBYTE)hIl2Cpp + GOGIJIKLLHM_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GOGIJIKLLHM_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::DailyActiveTypeRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::DailyActiveTypeRow*>(*)())((::PBYTE)hIl2Cpp + GOGIJIKLLHM_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::DailyActiveTypeRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::DailyActiveTypeRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GOGIJIKLLHM_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GOGIJIKLLHM_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOGIJIKLLHM_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOGIJIKLLHM_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + GOGIJIKLLHM_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GOGIJIKLLHM_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + GOGIJIKLLHM_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::DailyActiveTypeRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::DailyActiveTypeRow*))((::PBYTE)hIl2Cpp + GOGIJIKLLHM_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
