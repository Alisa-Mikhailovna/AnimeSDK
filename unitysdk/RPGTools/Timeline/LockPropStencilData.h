#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }

#define RPGTOOLS_TIMELINE_LOCKPROPSTENCILDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFDBD560)

namespace RPGTools::Timeline
{
	inline static constexpr unsigned int LockPropStencilData_TypeDefinitionIndex = 50081;

	class LockPropStencilData : public ::System::Object
	{
	public:
		::System::String* PropUniqueName; // 0x10
		::System::Int32 StencilRef; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPGTOOLS_TIMELINE_LOCKPROPSTENCILDATA_CTOR_OFFSET))(this);
		}

	};
}
