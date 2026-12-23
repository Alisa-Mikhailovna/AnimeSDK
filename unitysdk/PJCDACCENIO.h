#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APDMIIEDMLI_CBCAJHAHHNI;
namespace RPG::GameCore { class MiConditionConfigBase; }

#define PJCDACCENIO_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0xD3C0BD0)
#define PJCDACCENIO_CTOR_OFFSET UNITYSDK_OFFSET(0xD3C0CC0)

inline static constexpr unsigned int PJCDACCENIO_TypeDefinitionIndex = 62379;

	class PJCDACCENIO : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJCDACCENIO_CTOR_OFFSET))(this);
		}

		::APDMIIEDMLI_CBCAJHAHHNI* BEJAJNEFHIB(::RPG::GameCore::MiConditionConfigBase* a1)
		{
			return ((::APDMIIEDMLI_CBCAJHAHHNI*(*)(::PVOID, ::RPG::GameCore::MiConditionConfigBase*))((::PBYTE)hIl2Cpp + PJCDACCENIO_BEJAJNEFHIB_OFFSET))(this, a1);
		}

	};
