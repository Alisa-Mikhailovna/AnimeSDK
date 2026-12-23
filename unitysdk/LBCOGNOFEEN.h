#pragma once
#include "unitysdk/unitysdk.h"
class EAPJOMGKMNN;
class KFELGAIGHAP;
class NGFHCJIAOLH;
namespace RPG::GameCore { class TaskContext; }

#define LBCOGNOFEEN_CTOR_OFFSET UNITYSDK_OFFSET(0xC5BE430)
#define LBCOGNOFEEN_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC5BEEB0)
#define LBCOGNOFEEN_EPDFINPGPFC_OFFSET UNITYSDK_OFFSET(0xC5BED50)
#define LBCOGNOFEEN_NJLEEOPKDBM_OFFSET UNITYSDK_OFFSET(0xC5BEAA0)
#define LBCOGNOFEEN_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC5BE5C0)
#define LBCOGNOFEEN_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC5BEDE0)

inline static constexpr unsigned int LBCOGNOFEEN_TypeDefinitionIndex = 54897;

	class LBCOGNOFEEN
	{
	public:
		::NGFHCJIAOLH* NFJGMKPFPOC; // 0x28
		::KFELGAIGHAP* LELCEGGODOP; // 0x30
		::KFELGAIGHAP* CHOOMNGLJHI; // 0x38
		// static const ::System::Object JIHKAADEIDB; // 0x0
		::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::EAPJOMGKMNN* a2)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::GameCore::TaskContext*, ::EAPJOMGKMNN*))((::PBYTE)hIl2Cpp + LBCOGNOFEEN_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Void OnTaskBegin()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCOGNOFEEN_ONTASKBEGIN_OFFSET))(this);
		}

		::System::Void OnTaskReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCOGNOFEEN_ONTASKRESET_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCOGNOFEEN_DISPOSE_OFFSET))(this);
		}

		::System::Boolean EPDFINPGPFC(::System::Single a1, ::System::Single a2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LBCOGNOFEEN_EPDFINPGPFC_OFFSET))(this, a1, a2);
		}

		::System::Boolean NJLEEOPKDBM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCOGNOFEEN_NJLEEOPKDBM_OFFSET))(this);
		}

	};
