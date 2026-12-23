#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class Object; }

#define IFIX_CORE_FIELDADDR_CTOR_OFFSET UNITYSDK_OFFSET(0x1D960F70)

namespace IFix::Core
{
	inline static constexpr unsigned int FieldAddr_TypeDefinitionIndex = 7163;

	class FieldAddr : public ::System::Object
	{
	public:
		::System::Object* Object; // 0x10
		::Il2CppArray<::System::Int32>* FieldIdList; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_FIELDADDR_CTOR_OFFSET))(this);
		}

	};
}
