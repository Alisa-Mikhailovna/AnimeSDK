#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooWavePhase.h"
#include "unitysdk/System/Object.h"
class OFJFJNLMDDO;
namespace R3 { template <typename T> class ReactiveProperty_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MFOAJBMGFII_CTOR_OFFSET UNITYSDK_OFFSET(0xC945270)
#define MFOAJBMGFII_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC945880)
#define MFOAJBMGFII_GET_CROSSEDHUGEWAVECOUNT_OFFSET UNITYSDK_OFFSET(0xC945220)
#define MFOAJBMGFII_GET_CURRENTWAVE_OFFSET UNITYSDK_OFFSET(0xC9451F0)
#define MFOAJBMGFII_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xC9451E0)
#define MFOAJBMGFII_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xC945210)
#define MFOAJBMGFII_GET_TIMELINEPROGRESS_OFFSET UNITYSDK_OFFSET(0xC945200)
#define MFOAJBMGFII_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0xC9454C0)
#define MFOAJBMGFII_OHCAPGGOAGE_OFFSET UNITYSDK_OFFSET(0xC945230)

inline static constexpr unsigned int MFOAJBMGFII_TypeDefinitionIndex = 87872;

	class MFOAJBMGFII : public ::System::Object
	{
	public:
		::R3::ReactiveProperty_1<::System::Boolean>* _IsAvailable_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::Single>* _TimelineProgress_k__BackingField; // 0x18
		::R3::ReactiveProperty_1<::System::UInt32>* _CurrentWave_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::OFJFJNLMDDO*>* BLICIKDLKOC; // 0x28
		::R3::ReactiveProperty_1<::RPG::Client::ActivityBangboo::BangbooWavePhase>* _Phase_k__BackingField; // 0x30
		::R3::ReactiveProperty_1<::System::UInt32>* _CrossedHugeWaveCount_k__BackingField; // 0x38
		::System::Boolean GFAMGLFOMGI; // 0x40
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MFOAJBMGFII_CTOR_OFFSET))(this, a1);
		}

		::R3::ReactiveProperty_1<::System::Boolean>* get_IsAvailable()
		{
			return ((::R3::ReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOAJBMGFII_GET_ISAVAILABLE_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_CurrentWave()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOAJBMGFII_GET_CURRENTWAVE_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::Single>* get_TimelineProgress()
		{
			return ((::R3::ReactiveProperty_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOAJBMGFII_GET_TIMELINEPROGRESS_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::RPG::Client::ActivityBangboo::BangbooWavePhase>* get_Phase()
		{
			return ((::R3::ReactiveProperty_1<::RPG::Client::ActivityBangboo::BangbooWavePhase>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOAJBMGFII_GET_PHASE_OFFSET))(this);
		}

		::R3::ReactiveProperty_1<::System::UInt32>* get_CrossedHugeWaveCount()
		{
			return ((::R3::ReactiveProperty_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOAJBMGFII_GET_CROSSEDHUGEWAVECOUNT_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OFJFJNLMDDO*>* OHCAPGGOAGE()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OFJFJNLMDDO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOAJBMGFII_OHCAPGGOAGE_OFFSET))(this);
		}

		::System::Void KHGIKBFDLFB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOAJBMGFII_KHGIKBFDLFB_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFOAJBMGFII_DISPOSE_OFFSET))(this);
		}

	};
