#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBJANKHLNGO_MNCCGLGNPDE.h"
namespace System { class Type; }

#define OBJANKHLNGO_HFBCKDEPNBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x20E2B8F0)
#define OBJANKHLNGO_HFBCKDEPNBJ_GET_IDTYPE_OFFSET UNITYSDK_OFFSET(0x20E2B890)
#define OBJANKHLNGO_HFBCKDEPNBJ_GET_MESSAGETYPE_OFFSET UNITYSDK_OFFSET(0x20E2B880)
#define OBJANKHLNGO_HFBCKDEPNBJ_HCLODOEGKGI_OFFSET UNITYSDK_OFFSET(0x20E2B960)

inline static constexpr unsigned int OBJANKHLNGO_HFBCKDEPNBJ_TypeDefinitionIndex = 46166;

	class OBJANKHLNGO_HFBCKDEPNBJ
	{
	public:
		::System::Type* _MessageType_k__BackingField; // 0x48
		::System::Void _ctor(::System::Type* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + OBJANKHLNGO_HFBCKDEPNBJ_CTOR_OFFSET))(this, a1);
		}

		::System::Type* get_MessageType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJANKHLNGO_HFBCKDEPNBJ_GET_MESSAGETYPE_OFFSET))(this);
		}

		::System::Type* get_IdType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJANKHLNGO_HFBCKDEPNBJ_GET_IDTYPE_OFFSET))(this);
		}

		::System::Boolean HCLODOEGKGI(::OBJANKHLNGO_MNCCGLGNPDE a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::OBJANKHLNGO_MNCCGLGNPDE))((::PBYTE)hIl2Cpp + OBJANKHLNGO_HFBCKDEPNBJ_HCLODOEGKGI_OFFSET))(this, a1);
		}

	};
