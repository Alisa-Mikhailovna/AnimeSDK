#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/FiveDimScreenTransferType.h"
#include "unitysdk/RPG/GameCore/FiveDimCustomScreenTransferStyle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OFKJLOLGCAL.h"
namespace System { template <typename T> class Func_1; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }

#define ABFENGEAJNE_AELHAIBODFH_OFFSET UNITYSDK_OFFSET(0xBA9F920)
#define ABFENGEAJNE_CLEAR_OFFSET UNITYSDK_OFFSET(0xBA9F570)
#define ABFENGEAJNE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA9FE90)
#define ABFENGEAJNE_DDFDGLGCBAI_OFFSET UNITYSDK_OFFSET(0xBA9FE20)
#define ABFENGEAJNE_DEPLKEPMKFK_OFFSET UNITYSDK_OFFSET(0xBA9FA70)
#define ABFENGEAJNE_DNGKMFFCMMI_OFFSET UNITYSDK_OFFSET(0xBA9F670)
#define ABFENGEAJNE_EKMPLKGHJHO_OFFSET UNITYSDK_OFFSET(0xBA9F4F0)
#define ABFENGEAJNE_FAEELLKEBCH_OFFSET UNITYSDK_OFFSET(0xBA9FDE0)
#define ABFENGEAJNE_ILMOMGOIABI_OFFSET UNITYSDK_OFFSET(0xBA9F610)
#define ABFENGEAJNE_IOFOBIEEFEP_OFFSET UNITYSDK_OFFSET(0xBA9FB60)
#define ABFENGEAJNE_IPBCKEKDHFO_OFFSET UNITYSDK_OFFSET(0xBA9F9A0)
#define ABFENGEAJNE_KENNDOIKGDD_OFFSET UNITYSDK_OFFSET(0xBA9FD10)
#define ABFENGEAJNE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBA9F2E0)
#define ABFENGEAJNE_LPMGMBACEIL_OFFSET UNITYSDK_OFFSET(0xBA9F350)

inline static constexpr unsigned int ABFENGEAJNE_TypeDefinitionIndex = 62990;

	class ABFENGEAJNE : public ::System::Object
	{
	public:
		::System::Func_1<::System::Boolean>* LMFPANNMMNP; // 0x10
		::UnityEngine::Coroutine* MKBHBPMHDFG; // 0x18
		::RPG::Client::FiveDimScreenTransferType GMCNLFICNOB; // 0x20
		::RPG::GameCore::FiveDimCustomScreenTransferStyle HHKHIALFGDI; // 0x24
		::System::Boolean CBHGDOAIFLK; // 0x28
		::System::Boolean FAFNNABEAPL; // 0x29
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE_CTOR_OFFSET))(this);
		}

		::System::Void KPJGDHLENIP(::System::Boolean a1, ::OFKJLOLGCAL a2, ::System::Func_1<::System::Boolean>* a3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::OFKJLOLGCAL, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + ABFENGEAJNE_KPJGDHLENIP_OFFSET))(this, a1, a2, a3);
		}

		::System::Void LPMGMBACEIL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE_LPMGMBACEIL_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE_CLEAR_OFFSET))(this);
		}

		::System::Void DNGKMFFCMMI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE_DNGKMFFCMMI_OFFSET))(this);
		}

		::System::Void IPBCKEKDHFO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE_IPBCKEKDHFO_OFFSET))(this);
		}

		::System::Boolean DEPLKEPMKFK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE_DEPLKEPMKFK_OFFSET))(this);
		}

		::System::Boolean IOFOBIEEFEP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE_IOFOBIEEFEP_OFFSET))(this);
		}

		::System::Void KENNDOIKGDD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE_KENNDOIKGDD_OFFSET))(this);
		}

		::System::Void EKMPLKGHJHO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE_EKMPLKGHJHO_OFFSET))(this);
		}

		::System::Void FAEELLKEBCH()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE_FAEELLKEBCH_OFFSET))(this);
		}

		::System::Boolean DDFDGLGCBAI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE_DDFDGLGCBAI_OFFSET))(this);
		}

		::System::Collections::IEnumerator* AELHAIBODFH()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE_AELHAIBODFH_OFFSET))(this);
		}

		::System::Void ILMOMGOIABI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABFENGEAJNE_ILMOMGOIABI_OFFSET))(this);
		}

	};
