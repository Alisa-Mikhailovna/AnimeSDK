#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
namespace Entitas { class IContext; }

#define OABONKPCGKA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E98C440)
#define OABONKPCGKA_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E98C420)
#define OABONKPCGKA_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E98C400)
#define OABONKPCGKA_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E98C430)
#define OABONKPCGKA_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1E98C410)

inline static constexpr unsigned int OABONKPCGKA_TypeDefinitionIndex = 45297;

	class OABONKPCGKA : public ::System::Object
	{
	public:
		::Entitas::IContext* _Context_k__BackingField; // 0x10
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x18
		::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp OPHKHKGIDBO; // 0x1C
		::System::Int32 MCCIKOBOIEM; // 0x20
		::System::Int32 LFPBDLMKCMA; // 0x24
		::System::Boolean ILNBKHHNHAN; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 ILPHEOBDHOL; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OABONKPCGKA_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OABONKPCGKA_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OABONKPCGKA_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + OABONKPCGKA_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + OABONKPCGKA_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
