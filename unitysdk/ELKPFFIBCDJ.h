#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APDMIIEDMLI_CBCAJHAHHNI;
namespace RPG::GameCore { class MiConditionConfigBase; }

#define ELKPFFIBCDJ_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0x16F32960)
#define ELKPFFIBCDJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F32B00)

inline static constexpr unsigned int ELKPFFIBCDJ_TypeDefinitionIndex = 62377;

	class ELKPFFIBCDJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELKPFFIBCDJ_CTOR_OFFSET))(this);
		}

		::APDMIIEDMLI_CBCAJHAHHNI* BEJAJNEFHIB(::RPG::GameCore::MiConditionConfigBase* a1)
		{
			return ((::APDMIIEDMLI_CBCAJHAHHNI*(*)(::PVOID, ::RPG::GameCore::MiConditionConfigBase*))((::PBYTE)hIl2Cpp + ELKPFFIBCDJ_BEJAJNEFHIB_OFFSET))(this, a1);
		}

	};
