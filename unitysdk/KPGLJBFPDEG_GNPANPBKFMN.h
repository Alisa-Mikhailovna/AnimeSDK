#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class KPGLJBFPDEG;
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define KPGLJBFPDEG_GNPANPBKFMN_CTOR_OFFSET UNITYSDK_OFFSET(0xC57C8E0)

inline static constexpr unsigned int KPGLJBFPDEG_GNPANPBKFMN_TypeDefinitionIndex = 75285;

	class KPGLJBFPDEG_GNPANPBKFMN : public ::System::Object
	{
	public:
		::System::Func_1<::System::Boolean>* ILLEKIIHHDE; // 0x10
		::System::Action_1<::KPGLJBFPDEG*>* MNOFFAGDOFO; // 0x18
		::System::Void _ctor(::System::Func_1<::System::Boolean>* a1, ::System::Action_1<::KPGLJBFPDEG*>* a2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*, ::System::Action_1<::KPGLJBFPDEG*>*))((::PBYTE)hIl2Cpp + KPGLJBFPDEG_GNPANPBKFMN_CTOR_OFFSET))(this, a1, a2);
		}

	};
