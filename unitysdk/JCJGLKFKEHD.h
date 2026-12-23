#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define JCJGLKFKEHD_CTOR_OFFSET UNITYSDK_OFFSET(0xBFB8DF0)
#define JCJGLKFKEHD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBFB8D40)
#define JCJGLKFKEHD_GET_CURRENTPOWER_OFFSET UNITYSDK_OFFSET(0xBFB8980)
#define JCJGLKFKEHD_GET_ISRECOVERBUFFED_OFFSET UNITYSDK_OFFSET(0xBFB89C0)
#define JCJGLKFKEHD_GET_MAXPOWER_OFFSET UNITYSDK_OFFSET(0xBFB8990)
#define JCJGLKFKEHD_GET_RECOVERELAPSED_OFFSET UNITYSDK_OFFSET(0xBFB89A0)
#define JCJGLKFKEHD_GET_RECOVERINTERVAL_OFFSET UNITYSDK_OFFSET(0xBFB89B0)
#define JCJGLKFKEHD_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xBFB89D0)

inline static constexpr unsigned int JCJGLKFKEHD_TypeDefinitionIndex = 87859;

	class JCJGLKFKEHD : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::UInt32>* _MaxPower_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::UInt32>* _CurrentPower_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::RPG::GameCore::FixPoint>* _RecoverElapsed_k__BackingField; // 0x20
		::R3::ReactiveProperty_1<::RPG::GameCore::FixPoint>* _RecoverInterval_k__BackingField; // 0x28
		::R3::ReactiveProperty_1<::System::Boolean>* _IsRecoverBuffed_k__BackingField; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJGLKFKEHD_CTOR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_CurrentPower()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJGLKFKEHD_GET_CURRENTPOWER_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_MaxPower()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJGLKFKEHD_GET_MAXPOWER_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::RPG::GameCore::FixPoint>* get_RecoverElapsed()
		{
			return ((::R3::ReactiveProperty_1<::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJGLKFKEHD_GET_RECOVERELAPSED_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::RPG::GameCore::FixPoint>* get_RecoverInterval()
		{
			return ((::R3::ReactiveProperty_1<::RPG::GameCore::FixPoint>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJGLKFKEHD_GET_RECOVERINTERVAL_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsRecoverBuffed()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJGLKFKEHD_GET_ISRECOVERBUFFED_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJGLKFKEHD_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCJGLKFKEHD_DISPOSE_OFFSET))(this);
		}

	};
