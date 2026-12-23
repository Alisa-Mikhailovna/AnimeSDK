#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LHHEGNEBMLN;
class PIOFKDHFGIF;

#define OPFPIKNCBKG_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B4050)
#define OPFPIKNCBKG_GOHAJILHKPL_OFFSET UNITYSDK_OFFSET(0xD0B3F70)
#define OPFPIKNCBKG_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD0B3EC0)

inline static constexpr unsigned int OPFPIKNCBKG_TypeDefinitionIndex = 63578;

	class OPFPIKNCBKG : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPFPIKNCBKG_CTOR_OFFSET))(this);
		}

		static ::System::Void KPJGDHLENIP()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OPFPIKNCBKG_KPJGDHLENIP_OFFSET))();
		}

		static ::PIOFKDHFGIF* GOHAJILHKPL(::LHHEGNEBMLN* a1)
		{
			return ((::PIOFKDHFGIF*(*)(::LHHEGNEBMLN*))((::PBYTE)hIl2Cpp + OPFPIKNCBKG_GOHAJILHKPL_OFFSET))(a1);
		}

	};
