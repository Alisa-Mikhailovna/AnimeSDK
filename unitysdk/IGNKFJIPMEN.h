#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define IGNKFJIPMEN_CTOR_OFFSET UNITYSDK_OFFSET(0x20D79E40)
#define IGNKFJIPMEN_EOJBCLHBEGA_OFFSET UNITYSDK_OFFSET(0x20DAF040)

inline static constexpr unsigned int IGNKFJIPMEN_TypeDefinitionIndex = 36959;

	class IGNKFJIPMEN : public ::System::Object
	{
	public:
		::System::String* FMKLNIIEDCM; // 0x10
		::System::String* IIMPLGFMIBK; // 0x18
		::System::String* NHHLMDLDMIL; // 0x20
		::System::String* CANHPBEBAML; // 0x28
		::System::String* OGHKHLCKFOG; // 0x30
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGNKFJIPMEN_CTOR_OFFSET))(this);
		}

		::System::String* EOJBCLHBEGA()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IGNKFJIPMEN_EOJBCLHBEGA_OFFSET))(this);
		}

	};
