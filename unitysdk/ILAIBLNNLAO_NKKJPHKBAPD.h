#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::Client { class MapRotationInfo; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }

#define ILAIBLNNLAO_NKKJPHKBAPD_CGFDCPDFBJN_OFFSET UNITYSDK_OFFSET(0xBE4D280)
#define ILAIBLNNLAO_NKKJPHKBAPD_CTOR_OFFSET UNITYSDK_OFFSET(0xBE4AD40)
#define ILAIBLNNLAO_NKKJPHKBAPD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBE496F0)
#define ILAIBLNNLAO_NKKJPHKBAPD_GET_REGIONINDEX_OFFSET UNITYSDK_OFFSET(0xBE4EB50)
#define ILAIBLNNLAO_NKKJPHKBAPD_LCHCNDGGOMF_OFFSET UNITYSDK_OFFSET(0xBE4A440)
#define ILAIBLNNLAO_NKKJPHKBAPD_NFEPONECGEG_OFFSET UNITYSDK_OFFSET(0xBE4B270)
#define ILAIBLNNLAO_NKKJPHKBAPD_OPOEHBJODHH_OFFSET UNITYSDK_OFFSET(0xBE4B500)

inline static constexpr unsigned int ILAIBLNNLAO_NKKJPHKBAPD_TypeDefinitionIndex = 63163;

	class ILAIBLNNLAO_NKKJPHKBAPD : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Object*>* FANIBEFDIDA; // 0x10
		::RPG::Client::MapRotationInfo* OCDIENNPEDA; // 0x18
		::System::UInt32 KGPLGNMOABE; // 0x20
		::System::UInt32 _RegionIndex_k__BackingField; // 0x24
		::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::UInt32 a2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::UInt32))((::PBYTE)hIl2Cpp + ILAIBLNNLAO_NKKJPHKBAPD_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAIBLNNLAO_NKKJPHKBAPD_DISPOSE_OFFSET))(this);
		}

		::System::Void NFEPONECGEG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAIBLNNLAO_NKKJPHKBAPD_NFEPONECGEG_OFFSET))(this);
		}

		::System::Void OPOEHBJODHH(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ILAIBLNNLAO_NKKJPHKBAPD_OPOEHBJODHH_OFFSET))(this, a1);
		}

		::System::Void LCHCNDGGOMF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAIBLNNLAO_NKKJPHKBAPD_LCHCNDGGOMF_OFFSET))(this);
		}

		::System::Boolean CGFDCPDFBJN()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAIBLNNLAO_NKKJPHKBAPD_CGFDCPDFBJN_OFFSET))(this);
		}

		::System::UInt32 get_RegionIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILAIBLNNLAO_NKKJPHKBAPD_GET_REGIONINDEX_OFFSET))(this);
		}

	};
