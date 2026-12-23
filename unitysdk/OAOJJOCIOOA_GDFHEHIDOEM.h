#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OAOJJOCIOOA;

#define OAOJJOCIOOA_GDFHEHIDOEM_CTOR_OFFSET UNITYSDK_OFFSET(0xCDF5ED0)
#define OAOJJOCIOOA_GDFHEHIDOEM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCDF84E0)

inline static constexpr unsigned int OAOJJOCIOOA_GDFHEHIDOEM_TypeDefinitionIndex = 63095;

	class OAOJJOCIOOA_GDFHEHIDOEM : public ::System::Object
	{
	public:
		::OAOJJOCIOOA* KFPAHLICBEI; // 0x10
		::System::Void _ctor(::OAOJJOCIOOA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OAOJJOCIOOA*))((::PBYTE)hIl2Cpp + OAOJJOCIOOA_GDFHEHIDOEM_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAOJJOCIOOA_GDFHEHIDOEM_DISPOSE_OFFSET))(this);
		}

	};
