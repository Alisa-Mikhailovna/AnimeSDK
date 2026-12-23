#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define KELONCAICPO_CAFAOJMKDHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F5910)
#define KELONCAICPO_CAFAOJMKDHJ_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xC2F5950)
#define KELONCAICPO_CAFAOJMKDHJ_GET_TEXTPATH_OFFSET UNITYSDK_OFFSET(0xC2F59C0)

inline static constexpr unsigned int KELONCAICPO_CAFAOJMKDHJ_TypeDefinitionIndex = 74893;

	class KELONCAICPO_CAFAOJMKDHJ : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_CAFAOJMKDHJ_CTOR_OFFSET))(this);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_CAFAOJMKDHJ_GET_PREFABPATH_OFFSET))(this);
		}

		::System::String* get_TextPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_CAFAOJMKDHJ_GET_TEXTPATH_OFFSET))(this);
		}

	};
