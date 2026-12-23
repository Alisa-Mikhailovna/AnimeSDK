#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IFOEBJMEFKG_MBAEGDAACAO_CTOR_OFFSET UNITYSDK_OFFSET(0x17A2FD20)
#define IFOEBJMEFKG_MBAEGDAACAO_GET_SHOULDPAUSE_OFFSET UNITYSDK_OFFSET(0x17A2FD00)
#define IFOEBJMEFKG_MBAEGDAACAO_SET_SHOULDPAUSE_OFFSET UNITYSDK_OFFSET(0x17A2FD10)

inline static constexpr unsigned int IFOEBJMEFKG_MBAEGDAACAO_TypeDefinitionIndex = 84132;

	class IFOEBJMEFKG_MBAEGDAACAO : public ::System::Object
	{
	public:
		::System::Boolean _ShouldPause_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOEBJMEFKG_MBAEGDAACAO_CTOR_OFFSET))(this);
		}

		::System::Boolean get_ShouldPause()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IFOEBJMEFKG_MBAEGDAACAO_GET_SHOULDPAUSE_OFFSET))(this);
		}

		::System::Void set_ShouldPause(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IFOEBJMEFKG_MBAEGDAACAO_SET_SHOULDPAUSE_OFFSET))(this, a1);
		}

	};
