#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EOAHPOCACAC.h"
#include "unitysdk/R3/Unit.h"
#include "unitysdk/System/Object.h"
class CANALFHOGBC;
namespace R3 { template <typename T> class Observer_1; }

#define GLEOALFEGCA_CTOR_OFFSET UNITYSDK_OFFSET(0x1754F3B0)
#define GLEOALFEGCA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1754F4F0)
#define GLEOALFEGCA_GET_RELEASED_OFFSET UNITYSDK_OFFSET(0x1754F390)
#define GLEOALFEGCA_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0x1754F440)
#define GLEOALFEGCA_NADONDOLHEM_OFFSET UNITYSDK_OFFSET(0x1754F4E0)
#define GLEOALFEGCA_SET_RELEASED_OFFSET UNITYSDK_OFFSET(0x1754F3A0)

inline static constexpr unsigned int GLEOALFEGCA_TypeDefinitionIndex = 88012;

	class GLEOALFEGCA : public ::System::Object
	{
	public:
		::R3::Observer_1<::R3::Unit>* _Released_k__BackingField; // 0x10
		::EOAHPOCACAC EGMMFLAGMGC; // 0x18
		::System::Boolean GFAMGLFOMGI; // 0x28
		::System::Void _ctor(::CANALFHOGBC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::CANALFHOGBC*))((::PBYTE)hIl2Cpp + GLEOALFEGCA_CTOR_OFFSET))(this, a1);
		}

		::R3::Observer_1<::R3::Unit>* get_Released()
		{
			return ((::R3::Observer_1<::R3::Unit>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEOALFEGCA_GET_RELEASED_OFFSET))(this);
		}

		::System::Void set_Released(::R3::Observer_1<::R3::Unit>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + GLEOALFEGCA_SET_RELEASED_OFFSET))(this, a1);
		}

		::System::Void KOHOGMCJHBH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEOALFEGCA_KOHOGMCJHBH_OFFSET))(this);
		}

		::EOAHPOCACAC NADONDOLHEM()
		{
			return ((::EOAHPOCACAC(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEOALFEGCA_NADONDOLHEM_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEOALFEGCA_DISPOSE_OFFSET))(this);
		}

	};
