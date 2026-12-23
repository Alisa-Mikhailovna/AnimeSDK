#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEELHJGCGMF.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
class NAPMNOHFIME;
class NFFJNHINEGM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NFFJNHINEGM_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCBFE090)
#define NFFJNHINEGM_CTOR_OFFSET UNITYSDK_OFFSET(0xCBFDF20)
#define NFFJNHINEGM_GET_ACTIONPATTERNS_OFFSET UNITYSDK_OFFSET(0xCBFDFD0)
#define NFFJNHINEGM_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0xCBFDF70)
#define NFFJNHINEGM_GET_HP_OFFSET UNITYSDK_OFFSET(0xCBFDFB0)
#define NFFJNHINEGM_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xCBFDF90)
#define NFFJNHINEGM_GET_ID_OFFSET UNITYSDK_OFFSET(0xCBFDF30)
#define NFFJNHINEGM_GET_NAME_OFFSET UNITYSDK_OFFSET(0xCBFDF50)
#define NFFJNHINEGM_GET_PASSIVESKILLS_OFFSET UNITYSDK_OFFSET(0xCBFDFF0)
#define NFFJNHINEGM_GET_TRANSFORMOFFSETCAST_OFFSET UNITYSDK_OFFSET(0xCBFE050)
#define NFFJNHINEGM_GET_TRANSFORMOFFSETPREPARE_OFFSET UNITYSDK_OFFSET(0xCBFE010)
#define NFFJNHINEGM_SET_ACTIONPATTERNS_OFFSET UNITYSDK_OFFSET(0xCBFDFE0)
#define NFFJNHINEGM_SET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0xCBFDF80)
#define NFFJNHINEGM_SET_HP_OFFSET UNITYSDK_OFFSET(0xCBFDFC0)
#define NFFJNHINEGM_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xCBFDFA0)
#define NFFJNHINEGM_SET_ID_OFFSET UNITYSDK_OFFSET(0xCBFDF40)
#define NFFJNHINEGM_SET_NAME_OFFSET UNITYSDK_OFFSET(0xCBFDF60)
#define NFFJNHINEGM_SET_PASSIVESKILLS_OFFSET UNITYSDK_OFFSET(0xCBFE000)
#define NFFJNHINEGM_SET_TRANSFORMOFFSETCAST_OFFSET UNITYSDK_OFFSET(0xCBFE070)
#define NFFJNHINEGM_SET_TRANSFORMOFFSETPREPARE_OFFSET UNITYSDK_OFFSET(0xCBFE030)

inline static constexpr unsigned int NFFJNHINEGM_TypeDefinitionIndex = 86000;

	class NFFJNHINEGM : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* _ActionPatterns_k__BackingField; // 0x10
		::System::String* _IconPath_k__BackingField; // 0x18
		::System::String* _AssetPath_k__BackingField; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* _PassiveSkills_k__BackingField; // 0x28
		::RPG::Client::TextID _Name_k__BackingField; // 0x30
		::System::UInt32 _HP_k__BackingField; // 0x40
		::EEELHJGCGMF _TransformOffsetCast_k__BackingField; // 0x44
		::EEELHJGCGMF _TransformOffsetPrepare_k__BackingField; // 0x68
		::System::UInt32 _ID_k__BackingField; // 0x8C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFJNHINEGM_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_ID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFJNHINEGM_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NFFJNHINEGM_SET_ID_OFFSET))(this, a1);
		}

		::RPG::Client::TextID get_Name()
		{
			return ((::RPG::Client::TextID(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFJNHINEGM_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::RPG::Client::TextID a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::TextID))((::PBYTE)hIl2Cpp + NFFJNHINEGM_SET_NAME_OFFSET))(this, a1);
		}

		::System::String* get_AssetPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFJNHINEGM_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Void set_AssetPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NFFJNHINEGM_SET_ASSETPATH_OFFSET))(this, a1);
		}

		::System::String* get_IconPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFJNHINEGM_GET_ICONPATH_OFFSET))(this);
		}

		::System::Void set_IconPath(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NFFJNHINEGM_SET_ICONPATH_OFFSET))(this, a1);
		}

		::System::UInt32 get_HP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFJNHINEGM_GET_HP_OFFSET))(this);
		}

		::System::Void set_HP(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NFFJNHINEGM_SET_HP_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* get_ActionPatterns()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFJNHINEGM_GET_ACTIONPATTERNS_OFFSET))(this);
		}

		::System::Void set_ActionPatterns(::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*))((::PBYTE)hIl2Cpp + NFFJNHINEGM_SET_ACTIONPATTERNS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* get_PassiveSkills()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFJNHINEGM_GET_PASSIVESKILLS_OFFSET))(this);
		}

		::System::Void set_PassiveSkills(::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::NAPMNOHFIME*>*))((::PBYTE)hIl2Cpp + NFFJNHINEGM_SET_PASSIVESKILLS_OFFSET))(this, a1);
		}

		::EEELHJGCGMF get_TransformOffsetPrepare()
		{
			return ((::EEELHJGCGMF(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFJNHINEGM_GET_TRANSFORMOFFSETPREPARE_OFFSET))(this);
		}

		::System::Void set_TransformOffsetPrepare(::EEELHJGCGMF a1)
		{
			return ((::System::Void(*)(::PVOID, ::EEELHJGCGMF))((::PBYTE)hIl2Cpp + NFFJNHINEGM_SET_TRANSFORMOFFSETPREPARE_OFFSET))(this, a1);
		}

		::EEELHJGCGMF get_TransformOffsetCast()
		{
			return ((::EEELHJGCGMF(*)(::PVOID))((::PBYTE)hIl2Cpp + NFFJNHINEGM_GET_TRANSFORMOFFSETCAST_OFFSET))(this);
		}

		::System::Void set_TransformOffsetCast(::EEELHJGCGMF a1)
		{
			return ((::System::Void(*)(::PVOID, ::EEELHJGCGMF))((::PBYTE)hIl2Cpp + NFFJNHINEGM_SET_TRANSFORMOFFSETCAST_OFFSET))(this, a1);
		}

		static ::NFFJNHINEGM* BPLPBPMEODA(::System::UInt32 a1)
		{
			return ((::NFFJNHINEGM*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NFFJNHINEGM_BPLPBPMEODA_OFFSET))(a1);
		}

	};
