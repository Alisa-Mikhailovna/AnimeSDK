#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MNDMNDKLKIE;
namespace System { class Object; }

#define MNDMNDKLKIE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20CAF180)
#define MNDMNDKLKIE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20CAF1C0)
#define MNDMNDKLKIE___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20CAF1D0)

inline static constexpr unsigned int MNDMNDKLKIE___c_TypeDefinitionIndex = 29109;

	class MNDMNDKLKIE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3DE70);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MNDMNDKLKIE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDMNDKLKIE___C_CTOR_OFFSET))(this);
		}

		::MNDMNDKLKIE* __cctor_b__28_0()
		{
			return ((::MNDMNDKLKIE*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDMNDKLKIE___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
