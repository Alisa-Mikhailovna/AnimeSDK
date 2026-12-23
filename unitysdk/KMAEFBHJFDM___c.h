#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KMAEFBHJFDM;
namespace System { class Object; }

#define KMAEFBHJFDM___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20AAA7A0)
#define KMAEFBHJFDM___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20AAA7E0)
#define KMAEFBHJFDM___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x20AAA7F0)

inline static constexpr unsigned int KMAEFBHJFDM___c_TypeDefinitionIndex = 29258;

	class KMAEFBHJFDM___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x1B80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMAEFBHJFDM___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMAEFBHJFDM___C_CTOR_OFFSET))(this);
		}

		::KMAEFBHJFDM* __cctor_b__28_0()
		{
			return ((::KMAEFBHJFDM*(*)(::PVOID))((::PBYTE)hIl2Cpp + KMAEFBHJFDM___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
