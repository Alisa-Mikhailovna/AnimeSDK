#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/DocumentationSortingAttribute_Level.h"
#include "unitysdk/System/Attribute.h"

#define CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DEA1C0)
#define CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x17DEA1A0)
#define CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x17DEA1B0)

namespace Cinemachine
{
	inline static constexpr unsigned int DocumentationSortingAttribute_TypeDefinitionIndex = 41420;

	class DocumentationSortingAttribute : public ::System::Attribute
	{
	public:
		::Cinemachine::DocumentationSortingAttribute_Level _Category_k__BackingField; // 0x10
		::System::Void _ctor(::Cinemachine::DocumentationSortingAttribute_Level a1)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::DocumentationSortingAttribute_Level))((::PBYTE)hIl2Cpp + CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_CTOR_OFFSET))(this, a1);
		}

		::Cinemachine::DocumentationSortingAttribute_Level get_Category()
		{
			return ((::Cinemachine::DocumentationSortingAttribute_Level(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_GET_CATEGORY_OFFSET))(this);
		}

		::System::Void set_Category(::Cinemachine::DocumentationSortingAttribute_Level a1)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::DocumentationSortingAttribute_Level))((::PBYTE)hIl2Cpp + CINEMACHINE_DOCUMENTATIONSORTINGATTRIBUTE_SET_CATEGORY_OFFSET))(this, a1);
		}

	};
}
