#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HGPBONMLNAJ;
namespace System { class Object; }

#define HGPBONMLNAJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20753920)
#define HGPBONMLNAJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20753960)
#define HGPBONMLNAJ___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20753970)

inline static constexpr unsigned int HGPBONMLNAJ___c_TypeDefinitionIndex = 31589;

	class HGPBONMLNAJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1B3B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGPBONMLNAJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPBONMLNAJ___C_CTOR_OFFSET))(this);
		}

		::HGPBONMLNAJ* __cctor_b__33_0()
		{
			return ((::HGPBONMLNAJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPBONMLNAJ___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
