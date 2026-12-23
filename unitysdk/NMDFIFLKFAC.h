#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NKHOKACMDHI;
namespace ObservableCollections { template <typename T> class ObservableList_1; }
namespace R3 { template <typename T> class Observable_1; }

#define NMDFIFLKFAC_CTOR_OFFSET UNITYSDK_OFFSET(0xCD1DE80)
#define NMDFIFLKFAC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCD1DDE0)
#define NMDFIFLKFAC_GET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0xCD1DDA0)
#define NMDFIFLKFAC_GET_MIRACLES_OFFSET UNITYSDK_OFFSET(0xCD1DDC0)
#define NMDFIFLKFAC_SET_MIRACLECOUNT_OFFSET UNITYSDK_OFFSET(0xCD1DDB0)
#define NMDFIFLKFAC_SET_MIRACLES_OFFSET UNITYSDK_OFFSET(0xCD1DDD0)

inline static constexpr unsigned int NMDFIFLKFAC_TypeDefinitionIndex = 86502;

	class NMDFIFLKFAC : public ::System::Object
	{
	public:
		::R3::Observable_1<::System::Int32>* _MiracleCount_k__BackingField; // 0x10
		::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>* _Miracles_k__BackingField; // 0x18
		::System::Boolean GFAMGLFOMGI; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDFIFLKFAC_CTOR_OFFSET))(this);
		}

		::R3::Observable_1<::System::Int32>* get_MiracleCount()
		{
			return ((::R3::Observable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDFIFLKFAC_GET_MIRACLECOUNT_OFFSET))(this);
		}

		::System::Void set_MiracleCount(::R3::Observable_1<::System::Int32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NMDFIFLKFAC_SET_MIRACLECOUNT_OFFSET))(this, a1);
		}

		::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>* get_Miracles()
		{
			return ((::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDFIFLKFAC_GET_MIRACLES_OFFSET))(this);
		}

		::System::Void set_Miracles(::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::ObservableCollections::ObservableList_1<::NKHOKACMDHI*>*))((::PBYTE)hIl2Cpp + NMDFIFLKFAC_SET_MIRACLES_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMDFIFLKFAC_DISPOSE_OFFSET))(this);
		}

	};
