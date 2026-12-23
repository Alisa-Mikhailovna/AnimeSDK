#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class JGDOHOFOFOF;
namespace System { class Object; }

#define JGDOHOFOFOF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20921ED0)
#define JGDOHOFOFOF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20921F00)
#define JGDOHOFOFOF___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x20921F10)

inline static constexpr unsigned int JGDOHOFOFOF___c_TypeDefinitionIndex = 33177;

	class JGDOHOFOFOF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x48EB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JGDOHOFOFOF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDOHOFOFOF___C_CTOR_OFFSET))(this);
		}

		::JGDOHOFOFOF* __cctor_b__38_0()
		{
			return ((::JGDOHOFOFOF*(*)(::PVOID))((::PBYTE)hIl2Cpp + JGDOHOFOFOF___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
