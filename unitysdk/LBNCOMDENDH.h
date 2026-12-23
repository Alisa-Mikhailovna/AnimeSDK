#pragma once
#include "unitysdk/unitysdk.h"
class LOIFHOHCBMH;

#define LBNCOMDENDH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E909010)
#define LBNCOMDENDH_IKLGLKAMCBI_OFFSET UNITYSDK_OFFSET(0x1E908DD0)
#define LBNCOMDENDH_ILABCLOBBPJ_OFFSET UNITYSDK_OFFSET(0x1E908CF0)
#define LBNCOMDENDH_OFMPHGGOLAB_OFFSET UNITYSDK_OFFSET(0x1E908DF0)

inline static constexpr unsigned int LBNCOMDENDH_TypeDefinitionIndex = 44265;

	class LBNCOMDENDH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNCOMDENDH_CTOR_OFFSET))(this);
		}

		::LOIFHOHCBMH* ILABCLOBBPJ()
		{
			return ((::LOIFHOHCBMH*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNCOMDENDH_ILABCLOBBPJ_OFFSET))(this);
		}

		::System::Boolean IKLGLKAMCBI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNCOMDENDH_IKLGLKAMCBI_OFFSET))(this);
		}

		::System::Void OFMPHGGOLAB(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LBNCOMDENDH_OFMPHGGOLAB_OFFSET))(this, a1);
		}

	};
