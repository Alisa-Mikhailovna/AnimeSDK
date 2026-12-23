#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Proto { class ItemCost; }
namespace System { class Object; }

#define PROTO_ITEMCOST___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20198A10)
#define PROTO_ITEMCOST___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20198A40)
#define PROTO_ITEMCOST___C___CCTOR_B__40_0_OFFSET UNITYSDK_OFFSET(0x20198A50)

namespace Proto
{
	inline static constexpr unsigned int ItemCost___c_TypeDefinitionIndex = 29085;

	class ItemCost___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("Proto", "<>c")->GetStaticField(0x2DBC0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMCOST___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCOST___C_CTOR_OFFSET))(this);
		}

		::Proto::ItemCost* __cctor_b__40_0()
		{
			return ((::Proto::ItemCost*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMCOST___C___CCTOR_B__40_0_OFFSET))(this);
		}

	};
}
