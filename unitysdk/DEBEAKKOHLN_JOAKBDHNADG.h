#pragma once
#include "unitysdk/unitysdk.h"
class DEBEAKKOHLN;
namespace RPG::Client { class RendererMaterialCache; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define DEBEAKKOHLN_JOAKBDHNADG_CTOR_OFFSET UNITYSDK_OFFSET(0x109180)
#define DEBEAKKOHLN_JOAKBDHNADG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1091B0)
#define DEBEAKKOHLN_JOAKBDHNADG_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x109170)
#define DEBEAKKOHLN_JOAKBDHNADG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x109200)
#define DEBEAKKOHLN_JOAKBDHNADG_RESET_OFFSET UNITYSDK_OFFSET(0x109210)
#define DEBEAKKOHLN_JOAKBDHNADG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x109170)

inline static constexpr unsigned int DEBEAKKOHLN_JOAKBDHNADG_TypeDefinitionIndex = 72979;

	struct alignas(8) DEBEAKKOHLN_JOAKBDHNADG
	{
		::System::Collections::Generic::List_1<::RPG::Client::RendererMaterialCache*>* MGMGMOGJLJC; // 0x10
		::System::Int32 ALMAPGOEFCM; // 0x18
		::System::Int32 NGHAKDBIPKO; // 0x1C
		::System::Void _ctor(::DEBEAKKOHLN* a1)
		{
			return ((::System::Void(*)(::PVOID, ::DEBEAKKOHLN*))((::PBYTE)hIl2Cpp + DEBEAKKOHLN_JOAKBDHNADG_CTOR_OFFSET))(this, a1);
		}

		::UnityEngine::Material* get_Current()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBEAKKOHLN_JOAKBDHNADG_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBEAKKOHLN_JOAKBDHNADG_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBEAKKOHLN_JOAKBDHNADG_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBEAKKOHLN_JOAKBDHNADG_MOVENEXT_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEBEAKKOHLN_JOAKBDHNADG_RESET_OFFSET))(this);
		}

	};
