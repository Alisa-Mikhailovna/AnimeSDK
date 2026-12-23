#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OBJJEHIKFJC;
namespace System { class Object; }

#define OBJJEHIKFJC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF6B970)
#define OBJJEHIKFJC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF6B9B0)
#define OBJJEHIKFJC___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x1FF6B9C0)

inline static constexpr unsigned int OBJJEHIKFJC___c_TypeDefinitionIndex = 29248;

	class OBJJEHIKFJC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x623D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBJJEHIKFJC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJJEHIKFJC___C_CTOR_OFFSET))(this);
		}

		::OBJJEHIKFJC* __cctor_b__28_0()
		{
			return ((::OBJJEHIKFJC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJJEHIKFJC___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
