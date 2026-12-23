#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GFNAPELNFIC;
namespace System { class Object; }

#define GFNAPELNFIC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20632F80)
#define GFNAPELNFIC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20632FC0)
#define GFNAPELNFIC___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20632FD0)

inline static constexpr unsigned int GFNAPELNFIC___c_TypeDefinitionIndex = 26623;

	class GFNAPELNFIC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x69AE0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFNAPELNFIC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNAPELNFIC___C_CTOR_OFFSET))(this);
		}

		::GFNAPELNFIC* __cctor_b__33_0()
		{
			return ((::GFNAPELNFIC*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFNAPELNFIC___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
