#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JEADDEILJLE;
namespace System { class Object; }

#define JEADDEILJLE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208FC210)
#define JEADDEILJLE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208FC250)
#define JEADDEILJLE___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x208FC260)

inline static constexpr unsigned int JEADDEILJLE___c_TypeDefinitionIndex = 30440;

	class JEADDEILJLE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x459F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JEADDEILJLE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEADDEILJLE___C_CTOR_OFFSET))(this);
		}

		::JEADDEILJLE* __cctor_b__38_0()
		{
			return ((::JEADDEILJLE*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEADDEILJLE___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
