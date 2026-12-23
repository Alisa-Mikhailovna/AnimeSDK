#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }
namespace System { class Type; }

#define AONLGFLPKDH_BJDILNNNNDK_CTOR_OFFSET UNITYSDK_OFFSET(0x173AC920)
#define AONLGFLPKDH_BJDILNNNNDK_DCJHPPPNFCC_OFFSET UNITYSDK_OFFSET(0x173ABFF0)
#define AONLGFLPKDH_BJDILNNNNDK_GET_HANDLERTYPE_OFFSET UNITYSDK_OFFSET(0x173ACB60)

inline static constexpr unsigned int AONLGFLPKDH_BJDILNNNNDK_TypeDefinitionIndex = 80942;

	class AONLGFLPKDH_BJDILNNNNDK : public ::System::Object
	{
	public:
		::System::Type* _HandlerType_k__BackingField; // 0x10
		::System::Object* EMLNOINPICJ; // 0x18
		::System::Void _ctor(::System::Type* a1, ::System::Object* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Object*))((::PBYTE)hIl2Cpp + AONLGFLPKDH_BJDILNNNNDK_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Object* DCJHPPPNFCC()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AONLGFLPKDH_BJDILNNNNDK_DCJHPPPNFCC_OFFSET))(this);
		}

		::System::Type* get_HandlerType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + AONLGFLPKDH_BJDILNNNNDK_GET_HANDLERTYPE_OFFSET))(this);
		}

	};
