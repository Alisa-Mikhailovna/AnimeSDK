#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EPAIKOHMLDK;
namespace System { class Object; }

#define EPAIKOHMLDK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204B68E0)
#define EPAIKOHMLDK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x204B6920)
#define EPAIKOHMLDK___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x204B6930)

inline static constexpr unsigned int EPAIKOHMLDK___c_TypeDefinitionIndex = 32923;

	class EPAIKOHMLDK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3FB70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EPAIKOHMLDK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPAIKOHMLDK___C_CTOR_OFFSET))(this);
		}

		::EPAIKOHMLDK* __cctor_b__23_0()
		{
			return ((::EPAIKOHMLDK*(*)(::PVOID))((::PBYTE)hIl2Cpp + EPAIKOHMLDK___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
