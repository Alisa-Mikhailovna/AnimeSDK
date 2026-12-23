#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define FLJGOMIEFDG_CTOR_OFFSET UNITYSDK_OFFSET(0x17297B80)
#define FLJGOMIEFDG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x17297B60)
#define FLJGOMIEFDG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17297B40)
#define FLJGOMIEFDG_GET_ID_OFFSET UNITYSDK_OFFSET(0x17297B30)
#define FLJGOMIEFDG_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x17297B70)
#define FLJGOMIEFDG_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x17297B50)

inline static constexpr unsigned int FLJGOMIEFDG_TypeDefinitionIndex = 87662;

	class FLJGOMIEFDG : public ::System::Object
	{
	public:
		::System::String* _IconPath_k__BackingField; // 0x10
		::RPG::Client::TextID _Description_k__BackingField; // 0x18
		::System::UInt32 _ID_k__BackingField; // 0x28
		::System::Void _ctor(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FLJGOMIEFDG_CTOR_OFFSET))(this, a1);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FLJGOMIEFDG_GET_ID_OFFSET))(this);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLJGOMIEFDG_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FLJGOMIEFDG_SET_ICONPATH_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Description()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + FLJGOMIEFDG_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Void set_Description(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + FLJGOMIEFDG_SET_DESCRIPTION_OFFSET))(this, a1);
		}

	};
