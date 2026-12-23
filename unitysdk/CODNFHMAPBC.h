#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GHNELMLMMDK;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CODNFHMAPBC_CPKJOMDDKBA_OFFSET UNITYSDK_OFFSET(0xF00A340)
#define CODNFHMAPBC_CTOR_OFFSET UNITYSDK_OFFSET(0xF00A580)

inline static constexpr unsigned int CODNFHMAPBC_TypeDefinitionIndex = 69833;

	class CODNFHMAPBC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODNFHMAPBC_CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::GHNELMLMMDK*>* CPKJOMDDKBA()
		{
			return ((::System::Collections::Generic::List_1<::GHNELMLMMDK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CODNFHMAPBC_CPKJOMDDKBA_OFFSET))(this);
		}

	};
