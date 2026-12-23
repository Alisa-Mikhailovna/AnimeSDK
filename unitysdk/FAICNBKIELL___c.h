#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FAICNBKIELL;
namespace System { class Object; }

#define FAICNBKIELL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x204D8A30)
#define FAICNBKIELL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x204D8A60)
#define FAICNBKIELL___C___CCTOR_B__48_0_OFFSET UNITYSDK_OFFSET(0x204D8A70)

inline static constexpr unsigned int FAICNBKIELL___c_TypeDefinitionIndex = 35360;

	class FAICNBKIELL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x44350);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAICNBKIELL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAICNBKIELL___C_CTOR_OFFSET))(this);
		}

		::FAICNBKIELL* __cctor_b__48_0()
		{
			return ((::FAICNBKIELL*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAICNBKIELL___C___CCTOR_B__48_0_OFFSET))(this);
		}

	};
