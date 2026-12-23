#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class HNDAOBACJOA;
namespace System { class Object; }

#define HNDAOBACJOA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x207AD2D0)
#define HNDAOBACJOA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x207AD310)
#define HNDAOBACJOA___C___CCTOR_B__68_0_OFFSET UNITYSDK_OFFSET(0x207AD320)

inline static constexpr unsigned int HNDAOBACJOA___c_TypeDefinitionIndex = 26699;

	class HNDAOBACJOA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x25CD0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNDAOBACJOA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDAOBACJOA___C_CTOR_OFFSET))(this);
		}

		::HNDAOBACJOA* __cctor_b__68_0()
		{
			return ((::HNDAOBACJOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNDAOBACJOA___C___CCTOR_B__68_0_OFFSET))(this);
		}

	};
