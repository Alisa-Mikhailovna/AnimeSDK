#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
namespace System { class String; }

#define DFEMLJFMPMF_CTOR_1_OFFSET UNITYSDK_OFFSET(0x20DF8B50)
#define DFEMLJFMPMF_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF8B40)
#define DFEMLJFMPMF_GET_ID_OFFSET UNITYSDK_OFFSET(0x20DF8BD0)

inline static constexpr unsigned int DFEMLJFMPMF_TypeDefinitionIndex = 45850;

	class DFEMLJFMPMF : public ::System::Attribute
	{
	public:
		::System::String* _ID_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEMLJFMPMF_CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DFEMLJFMPMF_CTOR_1_OFFSET))(this, a1);
		}

		::System::String* get_ID()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEMLJFMPMF_GET_ID_OFFSET))(this);
		}

	};
