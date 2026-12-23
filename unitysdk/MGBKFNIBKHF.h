#pragma once
#include "unitysdk/unitysdk.h"
class OOJKAGHIAOC;
namespace System { class String; }

#define MGBKFNIBKHF_GET_ID_OFFSET UNITYSDK_OFFSET(0x1D30)
#define MGBKFNIBKHF_GET_TRANSITIONFACTORY_OFFSET UNITYSDK_OFFSET(0x1D40)
#define MGBKFNIBKHF_SET_ID_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define MGBKFNIBKHF_SET_TRANSITIONFACTORY_OFFSET UNITYSDK_OFFSET(0x9AC0)

inline static constexpr unsigned int MGBKFNIBKHF_TypeDefinitionIndex = 85213;

	struct alignas(8) MGBKFNIBKHF
	{
		::System::String* _Id_k__BackingField; // 0x10
		::OOJKAGHIAOC* _TransitionFactory_k__BackingField; // 0x18
		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBKFNIBKHF_GET_ID_OFFSET))(this);
		}

		::System::Void set_Id(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MGBKFNIBKHF_SET_ID_OFFSET))(this, a1);
		}

		::OOJKAGHIAOC* get_TransitionFactory()
		{
			return ((::OOJKAGHIAOC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGBKFNIBKHF_GET_TRANSITIONFACTORY_OFFSET))(this);
		}

		::System::Void set_TransitionFactory(::OOJKAGHIAOC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OOJKAGHIAOC*))((::PBYTE)hIl2Cpp + MGBKFNIBKHF_SET_TRANSITIONFACTORY_OFFSET))(this, a1);
		}

	};
