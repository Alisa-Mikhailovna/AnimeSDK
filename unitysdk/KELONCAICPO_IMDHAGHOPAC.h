#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define KELONCAICPO_IMDHAGHOPAC_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F5940)
#define KELONCAICPO_IMDHAGHOPAC_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xC2F5C40)
#define KELONCAICPO_IMDHAGHOPAC_GET_TEXTPATH_OFFSET UNITYSDK_OFFSET(0xC2F5CB0)

inline static constexpr unsigned int KELONCAICPO_IMDHAGHOPAC_TypeDefinitionIndex = 74896;

	class KELONCAICPO_IMDHAGHOPAC : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_IMDHAGHOPAC_CTOR_OFFSET))(this);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_IMDHAGHOPAC_GET_PREFABPATH_OFFSET))(this);
		}

		::System::String* get_TextPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_IMDHAGHOPAC_GET_TEXTPATH_OFFSET))(this);
		}

	};
