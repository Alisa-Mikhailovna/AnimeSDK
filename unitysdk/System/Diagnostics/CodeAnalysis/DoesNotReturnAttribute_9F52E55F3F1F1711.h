#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_DIAGNOSTICS_CODEANALYSIS_DOESNOTRETURNATTRIBUTE_9F52E55F3F1F1711_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3EFB80)

namespace System::Diagnostics::CodeAnalysis
{
	inline static constexpr unsigned int DoesNotReturnAttribute_9F52E55F3F1F1711_TypeDefinitionIndex = 10332;

	class DoesNotReturnAttribute_9F52E55F3F1F1711 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_CODEANALYSIS_DOESNOTRETURNATTRIBUTE_9F52E55F3F1F1711_CTOR_OFFSET))(this);
		}

	};
}
