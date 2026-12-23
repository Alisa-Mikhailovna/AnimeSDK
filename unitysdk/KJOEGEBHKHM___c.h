#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KJOEGEBHKHM;
namespace System { class Object; }

#define KJOEGEBHKHM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A681B0)
#define KJOEGEBHKHM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A681F0)
#define KJOEGEBHKHM___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20A68200)

inline static constexpr unsigned int KJOEGEBHKHM___c_TypeDefinitionIndex = 32622;

	class KJOEGEBHKHM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6AA90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KJOEGEBHKHM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOEGEBHKHM___C_CTOR_OFFSET))(this);
		}

		::KJOEGEBHKHM* __cctor_b__28_0()
		{
			return ((::KJOEGEBHKHM*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJOEGEBHKHM___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
