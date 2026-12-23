#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MJMGDLJAJCM;
namespace System { class Object; }

#define MJMGDLJAJCM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C82800)
#define MJMGDLJAJCM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C82840)
#define MJMGDLJAJCM___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20C82850)

inline static constexpr unsigned int MJMGDLJAJCM___c_TypeDefinitionIndex = 30398;

	class MJMGDLJAJCM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x39780);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJMGDLJAJCM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMGDLJAJCM___C_CTOR_OFFSET))(this);
		}

		::MJMGDLJAJCM* __cctor_b__23_0()
		{
			return ((::MJMGDLJAJCM*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJMGDLJAJCM___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
