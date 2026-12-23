#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class OKLPCAANEEC;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define JDNPGMPPNLM_CTOR_OFFSET UNITYSDK_OFFSET(0xC03AA90)
#define JDNPGMPPNLM_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC03AA10)
#define JDNPGMPPNLM_GET_CONCLUSION_OFFSET UNITYSDK_OFFSET(0xC03AA70)
#define JDNPGMPPNLM_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC03A9F0)
#define JDNPGMPPNLM_GET_OBTAINEDMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xC03AA50)
#define JDNPGMPPNLM_GET_OBTAINEDSKILLIDS_OFFSET UNITYSDK_OFFSET(0xC03AA30)
#define JDNPGMPPNLM_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xC03AA20)
#define JDNPGMPPNLM_SET_CONCLUSION_OFFSET UNITYSDK_OFFSET(0xC03AA80)
#define JDNPGMPPNLM_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0xC03AA00)
#define JDNPGMPPNLM_SET_OBTAINEDMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xC03AA60)
#define JDNPGMPPNLM_SET_OBTAINEDSKILLIDS_OFFSET UNITYSDK_OFFSET(0xC03AA40)

inline static constexpr unsigned int JDNPGMPPNLM_TypeDefinitionIndex = 86026;

	class JDNPGMPPNLM : public ::System::Object
	{
	public:
		::OKLPCAANEEC* _Conclusion_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _ObtainedSkillIDs_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* _ObtainedMiracleIDs_k__BackingField; // 0x20
		::System::UInt32 _AvatarID_k__BackingField; // 0x28
		::System::UInt32 _LevelID_k__BackingField; // 0x2C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNPGMPPNLM_CTOR_OFFSET))(this);
		}

		::System::UInt32 get_LevelID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNPGMPPNLM_GET_LEVELID_OFFSET))(this);
		}

		::System::Void set_LevelID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JDNPGMPPNLM_SET_LEVELID_OFFSET))(this, a1);
		}

		::System::UInt32 get_AvatarID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNPGMPPNLM_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_AvatarID(::System::UInt32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JDNPGMPPNLM_SET_AVATARID_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_ObtainedSkillIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNPGMPPNLM_GET_OBTAINEDSKILLIDS_OFFSET))(this);
		}

		::System::Void set_ObtainedSkillIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + JDNPGMPPNLM_SET_OBTAINEDSKILLIDS_OFFSET))(this, a1);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* get_ObtainedMiracleIDs()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNPGMPPNLM_GET_OBTAINEDMIRACLEIDS_OFFSET))(this);
		}

		::System::Void set_ObtainedMiracleIDs(::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + JDNPGMPPNLM_SET_OBTAINEDMIRACLEIDS_OFFSET))(this, a1);
		}

		::OKLPCAANEEC* get_Conclusion()
		{
			return ((::OKLPCAANEEC*(*)(::PVOID))((::PBYTE)hIl2Cpp + JDNPGMPPNLM_GET_CONCLUSION_OFFSET))(this);
		}

		::System::Void set_Conclusion(::OKLPCAANEEC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::OKLPCAANEEC*))((::PBYTE)hIl2Cpp + JDNPGMPPNLM_SET_CONCLUSION_OFFSET))(this, a1);
		}

	};
