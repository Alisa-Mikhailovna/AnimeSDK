#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class CEEGMMCFCBG;
namespace RPG::Client { class MonoClickOutsideDetect; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DLICNJFPKHH_CHEKNMAEDNK_OFFSET UNITYSDK_OFFSET(0x11676EA0)
#define DLICNJFPKHH_CTOR_OFFSET UNITYSDK_OFFSET(0x11676DD0)
#define DLICNJFPKHH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x116770F0)

inline static constexpr unsigned int DLICNJFPKHH_TypeDefinitionIndex = 51994;

	class DLICNJFPKHH : public ::System::Object
	{
	public:
		::System::Action_1<::System::Object*>* MBOEDFCNCJF; // 0x10
		::RPG::Client::MonoClickOutsideDetect* NFJJGFDBHNA; // 0x18
		::CEEGMMCFCBG* MKKLHFCCCNF; // 0x20
		::System::Void _ctor(::RPG::Client::MonoClickOutsideDetect* a1, ::CEEGMMCFCBG* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::MonoClickOutsideDetect*, ::CEEGMMCFCBG*))((::PBYTE)hIl2Cpp + DLICNJFPKHH_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void CHEKNMAEDNK(::System::Object* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + DLICNJFPKHH_CHEKNMAEDNK_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLICNJFPKHH_DISPOSE_OFFSET))(this);
		}

	};
