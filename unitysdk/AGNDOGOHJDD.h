#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AGNDOGOHJDD_CTOR_OFFSET UNITYSDK_OFFSET(0xF579E30)

inline static constexpr unsigned int AGNDOGOHJDD_TypeDefinitionIndex = 66283;

	class AGNDOGOHJDD : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNDOGOHJDD_CTOR_OFFSET))(this);
		}

	};
