#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DLLNHNMMJOM_AABOBBHENBG_CTOR_OFFSET UNITYSDK_OFFSET(0x11683D40)
#define DLLNHNMMJOM_AABOBBHENBG_GET_DESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0x11683CE0)
#define DLLNHNMMJOM_AABOBBHENBG_GET_ENDPROGRESS_OFFSET UNITYSDK_OFFSET(0x11683D20)
#define DLLNHNMMJOM_AABOBBHENBG_GET_STARTPROGRESS_OFFSET UNITYSDK_OFFSET(0x11683D00)
#define DLLNHNMMJOM_AABOBBHENBG_SET_DESIGNLEVEL_OFFSET UNITYSDK_OFFSET(0x11683CF0)
#define DLLNHNMMJOM_AABOBBHENBG_SET_ENDPROGRESS_OFFSET UNITYSDK_OFFSET(0x11683D30)
#define DLLNHNMMJOM_AABOBBHENBG_SET_STARTPROGRESS_OFFSET UNITYSDK_OFFSET(0x11683D10)

inline static constexpr unsigned int DLLNHNMMJOM_AABOBBHENBG_TypeDefinitionIndex = 84401;

	class DLLNHNMMJOM_AABOBBHENBG : public ::System::Object
	{
	public:
		::System::UInt32 _DesignLevel_k__BackingField; // 0x10
		::System::Single _StartProgress_k__BackingField; // 0x14
		::System::Single _EndProgress_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLNHNMMJOM_AABOBBHENBG_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_DesignLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLNHNMMJOM_AABOBBHENBG_GET_DESIGNLEVEL_OFFSET))(this);
		}

		::System::Void set_DesignLevel(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + DLLNHNMMJOM_AABOBBHENBG_SET_DESIGNLEVEL_OFFSET))(this, a1);
		}

		::System::Single get_StartProgress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLNHNMMJOM_AABOBBHENBG_GET_STARTPROGRESS_OFFSET))(this);
		}

		::System::Void set_StartProgress(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DLLNHNMMJOM_AABOBBHENBG_SET_STARTPROGRESS_OFFSET))(this, a1);
		}

		::System::Single get_EndProgress()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DLLNHNMMJOM_AABOBBHENBG_GET_ENDPROGRESS_OFFSET))(this);
		}

		::System::Void set_EndProgress(::System::Single a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DLLNHNMMJOM_AABOBBHENBG_SET_ENDPROGRESS_OFFSET))(this, a1);
		}

	};
