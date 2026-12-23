#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GJANKOEDMLL_PAEEOMIHBKL_CTOR_OFFSET UNITYSDK_OFFSET(0x174EE280)

inline static constexpr unsigned int GJANKOEDMLL_PAEEOMIHBKL_TypeDefinitionIndex = 76610;

	class GJANKOEDMLL_PAEEOMIHBKL : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* HBLIMNKIPLN; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* PEANIENEKOB; // 0x18
		::System::UInt32 JIDLKIHJLFL; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJANKOEDMLL_PAEEOMIHBKL_CTOR_OFFSET))(this);
		}

	};
