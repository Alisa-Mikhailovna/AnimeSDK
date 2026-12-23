#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AAHEBOHAJEB;
class BICOIIAPJKC;
class GEJIHMNHCBA;

#define DLMADGMDLKD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x116897D0)
#define DLMADGMDLKD_CTOR_OFFSET UNITYSDK_OFFSET(0x116897C0)

inline static constexpr unsigned int DLMADGMDLKD_TypeDefinitionIndex = 88169;

	class DLMADGMDLKD : public ::System::Object
	{
	public:
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x10
		::System::Void _ctor(::BICOIIAPJKC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BICOIIAPJKC*))((::PBYTE)hIl2Cpp + DLMADGMDLKD_CTOR_OFFSET))(this, a1);
		}

		::AAHEBOHAJEB* BPLPBPMEODA(::GEJIHMNHCBA* a1)
		{
			return ((::AAHEBOHAJEB*(*)(::PVOID, ::GEJIHMNHCBA*))((::PBYTE)hIl2Cpp + DLMADGMDLKD_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
