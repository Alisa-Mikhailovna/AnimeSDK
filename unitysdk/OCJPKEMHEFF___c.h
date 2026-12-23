#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OCJPKEMHEFF;
namespace System { class Object; }

#define OCJPKEMHEFF___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF7BD00)
#define OCJPKEMHEFF___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF7BD40)
#define OCJPKEMHEFF___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x1FF7BD50)

inline static constexpr unsigned int OCJPKEMHEFF___c_TypeDefinitionIndex = 35291;

	class OCJPKEMHEFF___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x63310);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCJPKEMHEFF___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJPKEMHEFF___C_CTOR_OFFSET))(this);
		}

		::OCJPKEMHEFF* __cctor_b__23_0()
		{
			return ((::OCJPKEMHEFF*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCJPKEMHEFF___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
