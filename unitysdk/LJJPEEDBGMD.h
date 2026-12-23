#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class FunctionHudSpecialConfigRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LJJPEEDBGMD_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1F191220)
#define LJJPEEDBGMD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F1918E0)
#define LJJPEEDBGMD_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1F191390)
#define LJJPEEDBGMD_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1F190D10)
#define LJJPEEDBGMD_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1F190FA0)
#define LJJPEEDBGMD_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1F191570)
#define LJJPEEDBGMD_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1F1915C0)
#define LJJPEEDBGMD_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1F191260)
#define LJJPEEDBGMD_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1F190F40)
#define LJJPEEDBGMD_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1F1910D0)
#define LJJPEEDBGMD_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1F1912F0)
#define LJJPEEDBGMD_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1F190C90)

inline static constexpr unsigned int LJJPEEDBGMD_TypeDefinitionIndex = 13747;

	class LJJPEEDBGMD : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "LJJPEEDBGMD")->GetStaticField(0x3F6A0);
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::FunctionHudSpecialConfigRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::FunctionHudSpecialConfigRow*>**)UnitySDK::FromName("", "LJJPEEDBGMD")->GetStaticField(0x3F6A8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "LJJPEEDBGMD")->GetStaticField(0x3F6B0);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "LJJPEEDBGMD")->GetStaticField(0xEB60);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "LJJPEEDBGMD")->GetStaticField(0xEB61);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJJPEEDBGMD_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::FunctionHudSpecialConfigRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::FunctionHudSpecialConfigRow*>*(*)())((::PBYTE)hIl2Cpp + LJJPEEDBGMD_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LJJPEEDBGMD_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::FunctionHudSpecialConfigRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::FunctionHudSpecialConfigRow*>(*)())((::PBYTE)hIl2Cpp + LJJPEEDBGMD_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::FunctionHudSpecialConfigRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::FunctionHudSpecialConfigRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + LJJPEEDBGMD_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LJJPEEDBGMD_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJJPEEDBGMD_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJJPEEDBGMD_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + LJJPEEDBGMD_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + LJJPEEDBGMD_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + LJJPEEDBGMD_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::FunctionHudSpecialConfigRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::FunctionHudSpecialConfigRow*))((::PBYTE)hIl2Cpp + LJJPEEDBGMD_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
