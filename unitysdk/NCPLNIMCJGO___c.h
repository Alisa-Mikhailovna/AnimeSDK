#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NCPLNIMCJGO;
namespace System { class Object; }

#define NCPLNIMCJGO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D0A940)
#define NCPLNIMCJGO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20D0A980)
#define NCPLNIMCJGO___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20D0A990)

inline static constexpr unsigned int NCPLNIMCJGO___c_TypeDefinitionIndex = 30750;

	class NCPLNIMCJGO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x47A90);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCPLNIMCJGO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCPLNIMCJGO___C_CTOR_OFFSET))(this);
		}

		::NCPLNIMCJGO* __cctor_b__28_0()
		{
			return ((::NCPLNIMCJGO*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCPLNIMCJGO___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
