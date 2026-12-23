#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"

#define LHHCPMMADKG_CTOR_OFFSET UNITYSDK_OFFSET(0xC6A7F00)

inline static constexpr unsigned int LHHCPMMADKG_TypeDefinitionIndex = 57667;

	class LHHCPMMADKG : public ::System::Object
	{
	public:
		::RPG::Client::TextID PJHMJKEIGOA; // 0x10
		::System::Boolean GNDCCBNILML; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 AALPICLABCO; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHHCPMMADKG_CTOR_OFFSET))(this);
		}

	};
