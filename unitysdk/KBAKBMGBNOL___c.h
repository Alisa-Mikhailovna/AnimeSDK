#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KBAKBMGBNOL;
namespace System { class Object; }

#define KBAKBMGBNOL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x209D8EF0)
#define KBAKBMGBNOL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x209D8F30)
#define KBAKBMGBNOL___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x209D8F40)

inline static constexpr unsigned int KBAKBMGBNOL___c_TypeDefinitionIndex = 32007;

	class KBAKBMGBNOL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x5B320);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBAKBMGBNOL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBAKBMGBNOL___C_CTOR_OFFSET))(this);
		}

		::KBAKBMGBNOL* __cctor_b__33_0()
		{
			return ((::KBAKBMGBNOL*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBAKBMGBNOL___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
