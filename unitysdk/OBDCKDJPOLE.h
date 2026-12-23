#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
namespace System { template <typename T> class Action_1; }

#define OBDCKDJPOLE_CTOR_OFFSET UNITYSDK_OFFSET(0x2CF00)
#define OBDCKDJPOLE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x2A380)
#define OBDCKDJPOLE_GET_HASTRIGGERED_OFFSET UNITYSDK_OFFSET(0x2CD30)
#define OBDCKDJPOLE_GET_LOWERBOUND_OFFSET UNITYSDK_OFFSET(0x1D30)
#define OBDCKDJPOLE_GET_ONTRIGGERED_OFFSET UNITYSDK_OFFSET(0x9AD0)

inline static constexpr unsigned int OBDCKDJPOLE_TypeDefinitionIndex = 82508;

	struct alignas(8) OBDCKDJPOLE
	{
		::RPG::GameCore::FixPoint _LowerBound_k__BackingField; // 0x10
		::System::Boolean _Enabled_k__BackingField; // 0x18
		::System::Boolean _HasTriggered_k__BackingField; // 0x19
		::System::Byte _padding0[0x6];
		::System::Action_1<::OBDCKDJPOLE>* _OnTriggered_k__BackingField; // 0x20
		/*
		::System::Void _ctor(::RPG::GameCore::FixPoint a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Action_1<::OBDCKDJPOLE>* a4)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::FixPoint, ::System::Boolean, ::System::Boolean, ::System::Action_1<::OBDCKDJPOLE>*))((::PBYTE)hIl2Cpp + OBDCKDJPOLE_CTOR_OFFSET))(this, a1, a2, a3, a4);
		}
		*/

		::RPG::GameCore::FixPoint get_LowerBound()
		{
			return ((::RPG::GameCore::FixPoint(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDCKDJPOLE_GET_LOWERBOUND_OFFSET))(this);
		}

		::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDCKDJPOLE_GET_ENABLED_OFFSET))(this);
		}

		::System::Boolean get_HasTriggered()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDCKDJPOLE_GET_HASTRIGGERED_OFFSET))(this);
		}

		/*
		::System::Action_1<::OBDCKDJPOLE>* get_OnTriggered()
		{
			return ((::System::Action_1<::OBDCKDJPOLE>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBDCKDJPOLE_GET_ONTRIGGERED_OFFSET))(this);
		}
		*/

	};
