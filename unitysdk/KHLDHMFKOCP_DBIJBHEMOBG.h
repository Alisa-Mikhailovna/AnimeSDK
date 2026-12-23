#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OELHAMANGBN;

#define KHLDHMFKOCP_DBIJBHEMOBG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8D74F0)

inline static constexpr unsigned int KHLDHMFKOCP_DBIJBHEMOBG_TypeDefinitionIndex = 44710;

	class KHLDHMFKOCP_DBIJBHEMOBG : public ::System::Object
	{
	public:
		::OELHAMANGBN* CIKPBGDIABO; // 0x10
		::System::UInt32 BNCODJLHDMN; // 0x18
		::System::Boolean JFNHKEKIDKJ; // 0x1C
		::System::Byte _padding0[0x3];
		::System::UInt32 GHEPAPDGJLK; // 0x20
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLDHMFKOCP_DBIJBHEMOBG_CTOR_OFFSET))(this);
		}

	};
