#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGAGNDEHIOI.h"
class EHGIBDJKDFH;
class GIPFFGFJCBF_GNHHMFGNOPA;
class LEEEHNMHAAP;

#define PFIOPFOEHJH_CTOR_OFFSET UNITYSDK_OFFSET(0xD347480)
#define PFIOPFOEHJH_FIADDJLKIGB_OFFSET UNITYSDK_OFFSET(0xD347420)
#define PFIOPFOEHJH__ONBIND_OFFSET UNITYSDK_OFFSET(0xD3473C0)

inline static constexpr unsigned int PFIOPFOEHJH_TypeDefinitionIndex = 74621;

	class PFIOPFOEHJH : public ::AGAGNDEHIOI
	{
	public:
		::EHGIBDJKDFH* MAMNINMDENK; // 0x80
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIOPFOEHJH_CTOR_OFFSET))(this);
		}

		::System::Void _OnBind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFIOPFOEHJH__ONBIND_OFFSET))(this);
		}

		::LEEEHNMHAAP* FIADDJLKIGB(::GIPFFGFJCBF_GNHHMFGNOPA* a1)
		{
			return ((::LEEEHNMHAAP*(*)(::PVOID, ::GIPFFGFJCBF_GNHHMFGNOPA*))((::PBYTE)hIl2Cpp + PFIOPFOEHJH_FIADDJLKIGB_OFFSET))(this, a1);
		}

	};
