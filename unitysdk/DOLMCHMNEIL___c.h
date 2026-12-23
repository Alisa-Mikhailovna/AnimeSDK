#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DOLMCHMNEIL;
namespace System { class Object; }

#define DOLMCHMNEIL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x203B1F10)
#define DOLMCHMNEIL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x203B1F40)
#define DOLMCHMNEIL___C___CCTOR_B__28_0_OFFSET UNITYSDK_OFFSET(0x203B1F50)

inline static constexpr unsigned int DOLMCHMNEIL___c_TypeDefinitionIndex = 34126;

	class DOLMCHMNEIL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x25670);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DOLMCHMNEIL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLMCHMNEIL___C_CTOR_OFFSET))(this);
		}

		::DOLMCHMNEIL* __cctor_b__28_0()
		{
			return ((::DOLMCHMNEIL*(*)(::PVOID))((::PBYTE)hIl2Cpp + DOLMCHMNEIL___C___CCTOR_B__28_0_OFFSET))(this);
		}

	};
