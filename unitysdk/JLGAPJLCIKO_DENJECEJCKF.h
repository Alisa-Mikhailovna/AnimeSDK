#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
class JLGAPJLCIKO_DENJECEJCKF;
class JLGAPJLCIKO_OEEHICJBBLP;
namespace System { class Object; }

#define JLGAPJLCIKO_DENJECEJCKF_CTOR_OFFSET UNITYSDK_OFFSET(0xC15F730)
#define JLGAPJLCIKO_DENJECEJCKF_EQUALS_OFFSET UNITYSDK_OFFSET(0xC1604D0)
#define JLGAPJLCIKO_DENJECEJCKF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xC1605E0)

inline static constexpr unsigned int JLGAPJLCIKO_DENJECEJCKF_TypeDefinitionIndex = 73876;

	class JLGAPJLCIKO_DENJECEJCKF : public ::System::Object
	{
	public:
		::JLGAPJLCIKO_DENJECEJCKF* PBJELCENFHF; // 0x10
		::JLGAPJLCIKO_OEEHICJBBLP* KMMCOHGOHOB; // 0x18
		::JLGAPJLCIKO_DENJECEJCKF* FGEIIMDCHPF; // 0x20
		::UnityEngine::Vector3 CDLEHPFGKHC; // 0x28
		::UnityEngine::Vector3 NGEHNIIOACO; // 0x34
		::System::Int32 DLGIKPLGHGL; // 0x40
		::UnityEngine::Vector2 HMAGPLNGNMP; // 0x44
		::UnityEngine::Vector3 NPHAFNPMMDF; // 0x4C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAPJLCIKO_DENJECEJCKF_CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + JLGAPJLCIKO_DENJECEJCKF_EQUALS_OFFSET))(this, a1);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JLGAPJLCIKO_DENJECEJCKF_GETHASHCODE_OFFSET))(this);
		}

	};
