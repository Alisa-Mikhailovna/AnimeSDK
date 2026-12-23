#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class JIAJFGCHLJE;

#define PGGLHFNEMCN_CTOR_OFFSET UNITYSDK_OFFSET(0xD356480)
#define PGGLHFNEMCN_KMNHKPOABLF_OFFSET UNITYSDK_OFFSET(0xD356390)

inline static constexpr unsigned int PGGLHFNEMCN_TypeDefinitionIndex = 71439;

	class PGGLHFNEMCN : public ::System::Object
	{
	public:
		::JIAJFGCHLJE* MLNKEFHLILL; // 0x10
		::System::Int32 IIDICHNBHGI; // 0x18
		::System::Single GBELCIENEBE; // 0x1C
		::UnityEngine::Vector2Int JKFNNOAMDIM; // 0x20
		::UnityEngine::Vector2 LMEFBDLNLOG; // 0x28
		::System::Boolean ADHKECBDCPC; // 0x30
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 JLHCFHJOBEI; // 0x34
		::UnityEngine::Vector2Int HKIGCKAEJOH; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGLHFNEMCN_CTOR_OFFSET))(this);
		}

		::System::Void KMNHKPOABLF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGLHFNEMCN_KMNHKPOABLF_OFFSET))(this);
		}

	};
