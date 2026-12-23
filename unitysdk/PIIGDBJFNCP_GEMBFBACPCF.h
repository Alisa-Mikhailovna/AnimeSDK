#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PIIGDBJFNCP_GEMBFBACPCF_CTOR_OFFSET UNITYSDK_OFFSET(0xD3AE0B0)

inline static constexpr unsigned int PIIGDBJFNCP_GEMBFBACPCF_TypeDefinitionIndex = 58295;

	class PIIGDBJFNCP_GEMBFBACPCF : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* LGEMLFLOBKL; // 0x10
		::System::UInt32 DOBKKDIECDO; // 0x18
		::System::UInt32 HFLPDCJDIAC; // 0x1C
		::RPG::GameCore::FixPoint LIDEOEDABPL; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIIGDBJFNCP_GEMBFBACPCF_CTOR_OFFSET))(this);
		}

	};
