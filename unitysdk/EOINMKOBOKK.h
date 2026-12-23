#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KFELGAIGHAP;
namespace System { class String; }

#define EOINMKOBOKK_CTOR_OFFSET UNITYSDK_OFFSET(0x16FA54C0)
#define EOINMKOBOKK_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16FA53F0)

inline static constexpr unsigned int EOINMKOBOKK_TypeDefinitionIndex = 58201;

	class EOINMKOBOKK : public ::System::Object
	{
	public:
		::System::String* DIEKBKFIFLK; // 0x10
		::KFELGAIGHAP* NGEALADFOOA; // 0x18
		::System::Int32 EFEPKLBFGBF; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOINMKOBOKK_CTOR_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOINMKOBOKK_DISPOSE_OFFSET))(this);
		}

	};
