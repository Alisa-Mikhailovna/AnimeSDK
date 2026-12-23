#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define KELONCAICPO_IJGMPKKHMPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F5930)
#define KELONCAICPO_IJGMPKKHMPJ_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xC2F5B60)
#define KELONCAICPO_IJGMPKKHMPJ_GET_TEXTPATH_OFFSET UNITYSDK_OFFSET(0xC2F5BD0)

inline static constexpr unsigned int KELONCAICPO_IJGMPKKHMPJ_TypeDefinitionIndex = 74895;

	class KELONCAICPO_IJGMPKKHMPJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_IJGMPKKHMPJ_CTOR_OFFSET))(this);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_IJGMPKKHMPJ_GET_PREFABPATH_OFFSET))(this);
		}

		::System::String* get_TextPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_IJGMPKKHMPJ_GET_TEXTPATH_OFFSET))(this);
		}

	};
