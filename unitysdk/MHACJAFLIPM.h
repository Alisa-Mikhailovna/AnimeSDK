#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooPreparationKind.h"
#include "unitysdk/System/Object.h"

#define MHACJAFLIPM_CTOR_OFFSET UNITYSDK_OFFSET(0xC96A9A0)
#define MHACJAFLIPM_FAMLEBAFFBA_OFFSET UNITYSDK_OFFSET(0xC96A940)
#define MHACJAFLIPM_GET_ALLOWSMANUALREMOVAL_OFFSET UNITYSDK_OFFSET(0xC96A980)
#define MHACJAFLIPM_GET_KIND_OFFSET UNITYSDK_OFFSET(0xC96A8D0)
#define MHACJAFLIPM_KPGODAEJIMM_OFFSET UNITYSDK_OFFSET(0xC96A8F0)
#define MHACJAFLIPM_SET_ALLOWSMANUALREMOVAL_OFFSET UNITYSDK_OFFSET(0xC96A990)
#define MHACJAFLIPM_SET_KIND_OFFSET UNITYSDK_OFFSET(0xC96A8E0)

inline static constexpr unsigned int MHACJAFLIPM_TypeDefinitionIndex = 87863;

	class MHACJAFLIPM : public ::System::Object
	{
	public:
		::System::Boolean _AllowsManualRemoval_k__BackingField; // 0x10
		::System::Byte _padding0[0x3];
		::RPG::Client::ActivityBangboo::BangbooPreparationKind _Kind_k__BackingField; // 0x14
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHACJAFLIPM_CTOR_OFFSET))(this);
		}

		::RPG::Client::ActivityBangboo::BangbooPreparationKind get_Kind()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooPreparationKind(*)(::PVOID))((::PBYTE)hIl2Cpp + MHACJAFLIPM_GET_KIND_OFFSET))(this);
		}

		::System::Void set_Kind(::RPG::Client::ActivityBangboo::BangbooPreparationKind a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::ActivityBangboo::BangbooPreparationKind))((::PBYTE)hIl2Cpp + MHACJAFLIPM_SET_KIND_OFFSET))(this, a1);
		}

		::System::Boolean KPGODAEJIMM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHACJAFLIPM_KPGODAEJIMM_OFFSET))(this);
		}

		::System::Boolean FAMLEBAFFBA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHACJAFLIPM_FAMLEBAFFBA_OFFSET))(this);
		}

		::System::Boolean get_AllowsManualRemoval()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHACJAFLIPM_GET_ALLOWSMANUALREMOVAL_OFFSET))(this);
		}

		::System::Void set_AllowsManualRemoval(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MHACJAFLIPM_SET_ALLOWSMANUALREMOVAL_OFFSET))(this, a1);
		}

	};
