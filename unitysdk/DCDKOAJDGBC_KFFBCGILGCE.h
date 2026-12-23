#pragma once
#include "unitysdk/unitysdk.h"

#define DCDKOAJDGBC_KFFBCGILGCE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC0)
#define DCDKOAJDGBC_KFFBCGILGCE_MFBJCBJEAIA_OFFSET UNITYSDK_OFFSET(0x105FA0)
#define DCDKOAJDGBC_KFFBCGILGCE_OEKPCNKPGML_OFFSET UNITYSDK_OFFSET(0x105FF0)

inline static constexpr unsigned int DCDKOAJDGBC_KFFBCGILGCE_TypeDefinitionIndex = 82573;

	struct alignas(4) DCDKOAJDGBC_KFFBCGILGCE
	{
		::System::Int32 MMOGJAANCEO; // 0x10
		::System::Int32 NIEDCCFABCF; // 0x14
		::System::Int32 ELPLIEIMKLP; // 0x18
		::System::Int32 LJDHGFECMHJ; // 0x1C
		::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DCDKOAJDGBC_KFFBCGILGCE_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Int32 MFBJCBJEAIA()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCDKOAJDGBC_KFFBCGILGCE_MFBJCBJEAIA_OFFSET))(this);
		}

		::System::Int32 OEKPCNKPGML(::System::Int32 a1)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DCDKOAJDGBC_KFFBCGILGCE_OEKPCNKPGML_OFFSET))(this, a1);
		}

	};
