#pragma once
#include "unitysdk/unitysdk.h"
class JCPHKLLKGFA;

#define DPIKBLOHNFH_CTOR_OFFSET UNITYSDK_OFFSET(0x2470940)
#define DPIKBLOHNFH_GET_CELL_OFFSET UNITYSDK_OFFSET(0x1D30)
#define DPIKBLOHNFH_GET_OCCUPIERRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define DPIKBLOHNFH_GET_SUPPORTRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xEE60)
#define DPIKBLOHNFH_NCEGIIHGFPJ_OFFSET UNITYSDK_OFFSET(0x2470970)

inline static constexpr unsigned int DPIKBLOHNFH_TypeDefinitionIndex = 82583;

	struct alignas(8) DPIKBLOHNFH
	{
		::JCPHKLLKGFA* _Cell_k__BackingField; // 0x10
		::System::Int32 _OccupierRuntimeID_k__BackingField; // 0x18
		::System::Int32 _SupportRuntimeID_k__BackingField; // 0x1C
		::System::Void _ctor(::JCPHKLLKGFA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::JCPHKLLKGFA*))((::PBYTE)hIl2Cpp + DPIKBLOHNFH_CTOR_OFFSET))(this, a1);
		}

		::JCPHKLLKGFA* get_Cell()
		{
			return ((::JCPHKLLKGFA*(*)(::PVOID))((::PBYTE)hIl2Cpp + DPIKBLOHNFH_GET_CELL_OFFSET))(this);
		}

		::System::Int32 get_OccupierRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPIKBLOHNFH_GET_OCCUPIERRUNTIMEID_OFFSET))(this);
		}

		::System::Int32 get_SupportRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DPIKBLOHNFH_GET_SUPPORTRUNTIMEID_OFFSET))(this);
		}

		::System::Void NCEGIIHGFPJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPIKBLOHNFH_NCEGIIHGFPJ_OFFSET))(this);
		}

	};
