#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IBPHNIBGMPH;
namespace System { class Object; }

#define IBPHNIBGMPH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2080CFF0)
#define IBPHNIBGMPH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2080D030)
#define IBPHNIBGMPH___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2080D040)

inline static constexpr unsigned int IBPHNIBGMPH___c_TypeDefinitionIndex = 31958;

	class IBPHNIBGMPH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x2B210);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IBPHNIBGMPH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPHNIBGMPH___C_CTOR_OFFSET))(this);
		}

		::IBPHNIBGMPH* __cctor_b__23_0()
		{
			return ((::IBPHNIBGMPH*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBPHNIBGMPH___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
