#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FAFEHMOPNBB_ExportRunner;
namespace Newtonsoft::Json { class JsonTextWriter; }
namespace Newtonsoft::Json::Linq { class JObject; }
namespace Newtonsoft::Json::Linq { class JProperty; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12_CTOR_OFFSET UNITYSDK_OFFSET(0x17058470)
#define FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1705A1A0)
#define FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1705A830)
#define FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1705A890)
#define FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1705A840)
#define FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1705A060)
#define FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12___M__FINALLY1_OFFSET UNITYSDK_OFFSET(0x1705A0A0)

inline static constexpr unsigned int FAFEHMOPNBB_ExportRunner__WriteSnapshot_d__12_TypeDefinitionIndex = 76063;

	class FAFEHMOPNBB_ExportRunner__WriteSnapshot_d__12 : public ::System::Object
	{
	public:
		::Newtonsoft::Json::Linq::JObject* snapshot; // 0x10
		::System::Collections::Generic::IEnumerator_1<::Newtonsoft::Json::Linq::JProperty*>* __7__wrap1; // 0x18
		::Newtonsoft::Json::JsonTextWriter* json; // 0x20
		::System::Object* __2__current; // 0x28
		::FAFEHMOPNBB_ExportRunner* __4__this; // 0x30
		::System::Int32 __1__state; // 0x38
		::System::Void _ctor(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12_CTOR_OFFSET))(this, a1);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12_MOVENEXT_OFFSET))(this);
		}

		::System::Void __m__Finally1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12___M__FINALLY1_OFFSET))(this);
		}

		::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAFEHMOPNBB_EXPORTRUNNER__WRITESNAPSHOT_D__12_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

	};
