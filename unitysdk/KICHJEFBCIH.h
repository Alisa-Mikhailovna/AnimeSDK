#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KICHJEFBCIH_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E8F8580)
#define KICHJEFBCIH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8F85D0)
#define KICHJEFBCIH_LGEGPGKNFOO_OFFSET UNITYSDK_OFFSET(0x1E8F8570)

inline static constexpr unsigned int KICHJEFBCIH_TypeDefinitionIndex = 45149;

	class KICHJEFBCIH : public ::System::Object
	{
	public:
		::System::Boolean KMGIHDHMBJB; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 MCOFIICMFCJ; // 0x14
		::System::Int32 MNMHMECGDAK; // 0x18
		::System::Single NGOBPILMMNH; // 0x1C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KICHJEFBCIH_CTOR_OFFSET))(this);
		}

		::System::Boolean LGEGPGKNFOO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KICHJEFBCIH_LGEGPGKNFOO_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KICHJEFBCIH_CLEAR_OFFSET))(this);
		}

	};
