#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FLAIJDHDEBI;
namespace System { class Object; }

#define FLAIJDHDEBI___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2058CD60)
#define FLAIJDHDEBI___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2058CDA0)
#define FLAIJDHDEBI___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x2058CDB0)

inline static constexpr unsigned int FLAIJDHDEBI___c_TypeDefinitionIndex = 33159;

	class FLAIJDHDEBI___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x56FB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FLAIJDHDEBI___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAIJDHDEBI___C_CTOR_OFFSET))(this);
		}

		::FLAIJDHDEBI* __cctor_b__33_0()
		{
			return ((::FLAIJDHDEBI*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLAIJDHDEBI___C___CCTOR_B__33_0_OFFSET))(this);
		}

	};
