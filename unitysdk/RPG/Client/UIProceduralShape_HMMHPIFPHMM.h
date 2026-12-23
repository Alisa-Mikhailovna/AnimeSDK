#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector4.h"
namespace RPG::Client { class UIProceduralShape_HMMHPIFPHMM; }
namespace System { class Object; }
namespace UnityEngine { class Material; }

#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_CTOR_OFFSET UNITYSDK_OFFSET(0xF89EBB0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EFNLCKMIGEJ_OFFSET UNITYSDK_OFFSET(0xF89D5C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0xF89F370)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EQUALS_OFFSET UNITYSDK_OFFSET(0xF89DC50)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xF89F3E0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0xF89A940)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xF89A5F0)

namespace RPG::Client
{
	inline static constexpr unsigned int UIProceduralShape_HMMHPIFPHMM_TypeDefinitionIndex = 76008;

	class UIProceduralShape_HMMHPIFPHMM : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Vector4>* CJFJKINCMHN; // 0x10
		::Il2CppArray<::System::Single>* EOPEGKLDLLK; // 0x18
		::System::Int32 IDAJPPDCCOJ; // 0x20
		::System::Int32 IMECKJOHAMM; // 0x24
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_CTOR_OFFSET))(this);
		}

		::System::Void EFNLCKMIGEJ(::UnityEngine::Material* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EFNLCKMIGEJ_OFFSET))(this, a1);
		}

		::RPG::Client::UIProceduralShape_HMMHPIFPHMM* NBHCPBBGAKA()
		{
			return ((::RPG::Client::UIProceduralShape_HMMHPIFPHMM*(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_NBHCPBBGAKA_OFFSET))(this);
		}

		::System::Void PKADDEPKJFN(::UnityEngine::Material* a1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_PKADDEPKJFN_OFFSET))(this, a1);
		}

		::System::Boolean Equals(::RPG::Client::UIProceduralShape_HMMHPIFPHMM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::RPG::Client::UIProceduralShape_HMMHPIFPHMM*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EQUALS_OFFSET))(this, a1);
		}

		::System::Boolean Equals_1(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_EQUALS_1_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_CLIENT_UIPROCEDURALSHAPE_HMMHPIFPHMM_GETHASHCODE_OFFSET))(this);
		}

	};
}
