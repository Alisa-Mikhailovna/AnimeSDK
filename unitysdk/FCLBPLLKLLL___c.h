#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCLBPLLKLLL;
namespace System { class Object; }

#define FCLBPLLKLLL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x205046E0)
#define FCLBPLLKLLL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20504720)
#define FCLBPLLKLLL___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20504730)

inline static constexpr unsigned int FCLBPLLKLLL___c_TypeDefinitionIndex = 28336;

	class FCLBPLLKLLL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x48B30);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FCLBPLLKLLL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLBPLLKLLL___C_CTOR_OFFSET))(this);
		}

		::FCLBPLLKLLL* __cctor_b__28_0()
		{
			return ((::FCLBPLLKLLL*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCLBPLLKLLL___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
