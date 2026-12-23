#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FAFEHMOPNBB_ExportRunner;
namespace Newtonsoft::Json { class JsonTextWriter; }
namespace System { class Object; }
namespace System::IO { class FileStream; }
namespace System::IO { class StreamWriter; }

#define FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11_CTOR_OFFSET UNITYSDK_OFFSET(0x170583D0)
#define FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x170590F0)
#define FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x170596B0)
#define FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x17059710)
#define FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x170596C0)
#define FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17058AA0)
#define FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x17058F00)
#define FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11___M__FINALLY2_OFFSET UNITYSDK_OFFSET(0x17058DC0)
#define FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11___M__FINALLY3_OFFSET UNITYSDK_OFFSET(0x17058DA0)
#define FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11___M__FINALLY4_OFFSET UNITYSDK_OFFSET(0x17058CA0)

inline static constexpr unsigned int FAFEHMOPNBB_ExportRunner__Run_d__11_TypeDefinitionIndex = 76061;

	class FAFEHMOPNBB_ExportRunner__Run_d__11 : public ::System::Object
	{
	public:
		::System::IO::FileStream* _stream_5__3; // 0x10
		::System::IO::StreamWriter* _writer_5__4; // 0x18
		::FAFEHMOPNBB_ExportRunner* __4__this; // 0x20
		::System::Object* __2__current; // 0x28
		::Newtonsoft::Json::JsonTextWriter* _json_5__5; // 0x30
		::System::Int32 __1__state; // 0x38
		::System::Boolean _completed_5__2; // 0x3C
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11___M__FINALLY1_OFFSET))(this);
		}

		::System::Void __m__Finally2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11___M__FINALLY2_OFFSET))(this);
		}

		::System::Void __m__Finally3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11___M__FINALLY3_OFFSET))(this);
		}

		::System::Void __m__Finally4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11___M__FINALLY4_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__RUN_D__11_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
