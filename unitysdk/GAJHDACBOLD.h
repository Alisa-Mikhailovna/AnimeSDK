#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class AJCINPHMKLC;
class OKIBCDEFAAM;
namespace Entitas { class IContext; }
namespace RPG::Client::LittleGame { template <typename T> class Services_1; }

#define GAJHDACBOLD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAAB210)
#define GAJHDACBOLD_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EAAB1F0)
#define GAJHDACBOLD_GET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EAAB1D0)
#define GAJHDACBOLD_SET_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1EAAB200)
#define GAJHDACBOLD_SET_OWNERENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x1EAAB1E0)

inline static constexpr unsigned int GAJHDACBOLD_TypeDefinitionIndex = 45303;

	class GAJHDACBOLD : public ::System::Object
	{
	public:
		::AJCINPHMKLC* PIKNNPNABFJ; // 0x10
		::RPG::Client::LittleGame::Services_1<::OKIBCDEFAAM*>* FKGGBEAELPE; // 0x18
		::Entitas::IContext* _Context_k__BackingField; // 0x20
		::System::Int32 _OwnerEntityRuntimeID_k__BackingField; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJHDACBOLD_CTOR_OFFSET))(this);
		}

		::System::Int32 get_OwnerEntityRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJHDACBOLD_GET_OWNERENTITYRUNTIMEID_OFFSET))(this);
		}

		::System::Void set_OwnerEntityRuntimeID(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAJHDACBOLD_SET_OWNERENTITYRUNTIMEID_OFFSET))(this, a1);
		}

		::Entitas::IContext* get_Context()
		{
			return ((::Entitas::IContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + GAJHDACBOLD_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void set_Context(::Entitas::IContext* a1)
		{
			return ((::System::Void(*)(::PVOID, ::Entitas::IContext*))((::PBYTE)hIl2Cpp + GAJHDACBOLD_SET_CONTEXT_OFFSET))(this, a1);
		}

	};
