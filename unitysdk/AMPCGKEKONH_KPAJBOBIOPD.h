#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AMPCGKEKONH_KPAJBOBIOPD_CTOR_OFFSET UNITYSDK_OFFSET(0x170A9960)

inline static constexpr unsigned int AMPCGKEKONH_KPAJBOBIOPD_TypeDefinitionIndex = 51702;

	class AMPCGKEKONH_KPAJBOBIOPD : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::Il2CppArray<::System::String*>*>* HGEEDKHFBFE; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMPCGKEKONH_KPAJBOBIOPD_CTOR_OFFSET))(this);
		}

	};
