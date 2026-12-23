#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GOMPCGKKCJE;
class KELONCAICPO_GFOJJIHMNDG;
namespace System { class String; }

#define KELONCAICPO_GFOJJIHMNDG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2F5870)
#define KELONCAICPO_GFOJJIHMNDG_CTOR_OFFSET UNITYSDK_OFFSET(0xC2F5B10)
#define KELONCAICPO_GFOJJIHMNDG_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xC2F5B20)
#define KELONCAICPO_GFOJJIHMNDG_GET_TEXTPATH_OFFSET UNITYSDK_OFFSET(0xC2F5B40)
#define KELONCAICPO_GFOJJIHMNDG_SET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xC2F5B30)
#define KELONCAICPO_GFOJJIHMNDG_SET_TEXTPATH_OFFSET UNITYSDK_OFFSET(0xC2F5B50)

inline static constexpr unsigned int KELONCAICPO_GFOJJIHMNDG_TypeDefinitionIndex = 74897;

	class KELONCAICPO_GFOJJIHMNDG : public ::System::Object
	{
	public:
		::System::String* _PrefabPath_k__BackingField; // 0x10
		::System::String* _TextPath_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_GFOJJIHMNDG_CTOR_OFFSET))(this);
		}

		static ::KELONCAICPO_GFOJJIHMNDG* BPLPBPMEODA(::GOMPCGKKCJE* a1)
		{
			return ((::KELONCAICPO_GFOJJIHMNDG*(*)(::GOMPCGKKCJE*))((::PBYTE)hIl2Cpp + KELONCAICPO_GFOJJIHMNDG_BPLPBPMEODA_OFFSET))(a1);
		}

		::System::String* get_PrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_GFOJJIHMNDG_GET_PREFABPATH_OFFSET))(this);
		}

		::System::Void set_PrefabPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KELONCAICPO_GFOJJIHMNDG_SET_PREFABPATH_OFFSET))(this, a1);
		}

		::System::String* get_TextPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KELONCAICPO_GFOJJIHMNDG_GET_TEXTPATH_OFFSET))(this);
		}

		::System::Void set_TextPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KELONCAICPO_GFOJJIHMNDG_SET_TEXTPATH_OFFSET))(this, a1);
		}

	};
