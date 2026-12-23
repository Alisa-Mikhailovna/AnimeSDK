#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG { template <typename T> class PoolList_1; }
namespace RPG::GameCore { class LittleGameCustomLoadConfig; }
namespace RPG::GameCore { class LittleGameEntityConfig; }
namespace RPG::GameCore { class LittleGameEntityVarConfig; }

#define CKOLIMBFFBD_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA422E0)
#define CKOLIMBFFBD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA42430)
#define CKOLIMBFFBD_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA42360)
#define CKOLIMBFFBD_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EA423F0)

inline static constexpr unsigned int CKOLIMBFFBD_TypeDefinitionIndex = 44996;

	class CKOLIMBFFBD : public ::System::Object
	{
	public:
		::RPG::GameCore::LittleGameCustomLoadConfig* LEPGEFCALCH; // 0x10
		::RPG::PoolList_1<::System::UInt32>* EGGCADJJJOD; // 0x18
		::RPG::GameCore::LittleGameEntityConfig* HEOPJACOFPI; // 0x20
		::RPG::GameCore::LittleGameEntityVarConfig* JNEACCAPCHE; // 0x28
		::System::Boolean ANEDAPKOFBC; // 0x30
		::System::Boolean IOBJFEJFLJP; // 0x31
		::System::Byte _padding0[0x2];
		::System::UInt32 BNLCCCCMABF; // 0x34
		::System::Int32 NJGKCPOOHDM; // 0x38
		::System::UInt32 DFEJABODPGM; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOLIMBFFBD_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOLIMBFFBD_CLEAR_OFFSET))(this);
		}

		::System::Void OnAlloc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOLIMBFFBD_ONALLOC_OFFSET))(this);
		}

		::System::Void OnRecycle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKOLIMBFFBD_ONRECYCLE_OFFSET))(this);
		}

	};
