#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class BangbooVsChenlingLevelConfig; }
namespace System { class String; }

#define CEOCAFCLENL_CTOR_OFFSET UNITYSDK_OFFSET(0xDD595C0)
#define CEOCAFCLENL_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDD595A0)
#define CEOCAFCLENL_GET_HOLEID_OFFSET UNITYSDK_OFFSET(0xDD59500)
#define CEOCAFCLENL_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xDD59520)
#define CEOCAFCLENL_GET_LEVELINDEX_OFFSET UNITYSDK_OFFSET(0xDD59540)
#define CEOCAFCLENL_GET_RUNTIMECONFIGPATH_OFFSET UNITYSDK_OFFSET(0xDD59580)
#define CEOCAFCLENL_GET_TOTALLEVELCOUNT_OFFSET UNITYSDK_OFFSET(0xDD59560)
#define CEOCAFCLENL_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xDD595B0)
#define CEOCAFCLENL_SET_HOLEID_OFFSET UNITYSDK_OFFSET(0xDD59510)
#define CEOCAFCLENL_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xDD59530)
#define CEOCAFCLENL_SET_LEVELINDEX_OFFSET UNITYSDK_OFFSET(0xDD59550)
#define CEOCAFCLENL_SET_RUNTIMECONFIGPATH_OFFSET UNITYSDK_OFFSET(0xDD59590)
#define CEOCAFCLENL_SET_TOTALLEVELCOUNT_OFFSET UNITYSDK_OFFSET(0xDD59570)

inline static constexpr unsigned int CEOCAFCLENL_TypeDefinitionIndex = 87844;

	class CEOCAFCLENL : public ::System::Object
	{
	public:
		::RPG::GameCore::BangbooVsChenlingLevelConfig* _Config_k__BackingField; // 0x10
		::System::String* _RuntimeConfigPath_k__BackingField; // 0x18
		::System::Int32 _TotalLevelCount_k__BackingField; // 0x20
		::System::Int32 _LevelIndex_k__BackingField; // 0x24
		::System::UInt32 _HoleID_k__BackingField; // 0x28
		::System::UInt32 _LevelID_k__BackingField; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOCAFCLENL_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_HoleID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOCAFCLENL_GET_HOLEID_OFFSET))(this);
		}

		::System::Void set_HoleID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CEOCAFCLENL_SET_HOLEID_OFFSET))(this, a1);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOCAFCLENL_GET_LEVELID_OFFSET))(this);
		}

		::System::Void set_LevelID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + CEOCAFCLENL_SET_LEVELID_OFFSET))(this, a1);
		}

		::System::Int32 get_LevelIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOCAFCLENL_GET_LEVELINDEX_OFFSET))(this);
		}

		::System::Void set_LevelIndex(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEOCAFCLENL_SET_LEVELINDEX_OFFSET))(this, a1);
		}

		::System::Int32 get_TotalLevelCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOCAFCLENL_GET_TOTALLEVELCOUNT_OFFSET))(this);
		}

		::System::Void set_TotalLevelCount(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CEOCAFCLENL_SET_TOTALLEVELCOUNT_OFFSET))(this, a1);
		}

		::System::String* get_RuntimeConfigPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOCAFCLENL_GET_RUNTIMECONFIGPATH_OFFSET))(this);
		}

		::System::Void set_RuntimeConfigPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CEOCAFCLENL_SET_RUNTIMECONFIGPATH_OFFSET))(this, a1);
		}

		::RPG::GameCore::BangbooVsChenlingLevelConfig* get_Config()
		{
			return ((::RPG::GameCore::BangbooVsChenlingLevelConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEOCAFCLENL_GET_CONFIG_OFFSET))(this);
		}

		::System::Void set_Config(::RPG::GameCore::BangbooVsChenlingLevelConfig* a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::BangbooVsChenlingLevelConfig*))((::PBYTE)hIl2Cpp + CEOCAFCLENL_SET_CONFIG_OFFSET))(this, a1);
		}

	};
