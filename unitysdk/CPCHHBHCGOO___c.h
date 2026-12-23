#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CPCHHBHCGOO;
namespace System { class Object; }

#define CPCHHBHCGOO___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202E0A20)
#define CPCHHBHCGOO___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202E0A50)
#define CPCHHBHCGOO___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x202E0A60)

inline static constexpr unsigned int CPCHHBHCGOO___c_TypeDefinitionIndex = 27903;

	class CPCHHBHCGOO___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x8F40);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CPCHHBHCGOO___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCHHBHCGOO___C_CTOR_OFFSET))(this);
		}

		::CPCHHBHCGOO* __cctor_b__18_0()
		{
			return ((::CPCHHBHCGOO*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCHHBHCGOO___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
