#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EFODGECFLLC;
namespace Entitas { class IContext; }

#define NDDFLGNNMDK_CBIBKBNLIHN_OFFSET UNITYSDK_OFFSET(0x1E9584E0)
#define NDDFLGNNMDK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E958530)
#define NDDFLGNNMDK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E958400)
#define NDDFLGNNMDK_GET_ALLCONTEXTS_OFFSET UNITYSDK_OFFSET(0x1E9585F0)
#define NDDFLGNNMDK_GET_FIVEDIMGAME_OFFSET UNITYSDK_OFFSET(0x1E9585E0)

inline static constexpr unsigned int NDDFLGNNMDK_TypeDefinitionIndex = 43751;

	class NDDFLGNNMDK : public ::System::Object
	{
	public:
		::Il2CppArray<::Entitas::IContext*>* _allContexts_k__BackingField; // 0x10
		::EFODGECFLLC* _fiveDimGame_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDFLGNNMDK_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDFLGNNMDK_CLEAR_OFFSET))(this);
		}

		::System::Void CBIBKBNLIHN()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDFLGNNMDK_CBIBKBNLIHN_OFFSET))(this);
		}

		::EFODGECFLLC* get_fiveDimGame()
		{
			return ((::EFODGECFLLC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDFLGNNMDK_GET_FIVEDIMGAME_OFFSET))(this);
		}

		::Il2CppArray<::Entitas::IContext*>* get_allContexts()
		{
			return ((::Il2CppArray<::Entitas::IContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDFLGNNMDK_GET_ALLCONTEXTS_OFFSET))(this);
		}

	};
