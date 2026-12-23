#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GFCJIPKABEF;
namespace System { class Object; }

#define GFCJIPKABEF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x206203B0)
#define GFCJIPKABEF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x206203F0)
#define GFCJIPKABEF___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x20620400)

inline static constexpr unsigned int GFCJIPKABEF___c_TypeDefinitionIndex = 36359;

	class GFCJIPKABEF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x68890);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFCJIPKABEF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJIPKABEF___C_CTOR_OFFSET))(this);
		}

		::GFCJIPKABEF* __cctor_b__43_0()
		{
			return ((::GFCJIPKABEF*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFCJIPKABEF___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
