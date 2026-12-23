#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DBEDDCLKNFC;

#define DBEDDCLKNFC_IGCKKEGJLNI_CTOR_OFFSET UNITYSDK_OFFSET(0xF5CD5D0)
#define DBEDDCLKNFC_IGCKKEGJLNI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF5D01C0)

inline static constexpr unsigned int DBEDDCLKNFC_IGCKKEGJLNI_TypeDefinitionIndex = 52144;

	class DBEDDCLKNFC_IGCKKEGJLNI : public ::System::Object
	{
	public:
		::DBEDDCLKNFC* JNGDDKMLMII; // 0x10
		::System::Int32 EGHFBKJNALD; // 0x18
		::System::Void _ctor(::DBEDDCLKNFC* a1, ::System::Int32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::DBEDDCLKNFC*, ::System::Int32))((::PBYTE)hIl2Cpp + DBEDDCLKNFC_IGCKKEGJLNI_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBEDDCLKNFC_IGCKKEGJLNI_DISPOSE_OFFSET))(this);
		}

	};
