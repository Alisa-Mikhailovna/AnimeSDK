#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define LNBIDEJBJIN_CTOR_OFFSET UNITYSDK_OFFSET(0xC7A0380)
#define LNBIDEJBJIN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7A02F0)
#define LNBIDEJBJIN_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xC7A0030)
#define LNBIDEJBJIN_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xC7A0010)
#define LNBIDEJBJIN_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xC7A0000)
#define LNBIDEJBJIN_GET_MAXWAVE_OFFSET UNITYSDK_OFFSET(0xC7A0020)
#define LNBIDEJBJIN_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC7A0040)

inline static constexpr unsigned int LNBIDEJBJIN_TypeDefinitionIndex = 87684;

	class LNBIDEJBJIN : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::UInt32>* _MaxWave_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* _IsUnlocked_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::System::Boolean>* _IsCompleted_k__BackingField; // 0x20
		::R3::ReactiveProperty_1<::System::UInt32>* _CurrentWave_k__BackingField; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBIDEJBJIN_CTOR_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsUnlocked()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBIDEJBJIN_GET_ISUNLOCKED_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsCompleted()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBIDEJBJIN_GET_ISCOMPLETED_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_MaxWave()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBIDEJBJIN_GET_MAXWAVE_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_CurrentWave()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBIDEJBJIN_GET_CURRENTWAVE_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBIDEJBJIN_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBIDEJBJIN_DISPOSE_OFFSET))(this);
		}

	};
