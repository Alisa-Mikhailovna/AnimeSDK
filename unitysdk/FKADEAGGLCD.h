#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
namespace R3 { template <typename T> class Observer_1; }
namespace RPG::Client { class MonoClickOutsideDetect; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define FKADEAGGLCD_CHEKNMAEDNK_OFFSET UNITYSDK_OFFSET(0x1723D3D0)
#define FKADEAGGLCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1723D300)
#define FKADEAGGLCD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1723D480)

inline static constexpr unsigned int FKADEAGGLCD_TypeDefinitionIndex = 51999;

	class FKADEAGGLCD : public ::System::Object
	{
	public:
		::System::Action_1<::System::Object*>* MBOEDFCNCJF; // 0x10
		::RPG::Client::MonoClickOutsideDetect* NFJJGFDBHNA; // 0x18
		::R3::Observer_1<::R3::Unit>* PNGDJIHAGPE; // 0x20
		::System::Void _ctor(::RPG::Client::MonoClickOutsideDetect* a1, ::R3::Observer_1<::R3::Unit>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MonoClickOutsideDetect*, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + FKADEAGGLCD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void CHEKNMAEDNK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + FKADEAGGLCD_CHEKNMAEDNK_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKADEAGGLCD_DISPOSE_OFFSET))(this);
		}

	};
