#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AJHEPIMIGBG;
class LPNPMKNMMOK;
class PGOOHIHKHNJ;

#define CGPKPJNOPBG_FKKPPMCBLCD_CLEAR_OFFSET UNITYSDK_OFFSET(0xE02F620)
#define CGPKPJNOPBG_FKKPPMCBLCD_CTOR_OFFSET UNITYSDK_OFFSET(0xE02F6C0)

inline static constexpr unsigned int CGPKPJNOPBG_FKKPPMCBLCD_TypeDefinitionIndex = 58389;

	class CGPKPJNOPBG_FKKPPMCBLCD : public ::System::Object
	{
	public:
		::LPNPMKNMMOK* CKOLMLLMABE; // 0x10
		::PGOOHIHKHNJ* FOOCPPAJOED; // 0x18
		::AJHEPIMIGBG* BJLFPOKNIEL; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGPKPJNOPBG_FKKPPMCBLCD_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGPKPJNOPBG_FKKPPMCBLCD_CLEAR_OFFSET))(this);
		}

	};
