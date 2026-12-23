#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FLKLJKIEEPM;

#define IEOMMCEJKBN_AGHFPPONIEG_OFFSET UNITYSDK_OFFSET(0x1E517E80)
#define IEOMMCEJKBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E51E340)

inline static constexpr unsigned int IEOMMCEJKBN_TypeDefinitionIndex = 43505;

	class IEOMMCEJKBN : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOMMCEJKBN_CTOR_OFFSET))(this);
		}

		::FLKLJKIEEPM* AGHFPPONIEG()
		{
			return ((::FLKLJKIEEPM*(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOMMCEJKBN_AGHFPPONIEG_OFFSET))(this);
		}

	};
