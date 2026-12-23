#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/ConditionType.h"
class APDMIIEDMLI_CBCAJHAHHNI;
namespace System { class String; }

#define MKJKIMJKFKP_KIJFEBLEHDL_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E4A20)
#define MKJKIMJKFKP_KIJFEBLEHDL__CREATECONDITION_OFFSET UNITYSDK_OFFSET(0xC9E4A50)

inline static constexpr unsigned int MKJKIMJKFKP_KIJFEBLEHDL_TypeDefinitionIndex = 62329;

	class MKJKIMJKFKP_KIJFEBLEHDL
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKJKIMJKFKP_KIJFEBLEHDL_CTOR_OFFSET))(this);
		}

		::APDMIIEDMLI_CBCAJHAHHNI* _CreateCondition(::RPG::GameCore::ConditionType a1, ::System::String* a2)
		{
			return ((::APDMIIEDMLI_CBCAJHAHHNI*(*)(::PVOID, ::RPG::GameCore::ConditionType, ::System::String*))((::PBYTE)hIl2Cpp + MKJKIMJKFKP_KIJFEBLEHDL__CREATECONDITION_OFFSET))(this, a1, a2);
		}

	};
