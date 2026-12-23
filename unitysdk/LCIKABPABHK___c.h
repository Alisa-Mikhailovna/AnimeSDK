#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LCIKABPABHK;
namespace System { class Object; }

#define LCIKABPABHK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B097C0)
#define LCIKABPABHK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B09800)
#define LCIKABPABHK___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20B09810)

inline static constexpr unsigned int LCIKABPABHK___c_TypeDefinitionIndex = 29244;

	class LCIKABPABHK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xF630);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCIKABPABHK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIKABPABHK___C_CTOR_OFFSET))(this);
		}

		::LCIKABPABHK* __cctor_b__28_0()
		{
			return ((::LCIKABPABHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCIKABPABHK___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
