#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GGHEGHCAIEH;
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define PACFJDLCKGC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0D2A60)
#define PACFJDLCKGC_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D2B20)
#define PACFJDLCKGC_LALPGEAJIHF_OFFSET UNITYSDK_OFFSET(0xD0D29C0)

inline static constexpr unsigned int PACFJDLCKGC_TypeDefinitionIndex = 84795;

	class PACFJDLCKGC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACFJDLCKGC_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* LALPGEAJIHF()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PACFJDLCKGC_LALPGEAJIHF_OFFSET))(this);
		}

		::GGHEGHCAIEH* BPLPBPMEODA(::System::UInt32 a1)
		{
			return ((::GGHEGHCAIEH*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PACFJDLCKGC_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
