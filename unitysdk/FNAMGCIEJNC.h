#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLKDDLHNNHH.h"
class FNAMGCIEJNC;

#define FNAMGCIEJNC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x172D4A20)
#define FNAMGCIEJNC_CLEAR_OFFSET UNITYSDK_OFFSET(0x172D4A90)
#define FNAMGCIEJNC_CTOR_OFFSET UNITYSDK_OFFSET(0x172D4BC0)
#define FNAMGCIEJNC_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x172D4AF0)

inline static constexpr unsigned int FNAMGCIEJNC_TypeDefinitionIndex = 68998;

	class FNAMGCIEJNC : public ::MLKDDLHNNHH
	{
	public:
		::System::Boolean NIKJBBKEFCL; // 0x20
		::System::Boolean LEPAFEFDNEN; // 0x21
		::System::Boolean COILICFBDCD; // 0x22
		::System::Byte _padding0[0x1];
		::System::Int32 GDIMKFNECOK; // 0x24
		::System::Int32 LKELCEMCLED; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAMGCIEJNC_CTOR_OFFSET))(this);
		}

		static ::FNAMGCIEJNC* BPLPBPMEODA()
		{
			return ((::FNAMGCIEJNC*(*)())((::PBYTE)hIl2Cpp + FNAMGCIEJNC_BPLPBPMEODA_OFFSET))();
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAMGCIEJNC_CLEAR_OFFSET))(this);
		}

		::System::Void OnExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNAMGCIEJNC_ONEXECUTE_OFFSET))(this);
		}

	};
