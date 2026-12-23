#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDHNDGJCOAC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/DEAHBFLFLED.h"
#include "unitysdk/OCMPJEJADKO.h"
#include "unitysdk/OGIFJNCAHJK.h"
class BOOAEPIPJHK;
class EBHKOMEILOJ;
class ECJCDMMAKAK;
class FNDGJNFCMKO;
class HKICNHMIMAG;
class MMPEJCJEEHO;
class MPAJNPPLKMP;
namespace Proto { class ItemList; }
namespace RPG::Client { class ItemData; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NNIFKNCJELA_CTOR_OFFSET UNITYSDK_OFFSET(0xCD4F920)
#define NNIFKNCJELA_ENGIEAAAFDO_OFFSET UNITYSDK_OFFSET(0xCD4F9A0)
#define NNIFKNCJELA_FMDIDEPOIML_OFFSET UNITYSDK_OFFSET(0xCD52510)
#define NNIFKNCJELA_JCPCEBHNMEE_OFFSET UNITYSDK_OFFSET(0xCD51B60)
#define NNIFKNCJELA_JKGONFAKGLB_OFFSET UNITYSDK_OFFSET(0xCD52350)
#define NNIFKNCJELA_NDMBPJPDEHI_OFFSET UNITYSDK_OFFSET(0xCD51F10)
#define NNIFKNCJELA_NDPOHIKOFID_OFFSET UNITYSDK_OFFSET(0xCD51C00)

inline static constexpr unsigned int NNIFKNCJELA_TypeDefinitionIndex = 87813;

	class NNIFKNCJELA : public ::System::Object
	{
	public:
		::FNDGJNFCMKO* KFCKMCPGPPJ; // 0x10
		::System::Void _ctor(::FNDGJNFCMKO* a1)
		{
			return ((::System::Void(*)(::PVOID, ::FNDGJNFCMKO*))((::PBYTE)hIl2Cpp + NNIFKNCJELA_CTOR_OFFSET))(this, a1);
		}

		::MPAJNPPLKMP* ENGIEAAAFDO(::DEAHBFLFLED a1, ::HKICNHMIMAG* a2)
		{
			return ((::MPAJNPPLKMP*(*)(::PVOID, ::DEAHBFLFLED, ::HKICNHMIMAG*))((::PBYTE)hIl2Cpp + NNIFKNCJELA_ENGIEAAAFDO_OFFSET))(this, a1, a2);
		}

		static ::MMPEJCJEEHO* JCPCEBHNMEE(::OCMPJEJADKO a1)
		{
			return ((::MMPEJCJEEHO*(*)(::OCMPJEJADKO))((::PBYTE)hIl2Cpp + NNIFKNCJELA_JCPCEBHNMEE_OFFSET))(a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::OGIFJNCAHJK>* NDPOHIKOFID(::DEAHBFLFLED a1, ::System::Boolean a2)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::OGIFJNCAHJK>*(*)(::PVOID, ::DEAHBFLFLED, ::System::Boolean))((::PBYTE)hIl2Cpp + NNIFKNCJELA_NDPOHIKOFID_OFFSET))(this, a1, a2);
		}

		::BOOAEPIPJHK* NDMBPJPDEHI(::System::UInt32 a1, ::System::UInt32 a2, ::ECJCDMMAKAK* a3, ::System::UInt32 a4)
		{
			return ((::BOOAEPIPJHK*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::ECJCDMMAKAK*, ::System::UInt32))((::PBYTE)hIl2Cpp + NNIFKNCJELA_NDMBPJPDEHI_OFFSET))(this, a1, a2, a3, a4);
		}

		::BOOAEPIPJHK* JKGONFAKGLB(::System::UInt32 a1, ::System::Boolean a2, ::System::UInt32 a3, ::System::Collections::Generic::IReadOnlyList_1<::OGIFJNCAHJK>* a4, ::FDHNDGJCOAC a5, ::EBHKOMEILOJ* a6)
		{
			return ((::BOOAEPIPJHK*(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::Collections::Generic::IReadOnlyList_1<::OGIFJNCAHJK>*, ::FDHNDGJCOAC, ::EBHKOMEILOJ*))((::PBYTE)hIl2Cpp + NNIFKNCJELA_JKGONFAKGLB_OFFSET))(this, a1, a2, a3, a4, a5, a6);
		}

		static ::System::Collections::Generic::List_1<::RPG::Client::ItemData*>* FMDIDEPOIML(::Proto::ItemList* a1)
		{
			return ((::System::Collections::Generic::List_1<::RPG::Client::ItemData*>*(*)(::Proto::ItemList*))((::PBYTE)hIl2Cpp + NNIFKNCJELA_FMDIDEPOIML_OFFSET))(a1);
		}

	};
