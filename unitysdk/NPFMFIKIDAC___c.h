#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NPFMFIKIDAC;
namespace System { class Object; }

#define NPFMFIKIDAC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF51120)
#define NPFMFIKIDAC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF51160)
#define NPFMFIKIDAC___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x1FF51170)

inline static constexpr unsigned int NPFMFIKIDAC___c_TypeDefinitionIndex = 27747;

	class NPFMFIKIDAC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x601C0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPFMFIKIDAC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFMFIKIDAC___C_CTOR_OFFSET))(this);
		}

		::NPFMFIKIDAC* __cctor_b__23_0()
		{
			return ((::NPFMFIKIDAC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFMFIKIDAC___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
