#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class APDMIIEDMLI_CBCAJHAHHNI;
namespace RPG::GameCore { class MiConditionConfigBase; }

#define FBKEGBAMKEI_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0x170D6630)
#define FBKEGBAMKEI_CTOR_OFFSET UNITYSDK_OFFSET(0x170D6720)

inline static constexpr unsigned int FBKEGBAMKEI_TypeDefinitionIndex = 62371;

	class FBKEGBAMKEI : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBKEGBAMKEI_CTOR_OFFSET))(this);
		}

		::APDMIIEDMLI_CBCAJHAHHNI* BEJAJNEFHIB(::RPG::GameCore::MiConditionConfigBase* a1)
		{
			return ((::APDMIIEDMLI_CBCAJHAHHNI*(*)(::PVOID, ::RPG::GameCore::MiConditionConfigBase*))((::PBYTE)hIl2Cpp + FBKEGBAMKEI_BEJAJNEFHIB_OFFSET))(this, a1);
		}

	};
