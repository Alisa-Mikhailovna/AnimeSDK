#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GBKILNHHGLB;
namespace System { class Object; }

#define GBKILNHHGLB___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x205EE690)
#define GBKILNHHGLB___C_CTOR_OFFSET UNITYSDK_OFFSET(0x205EE6D0)
#define GBKILNHHGLB___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x205EE6E0)

inline static constexpr unsigned int GBKILNHHGLB___c_TypeDefinitionIndex = 34844;

	class GBKILNHHGLB___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x62240);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GBKILNHHGLB___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKILNHHGLB___C_CTOR_OFFSET))(this);
		}

		::GBKILNHHGLB* __cctor_b__23_0()
		{
			return ((::GBKILNHHGLB*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBKILNHHGLB___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
