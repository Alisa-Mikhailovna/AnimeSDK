#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CFHEKNFNMIP;
namespace System { class Object; }

#define CFHEKNFNMIP___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20237590)
#define CFHEKNFNMIP___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202375D0)
#define CFHEKNFNMIP___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x202375E0)

inline static constexpr unsigned int CFHEKNFNMIP___c_TypeDefinitionIndex = 30931;

	class CFHEKNFNMIP___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x579D0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFHEKNFNMIP___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFHEKNFNMIP___C_CTOR_OFFSET))(this);
		}

		::CFHEKNFNMIP* __cctor_b__23_0()
		{
			return ((::CFHEKNFNMIP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFHEKNFNMIP___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
