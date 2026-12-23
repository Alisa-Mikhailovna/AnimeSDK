#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBMFHNMJAE.h"
namespace System { class String; }

#define MCFFNOOEHCI_CTOR_OFFSET UNITYSDK_OFFSET(0xC8A2D40)
#define MCFFNOOEHCI_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC8A2CD0)

inline static constexpr unsigned int MCFFNOOEHCI_TypeDefinitionIndex = 80895;

	class MCFFNOOEHCI : public ::CDBMFHNMJAE
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFFNOOEHCI_CTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCFFNOOEHCI_TOSTRING_OFFSET))(this);
		}

	};
