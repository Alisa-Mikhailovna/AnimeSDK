#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FKEJHCJGFJL.h"
class CHLKFLECHIP;
class JLODHPMMJFM;
namespace RPG::Client::RedDot { class RedDotControl; }

#define GJMFKJEILKJ_DODLKLHEOIG_OFFSET UNITYSDK_OFFSET(0x17506800)
#define GJMFKJEILKJ_NNNNOOEGHBJ_OFFSET UNITYSDK_OFFSET(0x175065C0)

inline static constexpr unsigned int GJMFKJEILKJ_TypeDefinitionIndex = 83871;

	class GJMFKJEILKJ : public ::System::Object
	{
	public:
		static ::System::Boolean NNNNOOEGHBJ(::FKEJHCJGFJL a1, ::RPG::Client::RedDot::RedDotControl* a2, ::JLODHPMMJFM* a3)
		{
			return ((::System::Boolean(*)(::FKEJHCJGFJL, ::RPG::Client::RedDot::RedDotControl*, ::JLODHPMMJFM*))((::PBYTE)hIl2Cpp + GJMFKJEILKJ_NNNNOOEGHBJ_OFFSET))(a1, a2, a3);
		}

		static ::System::Void DODLKLHEOIG(::FKEJHCJGFJL a1, ::RPG::Client::RedDot::RedDotControl* a2, ::CHLKFLECHIP* a3)
		{
			return ((::System::Void(*)(::FKEJHCJGFJL, ::RPG::Client::RedDot::RedDotControl*, ::CHLKFLECHIP*))((::PBYTE)hIl2Cpp + GJMFKJEILKJ_DODLKLHEOIG_OFFSET))(a1, a2, a3);
		}

	};
