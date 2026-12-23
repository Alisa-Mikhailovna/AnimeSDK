#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DLDDOMMLPBK;
namespace System { class Object; }

#define DLDDOMMLPBK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2038BD20)
#define DLDDOMMLPBK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2038BD60)
#define DLDDOMMLPBK___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x2038BD70)

inline static constexpr unsigned int DLDDOMMLPBK___c_TypeDefinitionIndex = 29246;

	class DLDDOMMLPBK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x209E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DLDDOMMLPBK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDDOMMLPBK___C_CTOR_OFFSET))(this);
		}

		::DLDDOMMLPBK* __cctor_b__18_0()
		{
			return ((::DLDDOMMLPBK*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLDDOMMLPBK___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
