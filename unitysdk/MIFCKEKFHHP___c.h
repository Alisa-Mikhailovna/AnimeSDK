#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/RewardItem/RewardItemMarkFlags.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define MIFCKEKFHHP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC9955A0)
#define MIFCKEKFHHP___C_CTOR_OFFSET UNITYSDK_OFFSET(0xC9955E0)
#define MIFCKEKFHHP___C___CTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0xC9955F0)

inline static constexpr unsigned int MIFCKEKFHHP___c_TypeDefinitionIndex = 88010;

	class MIFCKEKFHHP___c : public ::System::Object
	{
	public:
		static ::System::Func_3<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean, ::RPG::Client::RewardItem::RewardItemMarkFlags>** StaticGet___9__45_0()
		{
			return (::System::Func_3<::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean, ::RPG::Client::RewardItem::RewardItemMarkFlags>**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78800);
		}

		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x78808);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIFCKEKFHHP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIFCKEKFHHP___C_CTOR_OFFSET))(this);
		}

		::RPG::Client::RewardItem::RewardItemMarkFlags __ctor_b__45_0(::RPG::Client::RewardItem::RewardItemMarkFlags a1, ::System::Boolean a2)
		{
			return ((::RPG::Client::RewardItem::RewardItemMarkFlags(*)(::PVOID, ::RPG::Client::RewardItem::RewardItemMarkFlags, ::System::Boolean))((::PBYTE)hIl2Cpp + MIFCKEKFHHP___C___CTOR_B__45_0_OFFSET))(this, a1, a2);
		}

	};
