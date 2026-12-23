#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class OverrideFloorConfigRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DIAGHDPAKLA_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1ED6AD70)
#define DIAGHDPAKLA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1ED6B330)
#define DIAGHDPAKLA_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1ED6AEE0)
#define DIAGHDPAKLA_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1ED6A7E0)
#define DIAGHDPAKLA_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1ED6AA70)
#define DIAGHDPAKLA_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1ED6AF80)
#define DIAGHDPAKLA_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1ED6AFD0)
#define DIAGHDPAKLA_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1ED6ADB0)
#define DIAGHDPAKLA_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1ED6AA10)
#define DIAGHDPAKLA_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1ED6ABA0)
#define DIAGHDPAKLA_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1ED6AE40)
#define DIAGHDPAKLA_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1ED6A760)

inline static constexpr unsigned int DIAGHDPAKLA_TypeDefinitionIndex = 13530;

	class DIAGHDPAKLA : public ::System::Object
	{
	public:
		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "DIAGHDPAKLA")->GetStaticField(0x517D0);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "DIAGHDPAKLA")->GetStaticField(0x517D8);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::OverrideFloorConfigRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::OverrideFloorConfigRow*>**)UnitySDK::FromName("", "DIAGHDPAKLA")->GetStaticField(0x517E0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "DIAGHDPAKLA")->GetStaticField(0x12400);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "DIAGHDPAKLA")->GetStaticField(0x12401);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIAGHDPAKLA_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::OverrideFloorConfigRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::OverrideFloorConfigRow*>*(*)())((::PBYTE)hIl2Cpp + DIAGHDPAKLA_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DIAGHDPAKLA_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::OverrideFloorConfigRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::OverrideFloorConfigRow*>(*)())((::PBYTE)hIl2Cpp + DIAGHDPAKLA_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::OverrideFloorConfigRow* LMBKNCAIDLC(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::RPG::GameCore::OverrideFloorConfigRow*(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + DIAGHDPAKLA_LMBKNCAIDLC_OFFSET))(a1, a2);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DIAGHDPAKLA_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIAGHDPAKLA_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIAGHDPAKLA_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + DIAGHDPAKLA_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + DIAGHDPAKLA_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + DIAGHDPAKLA_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::OverrideFloorConfigRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::OverrideFloorConfigRow*))((::PBYTE)hIl2Cpp + DIAGHDPAKLA_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
