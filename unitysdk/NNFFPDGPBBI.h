#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class DynamicValue; }
namespace System { class Object; }

#define NNFFPDGPBBI_CONVERTBOXED_OFFSET UNITYSDK_OFFSET(0x1ECA2C30)
#define NNFFPDGPBBI_CONVERT_OFFSET UNITYSDK_OFFSET(0x1ECA2B90)
#define NNFFPDGPBBI_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECA2A40)

inline static constexpr unsigned int NNFFPDGPBBI_TypeDefinitionIndex = 45698;

	class NNFFPDGPBBI : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFFPDGPBBI_CTOR_OFFSET))(this);
		}

		::System::Int32 Convert(::RPG::GameCore::DynamicValue* a1)
		{
			return ((::System::Int32(*)(::PVOID, ::RPG::GameCore::DynamicValue*))((::PBYTE)hIl2Cpp + NNFFPDGPBBI_CONVERT_OFFSET))(this, a1);
		}

		::System::Object* ConvertBoxed(::RPG::GameCore::DynamicValue* a1)
		{
			return ((::System::Object*(*)(::PVOID, ::RPG::GameCore::DynamicValue*))((::PBYTE)hIl2Cpp + NNFFPDGPBBI_CONVERTBOXED_OFFSET))(this, a1);
		}

	};
