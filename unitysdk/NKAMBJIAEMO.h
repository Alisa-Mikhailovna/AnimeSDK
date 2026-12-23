#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FHICLGHAJLO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NKAMBJIAEMO_CTOR_OFFSET UNITYSDK_OFFSET(0xCCBF480)

inline static constexpr unsigned int NKAMBJIAEMO_TypeDefinitionIndex = 81010;

	class NKAMBJIAEMO : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::Int32>* MCDIHIIMFPC; // 0x10
		::System::Collections::Generic::HashSet_1<::System::Int32>* DBINPDCAMEG; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::FHICLGHAJLO*>* NKKGNBBLJLB; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKAMBJIAEMO_CTOR_OFFSET))(this);
		}

	};
