#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNMDBONMFBM.h"
#include "unitysdk/KLLJMEIOCEA.h"
#include "unitysdk/POHHCLONHCI.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class PIKDDAIDDJK;

#define PIKDDAIDDJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F395FB0)
#define PIKDDAIDDJK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F395C30)

inline static constexpr unsigned int PIKDDAIDDJK_TypeDefinitionIndex = 11717;

	class PIKDDAIDDJK : public ::System::Object
	{
	public:
		::Il2CppArray<::FNMDBONMFBM>* DFJAMDAJLBD; // 0x10
		::System::UInt32 EGLHDAMOEMO; // 0x18
		::System::UInt32 PHFMCACHFIJ; // 0x1C
		::System::UInt32 AAGKEBFHLMC; // 0x20
		::System::UInt32 LLDCHLHNADA; // 0x24
		::System::UInt32 HNLDJCPFBGE; // 0x28
		::System::UInt32 GNEMBHJFDIA; // 0x2C
		::POHHCLONHCI JBCBONFABOM; // 0x30
		::KLLJMEIOCEA MPADIDFJBEF; // 0x34
		::System::Boolean AODGNFHAPBL; // 0x38
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIKDDAIDDJK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PIKDDAIDDJK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PIKDDAIDDJK*))((::PBYTE)hIl2Cpp + PIKDDAIDDJK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
