#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OKABLGLBPOA;
namespace System { class Object; }

#define OKABLGLBPOA___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFFE050)
#define OKABLGLBPOA___C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FFFE090)
#define OKABLGLBPOA___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x1FFFE0A0)

inline static constexpr unsigned int OKABLGLBPOA___c_TypeDefinitionIndex = 31698;

	class OKABLGLBPOA___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x6DFA0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OKABLGLBPOA___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKABLGLBPOA___C_CTOR_OFFSET))(this);
		}

		::OKABLGLBPOA* __cctor_b__38_0()
		{
			return ((::OKABLGLBPOA*(*)(::PVOID))((::PBYTE)hIl2Cpp + OKABLGLBPOA___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
