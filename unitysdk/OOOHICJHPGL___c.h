#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OOOHICJHPGL;
namespace System { class Object; }

#define OOOHICJHPGL___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2006CCE0)
#define OOOHICJHPGL___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2006CD20)
#define OOOHICJHPGL___C___CCTOR_B__43_0_OFFSET UNITYSDK_OFFSET(0x2006CD30)

inline static constexpr unsigned int OOOHICJHPGL___c_TypeDefinitionIndex = 27254;

	class OOOHICJHPGL___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xCA50);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OOOHICJHPGL___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOHICJHPGL___C_CTOR_OFFSET))(this);
		}

		::OOOHICJHPGL* __cctor_b__43_0()
		{
			return ((::OOOHICJHPGL*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOHICJHPGL___C___CCTOR_B__43_0_OFFSET))(this);
		}

	};
