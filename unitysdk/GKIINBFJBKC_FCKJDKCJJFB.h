#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class BangbooVsChenlingWaveConfig; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GKIINBFJBKC_FCKJDKCJJFB_CTOR_OFFSET UNITYSDK_OFFSET(0x17536690)
#define GKIINBFJBKC_FCKJDKCJJFB_ECBADFCFKKE_OFFSET UNITYSDK_OFFSET(0x17536E70)
#define GKIINBFJBKC_FCKJDKCJJFB_GET_SESSIONSTARTTIME_OFFSET UNITYSDK_OFFSET(0x17536E80)
#define GKIINBFJBKC_FCKJDKCJJFB_GET_TOTALTIME_OFFSET UNITYSDK_OFFSET(0x17536E60)
#define GKIINBFJBKC_FCKJDKCJJFB_HACODLPCOEB_OFFSET UNITYSDK_OFFSET(0x17535FB0)
#define GKIINBFJBKC_FCKJDKCJJFB_OAAPCCIOMNE_OFFSET UNITYSDK_OFFSET(0x17536EF0)
#define GKIINBFJBKC_FCKJDKCJJFB_OHPPCNEEKAL_OFFSET UNITYSDK_OFFSET(0x17536E90)

inline static constexpr unsigned int GKIINBFJBKC_FCKJDKCJJFB_TypeDefinitionIndex = 82778;

	class GKIINBFJBKC_FCKJDKCJJFB : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::Single>* OOALPFCMDAG; // 0x10
		::Il2CppArray<::System::Single>* GPFIDGFBONG; // 0x18
		::System::Single _SessionStartTime_k__BackingField; // 0x20
		::System::Single _TotalTime_k__BackingField; // 0x24
		::System::Void _ctor(::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingWaveConfig*>* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::RPG::GameCore::BangbooVsChenlingWaveConfig*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GKIINBFJBKC_FCKJDKCJJFB_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Single get_TotalTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIINBFJBKC_FCKJDKCJJFB_GET_TOTALTIME_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Single>* ECBADFCFKKE()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIINBFJBKC_FCKJDKCJJFB_ECBADFCFKKE_OFFSET))(this);
		}

		::System::Single get_SessionStartTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIINBFJBKC_FCKJDKCJJFB_GET_SESSIONSTARTTIME_OFFSET))(this);
		}

		::System::Single HACODLPCOEB(::System::Single a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GKIINBFJBKC_FCKJDKCJJFB_HACODLPCOEB_OFFSET))(this, a1);
		}

		static ::System::Single OHPPCNEEKAL(::System::Single a1, ::System::Int32 a2)
		{
			return ((::System::Single(*)(::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + GKIINBFJBKC_FCKJDKCJJFB_OHPPCNEEKAL_OFFSET))(a1, a2);
		}

		::System::Single OAAPCCIOMNE(::System::Int32 a1)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GKIINBFJBKC_FCKJDKCJJFB_OAAPCCIOMNE_OFFSET))(this, a1);
		}

	};
