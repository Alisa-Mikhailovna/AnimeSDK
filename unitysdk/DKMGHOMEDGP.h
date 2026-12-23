#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class ALFGDDOFIIJ;

#define DKMGHOMEDGP_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA62060)
#define DKMGHOMEDGP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA620E0)

inline static constexpr unsigned int DKMGHOMEDGP_TypeDefinitionIndex = 45038;

	class DKMGHOMEDGP : public ::System::Object
	{
	public:
		::ALFGDDOFIIJ* DINALMACJAG; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKMGHOMEDGP_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKMGHOMEDGP_CLEAR_OFFSET))(this);
		}

	};
