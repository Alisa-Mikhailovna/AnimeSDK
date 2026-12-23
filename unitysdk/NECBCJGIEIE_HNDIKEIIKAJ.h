#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
namespace System { class Random; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NECBCJGIEIE_HNDIKEIIKAJ_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x1E74E740)
#define NECBCJGIEIE_HNDIKEIIKAJ_COAHELMPGLI_OFFSET UNITYSDK_OFFSET(0x1E74E650)
#define NECBCJGIEIE_HNDIKEIIKAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E74D890)
#define NECBCJGIEIE_HNDIKEIIKAJ_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x1E74D900)
#define NECBCJGIEIE_HNDIKEIIKAJ_GET_ENDZ_OFFSET UNITYSDK_OFFSET(0x1E74EA50)
#define NECBCJGIEIE_HNDIKEIIKAJ_GET_STARTZ_OFFSET UNITYSDK_OFFSET(0x1E74EA40)
#define NECBCJGIEIE_HNDIKEIIKAJ_HMKMEJHBAGE_OFFSET UNITYSDK_OFFSET(0x1E74E6B0)

inline static constexpr unsigned int NECBCJGIEIE_HNDIKEIIKAJ_TypeDefinitionIndex = 38890;

	class NECBCJGIEIE_HNDIKEIIKAJ : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* KOFMMMDCNAL; // 0x10
		::System::UInt32 _StartZ_k__BackingField; // 0x18
		::System::UInt32 _EndZ_k__BackingField; // 0x1C
		::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + NECBCJGIEIE_HNDIKEIIKAJ_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void EGFCFCBHJJP(::System::ValueTuple_2<::System::UInt32, ::System::UInt32> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::System::UInt32, ::System::UInt32>))((::PBYTE)hIl2Cpp + NECBCJGIEIE_HNDIKEIIKAJ_EGFCFCBHJJP_OFFSET))(this, a1);
		}

		::System::Void AALCFBOGFKP(::System::ValueTuple_2<::System::UInt32, ::System::UInt32> a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::ValueTuple_2<::System::UInt32, ::System::UInt32>))((::PBYTE)hIl2Cpp + NECBCJGIEIE_HNDIKEIIKAJ_AALCFBOGFKP_OFFSET))(this, a1);
		}

		::System::Boolean COAHELMPGLI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NECBCJGIEIE_HNDIKEIIKAJ_COAHELMPGLI_OFFSET))(this);
		}

		::System::ValueTuple_2<::System::UInt32, ::System::UInt32> HMKMEJHBAGE(::System::Random* a1)
		{
			return ((::System::ValueTuple_2<::System::UInt32, ::System::UInt32>(*)(::PVOID, ::System::Random*))((::PBYTE)hIl2Cpp + NECBCJGIEIE_HNDIKEIIKAJ_HMKMEJHBAGE_OFFSET))(this, a1);
		}

		::System::UInt32 get_StartZ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NECBCJGIEIE_HNDIKEIIKAJ_GET_STARTZ_OFFSET))(this);
		}

		::System::UInt32 get_EndZ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NECBCJGIEIE_HNDIKEIIKAJ_GET_ENDZ_OFFSET))(this);
		}

	};
