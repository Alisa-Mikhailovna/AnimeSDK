#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ModifierBehaviorFlag.h"
#include "unitysdk/System/Object.h"
class PEFKPJNGCMI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HMBCNNGGBMB_CCTOR_OFFSET UNITYSDK_OFFSET(0x17851B20)
#define HMBCNNGGBMB_HKIDAHLOPBM_OFFSET UNITYSDK_OFFSET(0x17851A40)

inline static constexpr unsigned int HMBCNNGGBMB_TypeDefinitionIndex = 61467;

	class HMBCNNGGBMB : public ::System::Object
	{
	public:
		static ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>** StaticGet_LFNKPBCGKCI()
		{
			return (::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>**)UnitySDK::FromName("", "HMBCNNGGBMB")->GetStaticField(0x2850);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::PEFKPJNGCMI*>** StaticGet_ACLPBLGLFNK()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::PEFKPJNGCMI*>**)UnitySDK::FromName("", "HMBCNNGGBMB")->GetStaticField(0x2858);
		}

		static ::System::UInt32* StaticGet_EDOCNFBOPOA()
		{
			return (::System::UInt32*)UnitySDK::FromName("", "HMBCNNGGBMB")->GetStaticField(0x26B0);
		}

		static ::System::UInt32* StaticGet_HCKLOHHIBFB()
		{
			return (::System::UInt32*)UnitySDK::FromName("", "HMBCNNGGBMB")->GetStaticField(0x26B4);
		}

		static ::System::UInt32* StaticGet_JBMOMLJPJOC()
		{
			return (::System::UInt32*)UnitySDK::FromName("", "HMBCNNGGBMB")->GetStaticField(0x26B8);
		}

		static ::System::UInt32* StaticGet_HJHIHAGLAAE()
		{
			return (::System::UInt32*)UnitySDK::FromName("", "HMBCNNGGBMB")->GetStaticField(0x26BC);
		}

		static ::System::UInt32* StaticGet_DPLIKGABGAM()
		{
			return (::System::UInt32*)UnitySDK::FromName("", "HMBCNNGGBMB")->GetStaticField(0x26C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMBCNNGGBMB_CCTOR_OFFSET))();
		}

		static ::System::Void HKIDAHLOPBM()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMBCNNGGBMB_HKIDAHLOPBM_OFFSET))();
		}

	};
