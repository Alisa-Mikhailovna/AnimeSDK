#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class COOONBGCCCM;
class IIPMDOLDENM;

#define IIPMDOLDENM_CLEAR_OFFSET UNITYSDK_OFFSET(0xBDE7CB0)
#define IIPMDOLDENM_CTOR_OFFSET UNITYSDK_OFFSET(0xBDE7D20)
#define IIPMDOLDENM_GET_MODEL_OFFSET UNITYSDK_OFFSET(0xBDE7D00)
#define IIPMDOLDENM_GMFKAFLHKPG_OFFSET UNITYSDK_OFFSET(0xBDE7BB0)
#define IIPMDOLDENM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBDE7C60)
#define IIPMDOLDENM_SET_MODEL_OFFSET UNITYSDK_OFFSET(0xBDE7D10)

inline static constexpr unsigned int IIPMDOLDENM_TypeDefinitionIndex = 85253;

	class IIPMDOLDENM : public ::System::Object
	{
	public:
		::COOONBGCCCM* _Model_k__BackingField; // 0x10
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPMDOLDENM_CTOR_OFFSET))(this);
		}

		static ::IIPMDOLDENM* GMFKAFLHKPG(::COOONBGCCCM* a1)
		{
			return ((::IIPMDOLDENM*(*)(::COOONBGCCCM*))((::PBYTE)hIl2Cpp + IIPMDOLDENM_GMFKAFLHKPG_OFFSET))(a1);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPMDOLDENM_CLEAR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::COOONBGCCCM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::COOONBGCCCM*))((::PBYTE)hIl2Cpp + IIPMDOLDENM_KPJGDHLENIP_OFFSET))(this, a1);
		}

		::COOONBGCCCM* get_Model()
		{
			return ((::COOONBGCCCM*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIPMDOLDENM_GET_MODEL_OFFSET))(this);
		}

		::System::Void set_Model(::COOONBGCCCM* a1)
		{
			return ((::System::Void(*)(::PVOID, ::COOONBGCCCM*))((::PBYTE)hIl2Cpp + IIPMDOLDENM_SET_MODEL_OFFSET))(this, a1);
		}

	};
