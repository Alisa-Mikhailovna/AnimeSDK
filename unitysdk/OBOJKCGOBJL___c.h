#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OBOJKCGOBJL;
namespace System { class Object; }

#define OBOJKCGOBJL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF6F850)
#define OBOJKCGOBJL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF6F890)
#define OBOJKCGOBJL___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x1FF6F8A0)

inline static constexpr unsigned int OBOJKCGOBJL___c_TypeDefinitionIndex = 31331;

	class OBOJKCGOBJL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x62660);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OBOJKCGOBJL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOJKCGOBJL___C_CTOR_OFFSET))(this);
		}

		::OBOJKCGOBJL* __cctor_b__28_0()
		{
			return ((::OBOJKCGOBJL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBOJKCGOBJL___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
