#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace Collections::Pooled { template <typename T> class PooledList_1; }
namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Renderer; }

#define PDJCPAFHFIN_DAIBJDHNLKI_CTOR_OFFSET UNITYSDK_OFFSET(0xD168B60)
#define PDJCPAFHFIN_DAIBJDHNLKI_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD1681F0)
#define PDJCPAFHFIN_DAIBJDHNLKI_JDFLPLPJKNM_1_OFFSET UNITYSDK_OFFSET(0xD169060)
#define PDJCPAFHFIN_DAIBJDHNLKI_JDFLPLPJKNM_OFFSET UNITYSDK_OFFSET(0xD169480)
#define PDJCPAFHFIN_DAIBJDHNLKI_OOMLFJGCECD_1_OFFSET UNITYSDK_OFFSET(0xD169650)
#define PDJCPAFHFIN_DAIBJDHNLKI_OOMLFJGCECD_OFFSET UNITYSDK_OFFSET(0xD169840)

inline static constexpr unsigned int PDJCPAFHFIN_DAIBJDHNLKI_TypeDefinitionIndex = 73008;

	class PDJCPAFHFIN_DAIBJDHNLKI : public ::System::Object
	{
	public:
		::Collections::Pooled::PooledList_1<::System::String*>* LLJLLLLANIO; // 0x10
		::System::String* LNCOKKIPAEP; // 0x18
		::UnityEngine::Material* LMKJCJPFCFI; // 0x20
		::System::Boolean FPGCNBFCEJK; // 0x28
		::System::Void _ctor(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PDJCPAFHFIN_DAIBJDHNLKI_CTOR_OFFSET))(this, a1);
		}

		::System::Void JDFLPLPJKNM(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PDJCPAFHFIN_DAIBJDHNLKI_JDFLPLPJKNM_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void JDFLPLPJKNM_1(::UnityEngine::Material* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::String*))((::PBYTE)hIl2Cpp + PDJCPAFHFIN_DAIBJDHNLKI_JDFLPLPJKNM_1_OFFSET))(this, a1, a2);
		}

		::System::Void OOMLFJGCECD(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean a4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + PDJCPAFHFIN_DAIBJDHNLKI_OOMLFJGCECD_OFFSET))(this, a1, a2, a3, a4);
		}

		::System::Void OOMLFJGCECD_1(::UnityEngine::Material* a1, ::System::String* a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::String*))((::PBYTE)hIl2Cpp + PDJCPAFHFIN_DAIBJDHNLKI_OOMLFJGCECD_1_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDJCPAFHFIN_DAIBJDHNLKI_DISPOSE_OFFSET))(this);
		}

	};
