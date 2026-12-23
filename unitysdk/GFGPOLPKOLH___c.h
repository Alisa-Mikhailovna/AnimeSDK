#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class GFGPOLPKOLH;
namespace System { class Object; }

#define GFGPOLPKOLH___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2062AE20)
#define GFGPOLPKOLH___C_CTOR_OFFSET UNITYSDK_OFFSET(0x2062AE60)
#define GFGPOLPKOLH___C___CCTOR_B__23_0_OFFSET UNITYSDK_OFFSET(0x2062AE70)

inline static constexpr unsigned int GFGPOLPKOLH___c_TypeDefinitionIndex = 29543;

	class GFGPOLPKOLH___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x692F0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFGPOLPKOLH___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGPOLPKOLH___C_CTOR_OFFSET))(this);
		}

		::GFGPOLPKOLH* __cctor_b__23_0()
		{
			return ((::GFGPOLPKOLH*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFGPOLPKOLH___C___CCTOR_B__23_0_OFFSET))(this);
		}

	};
