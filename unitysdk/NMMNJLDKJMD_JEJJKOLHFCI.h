#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NMMNJLDKJMD_JEJJKOLHFCI_CTOR_OFFSET UNITYSDK_OFFSET(0xCD2E3E0)

inline static constexpr unsigned int NMMNJLDKJMD_JEJJKOLHFCI_TypeDefinitionIndex = 79041;

	class NMMNJLDKJMD_JEJJKOLHFCI : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* EJHODPJIFIN; // 0x10
		::System::String* JDEMDGHJOGM; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMMNJLDKJMD_JEJJKOLHFCI_CTOR_OFFSET))(this);
		}

	};
