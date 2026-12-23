#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Action; }

#define OKKGEPCDCDD_HNKFCKFDLEN_CTOR_OFFSET UNITYSDK_OFFSET(0xCFDDBB0)
#define OKKGEPCDCDD_HNKFCKFDLEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xCFDE280)

inline static constexpr unsigned int OKKGEPCDCDD_HNKFCKFDLEN_TypeDefinitionIndex = 63072;

	class OKKGEPCDCDD_HNKFCKFDLEN : public ::System::Object
	{
	public:
		::System::Action* PIBCMNAFAME; // 0x10
		::System::Void _ctor(::System::Action* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + OKKGEPCDCDD_HNKFCKFDLEN_CTOR_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKKGEPCDCDD_HNKFCKFDLEN_DISPOSE_OFFSET))(this);
		}

	};
