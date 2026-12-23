#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLKDDLHNNHH.h"
class AFBIFCALFED;

#define AFBIFCALFED_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDAA0140)
#define AFBIFCALFED_CLEAR_OFFSET UNITYSDK_OFFSET(0xDAA01B0)
#define AFBIFCALFED_CTOR_OFFSET UNITYSDK_OFFSET(0xDAA02E0)
#define AFBIFCALFED_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xDAA0210)

inline static constexpr unsigned int AFBIFCALFED_TypeDefinitionIndex = 69007;

	class AFBIFCALFED : public ::MLKDDLHNNHH
	{
	public:
		::System::Int32 LKELCEMCLED; // 0x20
		::System::Boolean NIKJBBKEFCL; // 0x24
		::System::Boolean COILICFBDCD; // 0x25
		::System::Boolean LEPAFEFDNEN; // 0x26
		::System::Byte _padding0[0x1];
		::System::Int32 GDIMKFNECOK; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBIFCALFED_CTOR_OFFSET))(this);
		}

		static ::AFBIFCALFED* BPLPBPMEODA()
		{
			return ((::AFBIFCALFED*(*)())((::PBYTE)hIl2Cpp + AFBIFCALFED_BPLPBPMEODA_OFFSET))();
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBIFCALFED_CLEAR_OFFSET))(this);
		}

		::System::Void OnExecute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBIFCALFED_ONEXECUTE_OFFSET))(this);
		}

	};
