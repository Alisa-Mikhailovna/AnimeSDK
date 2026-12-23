#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace System { template <typename T> class Func_1; }

#define BNGHOKMIDGD_LHCPDBBBGMB_CLEAR_OFFSET UNITYSDK_OFFSET(0xCE48D40)
#define BNGHOKMIDGD_LHCPDBBBGMB_CTOR_OFFSET UNITYSDK_OFFSET(0xCE42170)

inline static constexpr unsigned int BNGHOKMIDGD_LHCPDBBBGMB_TypeDefinitionIndex = 63333;

	class BNGHOKMIDGD_LHCPDBBBGMB : public ::System::Object
	{
	public:
		::System::Func_1<::System::Boolean>* EKIJFPIPCKF; // 0x10
		::System::Single GAFENHHEBPG; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGHOKMIDGD_LHCPDBBBGMB_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGHOKMIDGD_LHCPDBBBGMB_CLEAR_OFFSET))(this);
		}

	};
