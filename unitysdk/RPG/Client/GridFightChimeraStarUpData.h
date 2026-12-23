#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTCHIMERASTARUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE41BB20)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightChimeraStarUpData_TypeDefinitionIndex = 68348;

	class GridFightChimeraStarUpData : public ::System::Object
	{
	public:
		::System::Int32 Index; // 0x10
		::System::Boolean GainAll; // 0x14
		::System::Boolean IsNew; // 0x15
		::System::Boolean FromSelectPurchase; // 0x16
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 SelectPurchaseStartPos; // 0x18
		::System::UInt32 Star; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTCHIMERASTARUPDATA_CTOR_OFFSET))(this);
		}

	};
}
