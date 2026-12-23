#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }

#define JCGKALKHJAE_FEOKNJKGJJA_CTOR_OFFSET UNITYSDK_OFFSET(0xBFAA9C0)
#define JCGKALKHJAE_FEOKNJKGJJA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBFAAC70)
#define JCGKALKHJAE_FEOKNJKGJJA_GET_ISFOCUSED_OFFSET UNITYSDK_OFFSET(0xBFAAC10)

inline static constexpr unsigned int JCGKALKHJAE_FEOKNJKGJJA_TypeDefinitionIndex = 51890;

	class JCGKALKHJAE_FEOKNJKGJJA : public ::System::Object
	{
	public:
		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* CLAAEKNOKPI; // 0x10
		::System::Void _ctor(::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + JCGKALKHJAE_FEOKNJKGJJA_CTOR_OFFSET))(this, a1);
		}

		::System::Boolean get_IsFocused()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGKALKHJAE_FEOKNJKGJJA_GET_ISFOCUSED_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCGKALKHJAE_FEOKNJKGJJA_DISPOSE_OFFSET))(this);
		}

	};
