#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CFDNIJHMEND;
namespace System { class Object; }

#define CFDNIJHMEND___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20233050)
#define CFDNIJHMEND___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20233080)
#define CFDNIJHMEND___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20233090)

inline static constexpr unsigned int CFDNIJHMEND___c_TypeDefinitionIndex = 32642;

	class CFDNIJHMEND___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x574E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFDNIJHMEND___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDNIJHMEND___C_CTOR_OFFSET))(this);
		}

		::CFDNIJHMEND* __cctor_b__23_0()
		{
			return ((::CFDNIJHMEND*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDNIJHMEND___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
