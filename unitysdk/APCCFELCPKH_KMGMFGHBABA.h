#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System::Collections::Generic { template <typename T> class List_1; }

#define APCCFELCPKH_KMGMFGHBABA_CTOR_OFFSET UNITYSDK_OFFSET(0x173C46A0)

inline static constexpr unsigned int APCCFELCPKH_KMGMFGHBABA_TypeDefinitionIndex = 62677;

	class APCCFELCPKH_KMGMFGHBABA : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* EEBEGPJMGPD; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APCCFELCPKH_KMGMFGHBABA_CTOR_OFFSET))(this);
		}

	};
