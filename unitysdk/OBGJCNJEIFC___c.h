#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OBGJCNJEIFC;
namespace System { class Object; }

#define OBGJCNJEIFC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF68320)
#define OBGJCNJEIFC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF68360)
#define OBGJCNJEIFC___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x1FF68370)

inline static constexpr unsigned int OBGJCNJEIFC___c_TypeDefinitionIndex = 36267;

	class OBGJCNJEIFC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x62100);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBGJCNJEIFC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGJCNJEIFC___C_CTOR_OFFSET))(this);
		}

		::OBGJCNJEIFC* __cctor_b__48_0()
		{
			return ((::OBGJCNJEIFC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBGJCNJEIFC___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
