#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define KELONCAICPO_LEGDFIPDEGP_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F5900)
#define KELONCAICPO_LEGDFIPDEGP_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xC2F5D20)
#define KELONCAICPO_LEGDFIPDEGP_GET_TEXTPATH_OFFSET UNITYSDK_OFFSET(0xC2F5D90)

inline static constexpr unsigned int KELONCAICPO_LEGDFIPDEGP_TypeDefinitionIndex = 74892;

	class KELONCAICPO_LEGDFIPDEGP : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_LEGDFIPDEGP_CTOR_OFFSET))(this);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_LEGDFIPDEGP_GET_PREFABPATH_OFFSET))(this);
		}

		::System::String* get_TextPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_LEGDFIPDEGP_GET_TEXTPATH_OFFSET))(this);
		}

	};
