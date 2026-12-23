#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
class ShaderGroup;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SHADERPROPERTYPROFILE_CTOR_OFFSET UNITYSDK_OFFSET(0xFE5C830)

inline static constexpr unsigned int ShaderPropertyProfile_TypeDefinitionIndex = 49426;

	class ShaderPropertyProfile : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::ShaderGroup*>* shaderGroups; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SHADERPROPERTYPROFILE_CTOR_OFFSET))(this);
		}

	};
