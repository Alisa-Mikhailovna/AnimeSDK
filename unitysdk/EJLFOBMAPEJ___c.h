#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class EJLFOBMAPEJ;
namespace System { class Object; }

#define EJLFOBMAPEJ___C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20470BA0)
#define EJLFOBMAPEJ___C_CTOR_OFFSET UNITYSDK_OFFSET(0x20470BE0)
#define EJLFOBMAPEJ___C___CCTOR_B__83_0_OFFSET UNITYSDK_OFFSET(0x20470BF0)

inline static constexpr unsigned int EJLFOBMAPEJ___c_TypeDefinitionIndex = 33050;

	class EJLFOBMAPEJ___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)UnitySDK::FromName("", "<>c")->GetStaticField(0x38530);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EJLFOBMAPEJ___C_CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLFOBMAPEJ___C_CTOR_OFFSET))(this);
		}

		::EJLFOBMAPEJ* __cctor_b__83_0()
		{
			return ((::EJLFOBMAPEJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJLFOBMAPEJ___C___CCTOR_B__83_0_OFFSET))(this);
		}

	};
