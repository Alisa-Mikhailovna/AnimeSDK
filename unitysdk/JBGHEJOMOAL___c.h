#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JBGHEJOMOAL;
namespace System { class Object; }

#define JBGHEJOMOAL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x208D9AE0)
#define JBGHEJOMOAL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x208D9B20)
#define JBGHEJOMOAL___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x208D9B30)

inline static constexpr unsigned int JBGHEJOMOAL___c_TypeDefinitionIndex = 29514;

	class JBGHEJOMOAL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x42450);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBGHEJOMOAL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBGHEJOMOAL___C_CTOR_OFFSET))(this);
		}

		::JBGHEJOMOAL* __cctor_b__23_0()
		{
			return ((::JBGHEJOMOAL*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBGHEJOMOAL___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
