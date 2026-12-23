#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AEBOHHAHKCI;

#define AEBOHHAHKCI_HEHKOMJBFBO_CTOR_OFFSET UNITYSDK_OFFSET(0xDA80BD0)
#define AEBOHHAHKCI_HEHKOMJBFBO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDA81580)

inline static constexpr unsigned int AEBOHHAHKCI_HEHKOMJBFBO_TypeDefinitionIndex = 82624;

	class AEBOHHAHKCI_HEHKOMJBFBO : public ::System::Object
	{
	public:
		::AEBOHHAHKCI* CFKHNPGEAJA; // 0x10
		::System::Void _ctor(::AEBOHHAHKCI* a1)
		{
			return ((::System::Void(*)(::PVOID, ::AEBOHHAHKCI*))((::PBYTE)hIl2Cpp + AEBOHHAHKCI_HEHKOMJBFBO_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBOHHAHKCI_HEHKOMJBFBO_DISPOSE_OFFSET))(this);
		}

	};
