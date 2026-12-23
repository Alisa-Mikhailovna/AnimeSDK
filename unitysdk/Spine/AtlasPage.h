#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Format.h"
#include "unitysdk/Spine/TextureFilter.h"
#include "unitysdk/Spine/TextureWrap.h"
#include "unitysdk/System/Object.h"
namespace Spine { class AtlasPage; }
namespace System { class Object; }
namespace System { class String; }

#define SPINE_ATLASPAGE_CLONE_OFFSET UNITYSDK_OFFSET(0x20E49930)
#define SPINE_ATLASPAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x20E47920)

namespace Spine
{
	inline static constexpr unsigned int AtlasPage_TypeDefinitionIndex = 41234;

	class AtlasPage : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Object* rendererObject; // 0x18
		::System::Int32 height; // 0x20
		::Spine::TextureFilter magFilter; // 0x24
		::System::Int32 width; // 0x28
		::Spine::TextureWrap uWrap; // 0x2C
		::Spine::TextureWrap vWrap; // 0x30
		::Spine::Format format; // 0x34
		::System::Boolean pma; // 0x38
		::System::Byte _padding0[0x3];
		::Spine::TextureFilter minFilter; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ATLASPAGE_CTOR_OFFSET))(this);
		}

		::Spine::AtlasPage* Clone()
		{
			return ((::Spine::AtlasPage*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_ATLASPAGE_CLONE_OFFSET))(this);
		}

	};
}
