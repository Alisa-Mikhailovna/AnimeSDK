#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MCDOIAPPMBF;
namespace RPG::GameCore { class MiParameterConfigBase; }

#define JLIIPCHKOGK_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0xC164CA0)
#define JLIIPCHKOGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC164E10)

inline static constexpr unsigned int JLIIPCHKOGK_TypeDefinitionIndex = 88393;

	class JLIIPCHKOGK : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIIPCHKOGK_CTOR_OFFSET))(this);
		}

		::MCDOIAPPMBF* BEJAJNEFHIB(::RPG::GameCore::MiParameterConfigBase* a1)
		{
			return ((::MCDOIAPPMBF*(*)(::PVOID, ::RPG::GameCore::MiParameterConfigBase*))((::PBYTE)hIl2Cpp + JLIIPCHKOGK_BEJAJNEFHIB_OFFSET))(this, a1);
		}

	};
