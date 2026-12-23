#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DIONONBIIKN;
namespace System { class Object; }

#define DIONONBIIKN___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2036D050)
#define DIONONBIIKN___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2036D090)
#define DIONONBIIKN___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2036D0A0)

inline static constexpr unsigned int DIONONBIIKN___c_TypeDefinitionIndex = 28409;

	class DIONONBIIKN___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1D1E0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DIONONBIIKN___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIONONBIIKN___C_CTOR_OFFSET))(this);
		}

		::DIONONBIIKN* __cctor_b__23_0()
		{
			return ((::DIONONBIIKN*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIONONBIIKN___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
