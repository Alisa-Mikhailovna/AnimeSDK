#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NKHOKACMDHI;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReactiveProperty_1; }

#define EMEPPEFDJMA_CTOR_OFFSET UNITYSDK_OFFSET(0x16F436E0)
#define EMEPPEFDJMA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16F43630)
#define EMEPPEFDJMA_FLGICHHFDPH_OFFSET UNITYSDK_OFFSET(0x16F43620)
#define EMEPPEFDJMA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x16F43600)
#define EMEPPEFDJMA_GET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0x16F435C0)
#define EMEPPEFDJMA_GET_MIRACLES_OFFSET UNITYSDK_OFFSET(0x16F435E0)
#define EMEPPEFDJMA_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0x16F43610)
#define EMEPPEFDJMA_SET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0x16F435D0)
#define EMEPPEFDJMA_SET_MIRACLES_OFFSET UNITYSDK_OFFSET(0x16F435F0)

inline static constexpr unsigned int EMEPPEFDJMA_TypeDefinitionIndex = 86576;

	class EMEPPEFDJMA : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Boolean>* _IsFinished_k__BackingField; // 0x10
		::R3::ReactiveProperty_1<::System::Boolean>* FOLDPNIGGJJ; // 0x18
		::R3::Observable_1<::System::Int32>* _MiracleCount_k__BackingField; // 0x20
		::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>* _Miracles_k__BackingField; // 0x28
		::System::Boolean GFAMGLFOMGI; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMEPPEFDJMA_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Int32>* get_MiracleCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMEPPEFDJMA_GET_MIRACLECOUNT_OFFSET))(this);
		}

		::System::Void set_MiracleCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + EMEPPEFDJMA_SET_MIRACLECOUNT_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>* get_Miracles()
		{
			return ((::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMEPPEFDJMA_GET_MIRACLES_OFFSET))(this);
		}

		::System::Void set_Miracles(::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>*))((::PBYTE)hIl2Cpp + EMEPPEFDJMA_SET_MIRACLES_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* get_IsFinished()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMEPPEFDJMA_GET_ISFINISHED_OFFSET))(this);
		}

		::System::Void set_IsFinished(::R3::Observable_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + EMEPPEFDJMA_SET_ISFINISHED_OFFSET))(this, a1);
		}

		::R3::Observable_1<::System::Boolean>* FLGICHHFDPH()
		{
			return ((::R3::Observable_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMEPPEFDJMA_FLGICHHFDPH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMEPPEFDJMA_DISPOSE_OFFSET))(this);
		}

	};
