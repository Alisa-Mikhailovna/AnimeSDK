#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class PPGBKMBDMIK;
namespace System { class Object; }

#define PPGBKMBDMIK___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x201533D0)
#define PPGBKMBDMIK___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20153410)
#define PPGBKMBDMIK___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20153420)

inline static constexpr unsigned int PPGBKMBDMIK___c_TypeDefinitionIndex = 32196;

	class PPGBKMBDMIK___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x29BD0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PPGBKMBDMIK___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPGBKMBDMIK___C_CTOR_OFFSET))(this);
		}

		::PPGBKMBDMIK* __cctor_b__33_0()
		{
			return ((::PPGBKMBDMIK*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPGBKMBDMIK___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
