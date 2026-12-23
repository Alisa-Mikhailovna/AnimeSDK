#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DCCKACNEGMA_CTOR_OFFSET UNITYSDK_OFFSET(0xF85D730)
#define DCCKACNEGMA_KJMJDMEHOED_OFFSET UNITYSDK_OFFSET(0xF85D030)
#define DCCKACNEGMA_LEDBJEJCKGJ_OFFSET UNITYSDK_OFFSET(0xF85CF30)

inline static constexpr unsigned int DCCKACNEGMA_TypeDefinitionIndex = 87797;

	class DCCKACNEGMA : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCCKACNEGMA_CTOR_OFFSET))(this);
		}

		::System::Boolean LEDBJEJCKGJ(::System::UInt32 a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DCCKACNEGMA_LEDBJEJCKGJ_OFFSET))(this, a1);
		}

		::System::Void KJMJDMEHOED(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + DCCKACNEGMA_KJMJDMEHOED_OFFSET))(this, a1);
		}

	};
