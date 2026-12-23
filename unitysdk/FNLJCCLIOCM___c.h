#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FNLJCCLIOCM;
namespace System { class Object; }

#define FNLJCCLIOCM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x205B1600)
#define FNLJCCLIOCM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x205B1630)
#define FNLJCCLIOCM___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x205B1640)

inline static constexpr unsigned int FNLJCCLIOCM___c_TypeDefinitionIndex = 30432;

	class FNLJCCLIOCM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x59E90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FNLJCCLIOCM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJCCLIOCM___C_CTOR_OFFSET))(this);
		}

		::FNLJCCLIOCM* __cctor_b__33_0()
		{
			return ((::FNLJCCLIOCM*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNLJCCLIOCM___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
