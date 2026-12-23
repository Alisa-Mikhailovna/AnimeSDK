#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FKCNEPIJJAO;
namespace System { class Object; }

#define FKCNEPIJJAO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20583D10)
#define FKCNEPIJJAO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20583D50)
#define FKCNEPIJJAO___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20583D60)

inline static constexpr unsigned int FKCNEPIJJAO___c_TypeDefinitionIndex = 30263;

	class FKCNEPIJJAO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x55D60);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FKCNEPIJJAO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCNEPIJJAO___C_CTOR_OFFSET))(this);
		}

		::FKCNEPIJJAO* __cctor_b__38_0()
		{
			return ((::FKCNEPIJJAO*(*)(::PVOID))((::PBYTE)hIl2Cpp + FKCNEPIJJAO___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
