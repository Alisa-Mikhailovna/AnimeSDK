#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FLHCGOFNPLA;
namespace System { class Object; }

#define FLHCGOFNPLA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20594A40)
#define FLHCGOFNPLA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20594A80)
#define FLHCGOFNPLA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x20594A90)

inline static constexpr unsigned int FLHCGOFNPLA___c_TypeDefinitionIndex = 30176;

	class FLHCGOFNPLA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x57680);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLHCGOFNPLA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHCGOFNPLA___C_CTOR_OFFSET))(this);
		}

		::FLHCGOFNPLA* __cctor_b__33_0()
		{
			return ((::FLHCGOFNPLA*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLHCGOFNPLA___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
