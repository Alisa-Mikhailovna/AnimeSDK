#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HKIFIOMLLCE;
namespace System { class Object; }

#define HKIFIOMLLCE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20783DA0)
#define HKIFIOMLLCE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20783DE0)
#define HKIFIOMLLCE___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20783DF0)

inline static constexpr unsigned int HKIFIOMLLCE___c_TypeDefinitionIndex = 27723;

	class HKIFIOMLLCE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x20990);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HKIFIOMLLCE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKIFIOMLLCE___C_CTOR_OFFSET))(this);
		}

		::HKIFIOMLLCE* __cctor_b__28_0()
		{
			return ((::HKIFIOMLLCE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HKIFIOMLLCE___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
