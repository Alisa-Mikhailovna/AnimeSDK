#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class DAGGFIOGHGE;
namespace System { class Object; }

#define DAGGFIOGHGE___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x202F86A0)
#define DAGGFIOGHGE___C_CTOR_OFFSET UNITYSDK_OFFSET(0x202F86E0)
#define DAGGFIOGHGE___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x202F86F0)

inline static constexpr unsigned int DAGGFIOGHGE___c_TypeDefinitionIndex = 33417;

	class DAGGFIOGHGE___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0xC6F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DAGGFIOGHGE___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGGFIOGHGE___C_CTOR_OFFSET))(this);
		}

		::DAGGFIOGHGE* __cctor_b__38_0()
		{
			return ((::DAGGFIOGHGE*(*)(::PVOID))((::PBYTE)hIl2Cpp + DAGGFIOGHGE___C___CCTOR_B__38_0_OFFSET))(this);
		}

	};
