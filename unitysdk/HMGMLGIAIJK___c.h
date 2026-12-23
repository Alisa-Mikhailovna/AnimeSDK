#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HMGMLGIAIJK;
namespace System { class Object; }

#define HMGMLGIAIJK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x207A0AF0)
#define HMGMLGIAIJK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x207A0B30)
#define HMGMLGIAIJK___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x207A0B40)

inline static constexpr unsigned int HMGMLGIAIJK___c_TypeDefinitionIndex = 31787;

	class HMGMLGIAIJK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x23F20);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HMGMLGIAIJK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMGMLGIAIJK___C_CTOR_OFFSET))(this);
		}

		::HMGMLGIAIJK* __cctor_b__23_0()
		{
			return ((::HMGMLGIAIJK*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMGMLGIAIJK___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
