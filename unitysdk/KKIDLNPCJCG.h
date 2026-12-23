#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MCDOIAPPMBF;
namespace RPG::GameCore { class MiParameterConfigBase; }

#define KKIDLNPCJCG_BEJAJNEFHIB_OFFSET UNITYSDK_OFFSET(0xC416820)
#define KKIDLNPCJCG_CTOR_OFFSET UNITYSDK_OFFSET(0xC416920)

inline static constexpr unsigned int KKIDLNPCJCG_TypeDefinitionIndex = 66777;

	class KKIDLNPCJCG : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKIDLNPCJCG_CTOR_OFFSET))(this);
		}

		::MCDOIAPPMBF* BEJAJNEFHIB(::RPG::GameCore::MiParameterConfigBase* a1)
		{
			return ((::MCDOIAPPMBF*(*)(::PVOID, ::RPG::GameCore::MiParameterConfigBase*))((::PBYTE)hIl2Cpp + KKIDLNPCJCG_BEJAJNEFHIB_OFFSET))(this, a1);
		}

	};
