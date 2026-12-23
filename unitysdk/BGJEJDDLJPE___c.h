#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BGJEJDDLJPE;
namespace System { class Object; }

#define BGJEJDDLJPE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEA2590)
#define BGJEJDDLJPE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEA25D0)
#define BGJEJDDLJPE___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x1FEA25E0)

inline static constexpr unsigned int BGJEJDDLJPE___c_TypeDefinitionIndex = 31837;

	class BGJEJDDLJPE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3FBB0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGJEJDDLJPE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJEJDDLJPE___C_CTOR_OFFSET))(this);
		}

		::BGJEJDDLJPE* __cctor_b__28_0()
		{
			return ((::BGJEJDDLJPE*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGJEJDDLJPE___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
