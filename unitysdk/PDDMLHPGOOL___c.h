#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PDDMLHPGOOL;
namespace System { class Object; }

#define PDDMLHPGOOL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2009FFA0)
#define PDDMLHPGOOL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2009FFE0)
#define PDDMLHPGOOL___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2009FFF0)

inline static constexpr unsigned int PDDMLHPGOOL___c_TypeDefinitionIndex = 31076;

	class PDDMLHPGOOL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x131B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PDDMLHPGOOL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDMLHPGOOL___C_CTOR_OFFSET))(this);
		}

		::PDDMLHPGOOL* __cctor_b__23_0()
		{
			return ((::PDDMLHPGOOL*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDDMLHPGOOL___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
