#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MHLMFDBFCEC;
namespace System { class Object; }

#define MHLMFDBFCEC___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20C6A150)
#define MHLMFDBFCEC___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20C6A190)
#define MHLMFDBFCEC___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20C6A1A0)

inline static constexpr unsigned int MHLMFDBFCEC___c_TypeDefinitionIndex = 30113;

	class MHLMFDBFCEC___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x372B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHLMFDBFCEC___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLMFDBFCEC___C_CTOR_OFFSET))(this);
		}

		::MHLMFDBFCEC* __cctor_b__28_0()
		{
			return ((::MHLMFDBFCEC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLMFDBFCEC___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
