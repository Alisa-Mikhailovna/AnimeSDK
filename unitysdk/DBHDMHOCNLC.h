#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class MHINANAPELB;
namespace RPG::GameCore { class FiveDimWindowControllerComponentConfig; }

#define DBHDMHOCNLC_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA45150)

inline static constexpr unsigned int DBHDMHOCNLC_TypeDefinitionIndex = 45211;

	class DBHDMHOCNLC : public ::System::Object
	{
	public:
		::MHINANAPELB* MEPFOEEGBEA; // 0x10
		::RPG::GameCore::FiveDimWindowControllerComponentConfig* EABKOHGCHFP; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBHDMHOCNLC_CTOR_OFFSET))(this);
		}

	};
