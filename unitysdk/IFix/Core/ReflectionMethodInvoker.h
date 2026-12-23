#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFix/Core/ValueType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/IFix/Core/Call.h"
namespace IFix::Core { class TypeInfo; }
namespace IFix::Core { class VirtualMachine; }
namespace System { class Type; }
namespace System::Reflection { class ConstructorInfo; }
namespace System::Reflection { class MethodBase; }

#define IFIX_CORE_REFLECTIONMETHODINVOKER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D973350)
#define IFIX_CORE_REFLECTIONMETHODINVOKER_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1D9741D0)
#define IFIX_CORE_REFLECTIONMETHODINVOKER_INVOKE_OFFSET UNITYSDK_OFFSET(0x1D974290)
#define IFIX_CORE_REFLECTIONMETHODINVOKER_ISWRITABLEVALUETYPETHISREFERENCE_OFFSET UNITYSDK_OFFSET(0x1D974270)

namespace IFix::Core
{
	inline static constexpr unsigned int ReflectionMethodInvoker_TypeDefinitionIndex = 7154;

	class ReflectionMethodInvoker : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Boolean>* refFlags; // 0x10
		::IFix::Core::TypeInfo* retTypeInfo; // 0x18
		::System::Reflection::ConstructorInfo* ctor; // 0x20
		::System::Reflection::MethodBase* method; // 0x28
		::Il2CppArray<::System::Boolean>* outFlags; // 0x30
		::Il2CppArray<::System::Type*>* rawTypes; // 0x38
		::System::Type* mDeclaringType; // 0x40
		::System::Type* returnType; // 0x48
		::System::Int32 paramCount; // 0x50
		::System::Boolean IsConstructor; // 0x54
		::System::Boolean hasThis; // 0x55
		::System::Boolean IsDirectCall; // 0x56
		::System::Boolean hasReturn; // 0x57
		::System::Boolean isNullableHasValue; // 0x58
		::System::Boolean isNullableValue; // 0x59
		::System::Void _ctor(::System::Reflection::MethodBase* a1, ::System::Boolean a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::MethodBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_CORE_REFLECTIONMETHODINVOKER_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Type* get_DeclaringType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIX_CORE_REFLECTIONMETHODINVOKER_GET_DECLARINGTYPE_OFFSET))(this);
		}

		static ::System::Boolean isWritableValueTypeThisReference(::IFix::Core::ValueType a1)
		{
			return ((::System::Boolean(*)(::IFix::Core::ValueType))((::PBYTE)hIl2Cpp + IFIX_CORE_REFLECTIONMETHODINVOKER_ISWRITABLEVALUETYPETHISREFERENCE_OFFSET))(a1);
		}

		::System::Void Invoke(::IFix::Core::VirtualMachine* a1, ::IFix::Core::Call a2, ::System::Boolean a3)
		{
			return ((::System::Void(*)(::PVOID, ::IFix::Core::VirtualMachine*, ::IFix::Core::Call, ::System::Boolean))((::PBYTE)hIl2Cpp + IFIX_CORE_REFLECTIONMETHODINVOKER_INVOKE_OFFSET))(this, a1, a2, a3);
		}

	};
}
