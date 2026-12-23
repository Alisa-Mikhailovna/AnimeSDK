#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KJAMNOGFAMJ;
namespace System { class Object; }

#define KJAMNOGFAMJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A5CD50)
#define KJAMNOGFAMJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A5CD80)
#define KJAMNOGFAMJ___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20A5CD90)

inline static constexpr unsigned int KJAMNOGFAMJ___c_TypeDefinitionIndex = 34500;

	class KJAMNOGFAMJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6A270);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJAMNOGFAMJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAMNOGFAMJ___C_CTOR_OFFSET))(this);
		}

		::KJAMNOGFAMJ* __cctor_b__28_0()
		{
			return ((::KJAMNOGFAMJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAMNOGFAMJ___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
