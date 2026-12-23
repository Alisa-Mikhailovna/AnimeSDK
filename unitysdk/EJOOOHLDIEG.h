#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AOPFJGOELGI;
class CNNGOIJMPCP;
class ECDAHDIMKAN;
namespace System { class String; }

#define EJOOOHLDIEG_CTOR_OFFSET UNITYSDK_OFFSET(0x16EFF100)
#define EJOOOHLDIEG_GET_DEFINITION_OFFSET UNITYSDK_OFFSET(0x16EFF0C0)
#define EJOOOHLDIEG_GET_ENTITYCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x16EFF0D0)
#define EJOOOHLDIEG_GET_EVALUATION_OFFSET UNITYSDK_OFFSET(0x16EFF0E0)
#define EJOOOHLDIEG_GET_REPLACEDENTITY_OFFSET UNITYSDK_OFFSET(0x16EFF0F0)

inline static constexpr unsigned int EJOOOHLDIEG_TypeDefinitionIndex = 82598;

	class EJOOOHLDIEG : public ::System::Object
	{
	public:
		::AOPFJGOELGI* _ReplacedEntity_k__BackingField; // 0x10
		::CNNGOIJMPCP* _Definition_k__BackingField; // 0x18
		::System::String* _EntityConfigPath_k__BackingField; // 0x20
		::ECDAHDIMKAN* _Evaluation_k__BackingField; // 0x28
		::System::Void _ctor(::CNNGOIJMPCP* a1, ::System::String* a2, ::ECDAHDIMKAN* a3, ::AOPFJGOELGI* a4)
		{
			return ((::System::Void(*)(::PVOID, ::CNNGOIJMPCP*, ::System::String*, ::ECDAHDIMKAN*, ::AOPFJGOELGI*))((::PBYTE)hIl2Cpp + EJOOOHLDIEG_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}

		::CNNGOIJMPCP* get_Definition()
		{
			return ((::CNNGOIJMPCP*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOOOHLDIEG_GET_DEFINITION_OFFSET))(this);
		}

		::System::String* get_EntityConfigPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOOOHLDIEG_GET_ENTITYCONFIGPATH_OFFSET))(this);
		}

		::ECDAHDIMKAN* get_Evaluation()
		{
			return ((::ECDAHDIMKAN*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOOOHLDIEG_GET_EVALUATION_OFFSET))(this);
		}

		::AOPFJGOELGI* get_ReplacedEntity()
		{
			return ((::AOPFJGOELGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOOOHLDIEG_GET_REPLACEDENTITY_OFFSET))(this);
		}

	};
