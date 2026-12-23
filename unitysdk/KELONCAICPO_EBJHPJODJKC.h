#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define KELONCAICPO_EBJHPJODJKC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F5920)
#define KELONCAICPO_EBJHPJODJKC_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xC2F5A30)
#define KELONCAICPO_EBJHPJODJKC_GET_TEXTPATH_OFFSET UNITYSDK_OFFSET(0xC2F5AA0)

inline static constexpr unsigned int KELONCAICPO_EBJHPJODJKC_TypeDefinitionIndex = 74894;

	class KELONCAICPO_EBJHPJODJKC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_EBJHPJODJKC_CTOR_OFFSET))(this);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_EBJHPJODJKC_GET_PREFABPATH_OFFSET))(this);
		}

		::System::String* get_TextPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_EBJHPJODJKC_GET_TEXTPATH_OFFSET))(this);
		}

	};
