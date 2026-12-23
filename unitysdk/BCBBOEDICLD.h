#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class ActivityModuleFightConfigRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define BCBBOEDICLD_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ED0CCA0)
#define BCBBOEDICLD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED0D220)
#define BCBBOEDICLD_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ED0CE10)
#define BCBBOEDICLD_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ED0C750)
#define BCBBOEDICLD_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ED0C9E0)
#define BCBBOEDICLD_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ED0CEB0)
#define BCBBOEDICLD_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ED0CF00)
#define BCBBOEDICLD_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ED0CCE0)
#define BCBBOEDICLD_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ED0C980)
#define BCBBOEDICLD_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ED0CB50)
#define BCBBOEDICLD_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ED0CD70)
#define BCBBOEDICLD_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ED0C6D0)

inline static constexpr unsigned int BCBBOEDICLD_TypeDefinitionIndex = 12011;

	class BCBBOEDICLD : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "BCBBOEDICLD")->GetStaticField(0x38F20);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityModuleFightConfigRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityModuleFightConfigRow*>**)UnitySDK::FromName("", "BCBBOEDICLD")->GetStaticField(0x38F28);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "BCBBOEDICLD")->GetStaticField(0x38F30);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "BCBBOEDICLD")->GetStaticField(0xD4E0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "BCBBOEDICLD")->GetStaticField(0xD4E1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCBBOEDICLD_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityModuleFightConfigRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityModuleFightConfigRow*>*(*)())((::PBYTE)hIl2Cpp + BCBBOEDICLD_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BCBBOEDICLD_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityModuleFightConfigRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::ActivityModuleFightConfigRow*>(*)())((::PBYTE)hIl2Cpp + BCBBOEDICLD_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::ActivityModuleFightConfigRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::ActivityModuleFightConfigRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BCBBOEDICLD_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BCBBOEDICLD_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCBBOEDICLD_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCBBOEDICLD_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + BCBBOEDICLD_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + BCBBOEDICLD_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + BCBBOEDICLD_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::ActivityModuleFightConfigRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::ActivityModuleFightConfigRow*))((::PBYTE)hIl2Cpp + BCBBOEDICLD_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
