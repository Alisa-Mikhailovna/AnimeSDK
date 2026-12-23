#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class GridFightBonusDropData; }
namespace System { class String; }

#define LEPMKKLGDID_CGHBELIKMGJ_OFFSET UNITYSDK_OFFSET(0xC642330)
#define LEPMKKLGDID_CTOR_OFFSET UNITYSDK_OFFSET(0xC642230)
#define LEPMKKLGDID_IDBHAGEDEIP_OFFSET UNITYSDK_OFFSET(0xC642380)
#define LEPMKKLGDID_JNACBACPDEM_OFFSET UNITYSDK_OFFSET(0xC642240)

inline static constexpr unsigned int LEPMKKLGDID_TypeDefinitionIndex = 67111;

	class LEPMKKLGDID : public ::System::Object
	{
	public:
		::RPG::Client::GridFightBonusDropData* MOJNEAEIHAB; // 0x10
		::System::Void _ctor(::RPG::Client::GridFightBonusDropData* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::GridFightBonusDropData*))((::PBYTE)hIl2Cpp + LEPMKKLGDID_CTOR_OFFSET))(this, a1);
		}

		::System::String* JNACBACPDEM()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPMKKLGDID_JNACBACPDEM_OFFSET))(this);
		}

		::System::String* CGHBELIKMGJ()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPMKKLGDID_CGHBELIKMGJ_OFFSET))(this);
		}

		::System::String* IDBHAGEDEIP()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEPMKKLGDID_IDBHAGEDEIP_OFFSET))(this);
		}

	};
