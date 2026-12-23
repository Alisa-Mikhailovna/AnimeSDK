#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define RPG_CLIENT_GRIDFIGHTRICHTEXTNODECOMPILER_CTOR_OFFSET UNITYSDK_OFFSET(0xE5E7B50)

namespace RPG::Client
{
	inline static constexpr unsigned int GridFightRichTextNodeCompiler_TypeDefinitionIndex = 68273;

	class GridFightRichTextNodeCompiler : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_GRIDFIGHTRICHTEXTNODECOMPILER_CTOR_OFFSET))(this);
		}

	};
}
