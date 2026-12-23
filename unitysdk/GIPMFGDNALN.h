#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/CommonIndexKey.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/RPG/GameCore/FixEnumerator_2.h"
class FCOEMCEDLNL;
namespace RPG::GameCore { class MainMissionPackRow; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GIPMFGDNALN_ANPPJFBBJFP_OFFSET UNITYSDK_OFFSET(0x1EEB1D20)
#define GIPMFGDNALN_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EEB22A0)
#define GIPMFGDNALN_DDLFGAJGKAO_OFFSET UNITYSDK_OFFSET(0x1EEB1E90)
#define GIPMFGDNALN_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x1EEB17D0)
#define GIPMFGDNALN_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0x1EEB1A60)
#define GIPMFGDNALN_ICLCFODNNAE_OFFSET UNITYSDK_OFFSET(0x1EEB1F30)
#define GIPMFGDNALN_KAAIFCHAOLA_OFFSET UNITYSDK_OFFSET(0x1EEB1F80)
#define GIPMFGDNALN_KACCGMCPAFN_OFFSET UNITYSDK_OFFSET(0x1EEB1D60)
#define GIPMFGDNALN_LGELIIPIDEC_OFFSET UNITYSDK_OFFSET(0x1EEB1A00)
#define GIPMFGDNALN_LMBKNCAIDLC_OFFSET UNITYSDK_OFFSET(0x1EEB1BD0)
#define GIPMFGDNALN_PKPJFCDOFML_OFFSET UNITYSDK_OFFSET(0x1EEB1DF0)
#define GIPMFGDNALN_POIJCHCCDMH_OFFSET UNITYSDK_OFFSET(0x1EEB1750)

inline static constexpr unsigned int GIPMFGDNALN_TypeDefinitionIndex = 14671;

	class GIPMFGDNALN : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MainMissionPackRow*>** StaticGet_EHNHPCGDOIO()
		{
			return (::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MainMissionPackRow*>**)UnitySDK::FromName("", "GIPMFGDNALN")->GetStaticField(0x25C0);
		}

		static ::Il2CppArray<::System::String*>** StaticGet_JHPLPOEEIFE()
		{
			return (::Il2CppArray<::System::String*>**)UnitySDK::FromName("", "GIPMFGDNALN")->GetStaticField(0x25C8);
		}

		static ::System::Action_1<::FCOEMCEDLNL*>** StaticGet_MPCODIGIBGL()
		{
			return (::System::Action_1<::FCOEMCEDLNL*>**)UnitySDK::FromName("", "GIPMFGDNALN")->GetStaticField(0x25D0);
		}

		static ::System::Boolean* StaticGet_AHBLLGCADBB()
		{
			return (::System::Boolean*)UnitySDK::FromName("", "GIPMFGDNALN")->GetStaticField(0x1400);
		}

		static ::System::Byte* StaticGet_GDMLAIBCKIP()
		{
			return (::System::Byte*)UnitySDK::FromName("", "GIPMFGDNALN")->GetStaticField(0x1401);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIPMFGDNALN_CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MainMissionPackRow*>* POIJCHCCDMH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MainMissionPackRow*>*(*)())((::PBYTE)hIl2Cpp + GIPMFGDNALN_POIJCHCCDMH_OFFSET))();
		}

		static ::System::Boolean LGELIIPIDEC()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GIPMFGDNALN_LGELIIPIDEC_OFFSET))();
		}

		static ::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MainMissionPackRow*> FPHGMAMDFHE()
		{
			return ((::RPG::GameCore::FixEnumerator_2<::RPG::GameCore::CommonIndexKey, ::RPG::GameCore::MainMissionPackRow*>(*)())((::PBYTE)hIl2Cpp + GIPMFGDNALN_FPHGMAMDFHE_OFFSET))();
		}

		static ::RPG::GameCore::MainMissionPackRow* LMBKNCAIDLC(::System::UInt32 a1)
		{
			return ((::RPG::GameCore::MainMissionPackRow*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + GIPMFGDNALN_LMBKNCAIDLC_OFFSET))(a1);
		}

		static ::System::Boolean ANPPJFBBJFP()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + GIPMFGDNALN_ANPPJFBBJFP_OFFSET))();
		}

		static ::System::Void FCMDLFKMBMH()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIPMFGDNALN_FCMDLFKMBMH_OFFSET))();
		}

		static ::System::Void KACCGMCPAFN()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIPMFGDNALN_KACCGMCPAFN_OFFSET))();
		}

		static ::System::Void PKPJFCDOFML(::System::String* a1)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + GIPMFGDNALN_PKPJFCDOFML_OFFSET))(a1);
		}

		static ::System::Void DDLFGAJGKAO(::System::String* a1, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>* a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + GIPMFGDNALN_DDLFGAJGKAO_OFFSET))(a1, a2, a3);
		}

		static ::System::Void ICLCFODNNAE(::FCOEMCEDLNL* a1)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*))((::PBYTE)hIl2Cpp + GIPMFGDNALN_ICLCFODNNAE_OFFSET))(a1);
		}

		static ::System::Void KAAIFCHAOLA(::RPG::GameCore::MainMissionPackRow* a1)
		{
			return ((::System::Void(*)(::RPG::GameCore::MainMissionPackRow*))((::PBYTE)hIl2Cpp + GIPMFGDNALN_KAAIFCHAOLA_OFFSET))(a1);
		}

	};
