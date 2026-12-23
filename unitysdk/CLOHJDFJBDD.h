#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KBAIBNKGNKA;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace System { class IDisposable; }

#define CLOHJDFJBDD_BPMJEHHMEOC_OFFSET UNITYSDK_OFFSET(0xED68830)
#define CLOHJDFJBDD_CTOR_OFFSET UNITYSDK_OFFSET(0xED68870)
#define CLOHJDFJBDD_DGCDNHLBJGK_OFFSET UNITYSDK_OFFSET(0xED68B40)
#define CLOHJDFJBDD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xED68F40)
#define CLOHJDFJBDD_GET_ISSEGMENTVISIBLE_OFFSET UNITYSDK_OFFSET(0xED68820)
#define CLOHJDFJBDD_GET_ISSLIDERVISIBLE_OFFSET UNITYSDK_OFFSET(0xED68810)
#define CLOHJDFJBDD_GET_RATIO_OFFSET UNITYSDK_OFFSET(0xED687E0)
#define CLOHJDFJBDD_GET_SEGMENTACTIVECOUNT_OFFSET UNITYSDK_OFFSET(0xED68800)
#define CLOHJDFJBDD_GET_SEGMENTCOUNT_OFFSET UNITYSDK_OFFSET(0xED687F0)

inline static constexpr unsigned int CLOHJDFJBDD_TypeDefinitionIndex = 88078;

	class CLOHJDFJBDD : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsSegmentVisible_k__BackingField; // 0x10
		::ObservableCollections::ObservableList_1<::KBAIBNKGNKA*>* AEDCCHNLBAP; // 0x18
		::R3::Observable_1<::System::Boolean>* _IsSliderVisible_k__BackingField; // 0x20
		::R3::Observable_1<::System::UInt32>* _SegmentCount_k__BackingField; // 0x28
		::R3::Observable_1<::System::UInt32>* _SegmentActiveCount_k__BackingField; // 0x30
		::System::IDisposable* JOIJENNILPE; // 0x38
		::R3::Observable_1<::System::Single>* _Ratio_k__BackingField; // 0x40
		::System::Boolean GFAMGLFOMGI; // 0x48
		::System::Void _ctor(::R3::Observable_1<::System::Single>* a1, ::R3::Observable_1<::System::UInt32>* a2, ::R3::Observable_1<::System::UInt32>* a3, ::R3::Observable_1<::System::Boolean>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Single>*, ::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::System::UInt32>*, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + CLOHJDFJBDD_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::R3::Observable_1<::System::Single>* get_Ratio()
		{
			return ((::R3::Observable_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOHJDFJBDD_GET_RATIO_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_SegmentCount()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOHJDFJBDD_GET_SEGMENTCOUNT_OFFSET))(this);
		}

		::R3::Observable_1<::System::UInt32>* get_SegmentActiveCount()
		{
			return ((::R3::Observable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOHJDFJBDD_GET_SEGMENTACTIVECOUNT_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSliderVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOHJDFJBDD_GET_ISSLIDERVISIBLE_OFFSET))(this);
		}

		::R3::Observable_1<::System::Boolean>* get_IsSegmentVisible()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOHJDFJBDD_GET_ISSEGMENTVISIBLE_OFFSET))(this);
		}

		::ObservableCollections::ObservableList_1<::KBAIBNKGNKA*>* BPMJEHHMEOC()
		{
			return ((::ObservableCollections::ObservableList_1<::KBAIBNKGNKA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOHJDFJBDD_BPMJEHHMEOC_OFFSET))(this);
		}

		::System::Void DGCDNHLBJGK(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CLOHJDFJBDD_DGCDNHLBJGK_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOHJDFJBDD_DISPOSE_OFFSET))(this);
		}

	};
