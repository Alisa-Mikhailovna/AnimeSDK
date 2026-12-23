#pragma once
#include "unitysdk/unitysdk.h"
class DEBEAKKOHLN;
namespace RPG::Client { class RendererMaterialCache; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Renderer; }

#define DEBEAKKOHLN_HMLFLCBEGDM_CTOR_OFFSET UNITYSDK_OFFSET(0x109010)
#define DEBEAKKOHLN_HMLFLCBEGDM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109040)
#define DEBEAKKOHLN_HMLFLCBEGDM_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x109000)
#define DEBEAKKOHLN_HMLFLCBEGDM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x109090)
#define DEBEAKKOHLN_HMLFLCBEGDM_RESET_OFFSET UNITYSDK_OFFSET(0x109100)
#define DEBEAKKOHLN_HMLFLCBEGDM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x109000)

inline static constexpr unsigned int DEBEAKKOHLN_HMLFLCBEGDM_TypeDefinitionIndex = 72978;

	struct alignas(8) DEBEAKKOHLN_HMLFLCBEGDM
	{
		::System::Collections::Generic::List_1<::RPG::Client::RendererMaterialCache*>* MGMGMOGJLJC; // 0x10
		::System::Int32 ALMAPGOEFCM; // 0x18
		::System::Void _ctor(::DEBEAKKOHLN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DEBEAKKOHLN*))((::PBYTE)hIl2Cpp + DEBEAKKOHLN_HMLFLCBEGDM_CTOR_OFFSET))(this, a1);
		}

		::UnityEngine::Renderer* get_Current()
		{
			return ((::UnityEngine::Renderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBEAKKOHLN_HMLFLCBEGDM_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBEAKKOHLN_HMLFLCBEGDM_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBEAKKOHLN_HMLFLCBEGDM_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBEAKKOHLN_HMLFLCBEGDM_MOVENEXT_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBEAKKOHLN_HMLFLCBEGDM_RESET_OFFSET))(this);
		}

	};
