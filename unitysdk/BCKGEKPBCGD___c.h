#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BCKGEKPBCGD;
namespace System { class Object; }

#define BCKGEKPBCGD___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20A9AE00)
#define BCKGEKPBCGD___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20A9AE30)
#define BCKGEKPBCGD___C___CCTOR_B__18_0_OFFSET UNITYSDK_OFFSET(0x20A9AE40)

inline static constexpr unsigned int BCKGEKPBCGD___c_TypeDefinitionIndex = 31399;

	class BCKGEKPBCGD___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x3A230);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BCKGEKPBCGD___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCKGEKPBCGD___C_CTOR_OFFSET))(this);
		}

		::BCKGEKPBCGD* __cctor_b__18_0()
		{
			return ((::BCKGEKPBCGD*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCKGEKPBCGD___C___CCTOR_B__18_0_OFFSET))(this);
		}

	};
