#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKPAHEBOCFF.h"
namespace System { class String; }

#define EBDAMDDGCGK_CTOR_OFFSET UNITYSDK_OFFSET(0x14B25940)
#define EBDAMDDGCGK_GET_ENTITYCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x14B25930)

inline static constexpr unsigned int EBDAMDDGCGK_TypeDefinitionIndex = 82712;

	class EBDAMDDGCGK : public ::FKPAHEBOCFF
	{
	public:
		::System::String* _EntityConfigPath_k__BackingField; // 0x20
		::System::Void _ctor(::System::Int32 a1, ::Il2CppArray<::System::UInt32>* a2, ::System::String* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Il2CppArray<::System::UInt32>*, ::System::String*))((::PBYTE)hIl2Cpp + EBDAMDDGCGK_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::System::String* get_EntityConfigPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBDAMDDGCGK_GET_ENTITYCONFIGPATH_OFFSET))(this);
		}

	};
