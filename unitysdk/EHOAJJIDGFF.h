#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DEPCKFHMMHD.h"
class KHNFFHCLLIF;

#define EHOAJJIDGFF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16EAB710)
#define EHOAJJIDGFF_CTOR_OFFSET UNITYSDK_OFFSET(0x16EACCD0)

inline static constexpr unsigned int EHOAJJIDGFF_TypeDefinitionIndex = 65208;

	class EHOAJJIDGFF : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHOAJJIDGFF_CTOR_OFFSET))(this);
		}

		::KHNFFHCLLIF* BPLPBPMEODA(::DEPCKFHMMHD a1)
		{
			return ((::KHNFFHCLLIF*(*)(::PVOID, ::DEPCKFHMMHD))((::PBYTE)hIl2Cpp + EHOAJJIDGFF_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
