#pragma once
#include "unitysdk/unitysdk.h"
class GGJFAFONDHN;

#define ENVIROMENTSYSTEMV2SPACE_LAYOUTFLOATPROPERTYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x170426C0)
#define ENVIROMENTSYSTEMV2SPACE_LAYOUTFLOATPROPERTYDATA_FCMDLFKMBMH_OFFSET UNITYSDK_OFFSET(0x17042630)

namespace EnviromentSystemV2Space
{
	inline static constexpr unsigned int LayoutFloatPropertyData_TypeDefinitionIndex = 51302;

	class LayoutFloatPropertyData
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENVIROMENTSYSTEMV2SPACE_LAYOUTFLOATPROPERTYDATA_CTOR_OFFSET))(this);
		}

		::GGJFAFONDHN* FCMDLFKMBMH()
		{
			return ((::GGJFAFONDHN*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENVIROMENTSYSTEMV2SPACE_LAYOUTFLOATPROPERTYDATA_FCMDLFKMBMH_OFFSET))(this);
		}

	};
}
