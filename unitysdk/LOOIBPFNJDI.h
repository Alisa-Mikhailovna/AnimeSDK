#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define LOOIBPFNJDI_CLEAR_OFFSET UNITYSDK_OFFSET(0xC7E1CC0)
#define LOOIBPFNJDI_CTOR_OFFSET UNITYSDK_OFFSET(0xC7E1D10)

inline static constexpr unsigned int LOOIBPFNJDI_TypeDefinitionIndex = 50329;

	class LOOIBPFNJDI : public ::System::Object
	{
	public:
		::System::Nullable_1<::System::Boolean> JGNCELNCFOM; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOIBPFNJDI_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOIBPFNJDI_CLEAR_OFFSET))(this);
		}

	};
