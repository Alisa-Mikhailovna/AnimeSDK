#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PDDEGIKOPMA;
namespace RPG::Client { class GridFightBonusDropData; }
namespace System { class String; }

#define JGHHPEJDJEO_CGHBELIKMGJ_OFFSET UNITYSDK_OFFSET(0xC099170)
#define JGHHPEJDJEO_CTOR_OFFSET UNITYSDK_OFFSET(0xC098E70)
#define JGHHPEJDJEO_IDBHAGEDEIP_OFFSET UNITYSDK_OFFSET(0xC0992C0)
#define JGHHPEJDJEO_JNACBACPDEM_OFFSET UNITYSDK_OFFSET(0xC099020)

inline static constexpr unsigned int JGHHPEJDJEO_TypeDefinitionIndex = 67113;

	class JGHHPEJDJEO : public ::System::Object
	{
	public:
		::PDDEGIKOPMA* MDOBEIPOEON; // 0x10
		::System::Void _ctor(::RPG::Client::GridFightBonusDropData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::GridFightBonusDropData*))((::PBYTE)hIl2Cpp + JGHHPEJDJEO_CTOR_OFFSET))(this, a1);
		}

		::System::String* JNACBACPDEM()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGHHPEJDJEO_JNACBACPDEM_OFFSET))(this);
		}

		::System::String* CGHBELIKMGJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGHHPEJDJEO_CGHBELIKMGJ_OFFSET))(this);
		}

		::System::String* IDBHAGEDEIP()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGHHPEJDJEO_IDBHAGEDEIP_OFFSET))(this);
		}

	};
