#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FMENDGFJIDA;
class GLJKFCBLBBM;
namespace System { class String; }
namespace System { class Type; }

#define FMENDGFJIDA___C__DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172B74B0)
#define FMENDGFJIDA___C__DISPLAYCLASS9_0__ASYNCLOAD_B__0_OFFSET UNITYSDK_OFFSET(0x172B8B50)

inline static constexpr unsigned int FMENDGFJIDA___c__DisplayClass9_0_TypeDefinitionIndex = 51754;

	class FMENDGFJIDA___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::FMENDGFJIDA* __4__this; // 0x18
		::System::Type* type; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMENDGFJIDA___C__DISPLAYCLASS9_0_CTOR_OFFSET))(this);
		}

		::GLJKFCBLBBM* _AsyncLoad_b__0()
		{
			return ((::GLJKFCBLBBM*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMENDGFJIDA___C__DISPLAYCLASS9_0__ASYNCLOAD_B__0_OFFSET))(this);
		}

	};
