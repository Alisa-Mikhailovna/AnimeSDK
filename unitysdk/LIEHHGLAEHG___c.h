#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class LIEHHGLAEHG;
namespace System { class Object; }

#define LIEHHGLAEHG___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20B6C5D0)
#define LIEHHGLAEHG___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20B6C610)
#define LIEHHGLAEHG___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x20B6C620)

inline static constexpr unsigned int LIEHHGLAEHG___c_TypeDefinitionIndex = 27754;

	class LIEHHGLAEHG___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1EA90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LIEHHGLAEHG___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHHGLAEHG___C_CTOR_OFFSET))(this);
		}

		::LIEHHGLAEHG* __cctor_b__23_0()
		{
			return ((::LIEHHGLAEHG*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIEHHGLAEHG___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
