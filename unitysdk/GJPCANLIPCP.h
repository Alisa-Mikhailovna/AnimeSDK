#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BGIOALBOEEE;
class BOGALJJMKCM;
class CCKNKBNHJCA;
class DCMMECFNOGI;
class NOEGFGMIMLG;
namespace R3 { template <typename T> class Observable_1; }
namespace R3 { template <typename T> class ReadOnlyReactiveProperty_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GJPCANLIPCP_ACMCMGBHCNF_OFFSET UNITYSDK_OFFSET(0x1751CE60)
#define GJPCANLIPCP_CTOR_OFFSET UNITYSDK_OFFSET(0x1751CEA0)
#define GJPCANLIPCP_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x1751CF00)
#define GJPCANLIPCP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1751D7E0)
#define GJPCANLIPCP_GET_AREALLSTORYLEVELSCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1751CE40)
#define GJPCANLIPCP_GET_CHALLENGELEVEL_OFFSET UNITYSDK_OFFSET(0x1751CE20)
#define GJPCANLIPCP_GET_STORYLEVELS_OFFSET UNITYSDK_OFFSET(0x1751CE00)
#define GJPCANLIPCP_GGIMJIFBLKI_OFFSET UNITYSDK_OFFSET(0x1751D530)
#define GJPCANLIPCP_OBBDCFOFPDP_OFFSET UNITYSDK_OFFSET(0x1751DDC0)
#define GJPCANLIPCP_PPIIANBJHJP_OFFSET UNITYSDK_OFFSET(0x1751DCA0)
#define GJPCANLIPCP_SET_AREALLSTORYLEVELSCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1751CE50)
#define GJPCANLIPCP_SET_CHALLENGELEVEL_OFFSET UNITYSDK_OFFSET(0x1751CE30)
#define GJPCANLIPCP_SET_STORYLEVELS_OFFSET UNITYSDK_OFFSET(0x1751CE10)

inline static constexpr unsigned int GJPCANLIPCP_TypeDefinitionIndex = 86083;

	class GJPCANLIPCP : public ::System::Object
	{
	public:
		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* _AreAllStoryLevelsCompleted_k__BackingField; // 0x10
		::R3::ReadOnlyReactiveProperty_1<::BOGALJJMKCM*>* DLNIGFGLPLJ; // 0x18
		::NOEGFGMIMLG* _ChallengeLevel_k__BackingField; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::DCMMECFNOGI*>* _StoryLevels_k__BackingField; // 0x28
		// static const ::System::Object FGKGGHCDNMO; // 0x0
		::System::Void _ctor(::BGIOALBOEEE* a1, ::CCKNKBNHJCA* a2)
		{
			return ((::System::Void(*)(::PVOID, ::BGIOALBOEEE*, ::CCKNKBNHJCA*))((::PBYTE)hIl2Cpp + GJPCANLIPCP_CTOR_OFFSET))(this, a1, a2);
		}

		::System::Collections::Generic::IReadOnlyList_1<::DCMMECFNOGI*>* get_StoryLevels()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::DCMMECFNOGI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPCANLIPCP_GET_STORYLEVELS_OFFSET))(this);
		}

		::System::Void set_StoryLevels(::System::Collections::Generic::IReadOnlyList_1<::DCMMECFNOGI*>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::DCMMECFNOGI*>*))((::PBYTE)hIl2Cpp + GJPCANLIPCP_SET_STORYLEVELS_OFFSET))(this, a1);
		}

		::NOEGFGMIMLG* get_ChallengeLevel()
		{
			return ((::NOEGFGMIMLG*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPCANLIPCP_GET_CHALLENGELEVEL_OFFSET))(this);
		}

		::System::Void set_ChallengeLevel(::NOEGFGMIMLG* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NOEGFGMIMLG*))((::PBYTE)hIl2Cpp + GJPCANLIPCP_SET_CHALLENGELEVEL_OFFSET))(this, a1);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* get_AreAllStoryLevelsCompleted()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPCANLIPCP_GET_AREALLSTORYLEVELSCOMPLETED_OFFSET))(this);
		}

		::System::Void set_AreAllStoryLevelsCompleted(::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* a1)
		{
			return ((::System::Void(*)(::PVOID, ::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + GJPCANLIPCP_SET_AREALLSTORYLEVELSCOMPLETED_OFFSET))(this, a1);
		}

		::R3::ReadOnlyReactiveProperty_1<::System::Boolean>* ACMCMGBHCNF()
		{
			return ((::R3::ReadOnlyReactiveProperty_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPCANLIPCP_ACMCMGBHCNF_OFFSET))(this);
		}

		::System::Void DIOEAJEHHND(::BGIOALBOEEE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + GJPCANLIPCP_DIOEAJEHHND_OFFSET))(this, a1);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPCANLIPCP_DISPOSE_OFFSET))(this);
		}

		::System::Boolean PPIIANBJHJP(::BOGALJJMKCM* a1)
		{
			return ((::System::Boolean(*)(::PVOID, ::BOGALJJMKCM*))((::PBYTE)hIl2Cpp + GJPCANLIPCP_PPIIANBJHJP_OFFSET))(this, a1);
		}

		static ::System::UInt32 OBBDCFOFPDP(::BOGALJJMKCM* a1, ::System::UInt32 a2)
		{
			return ((::System::UInt32(*)(::BOGALJJMKCM*, ::System::UInt32))((::PBYTE)hIl2Cpp + GJPCANLIPCP_OBBDCFOFPDP_OFFSET))(a1, a2);
		}

		static ::NOEGFGMIMLG* GGIMJIFBLKI(::BGIOALBOEEE* a1, ::System::UInt32 a2, ::R3::Observable_1<::System::UInt32>* a3)
		{
			return ((::NOEGFGMIMLG*(*)(::BGIOALBOEEE*, ::System::UInt32, ::R3::Observable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + GJPCANLIPCP_GGIMJIFBLKI_OFFSET))(a1, a2, a3);
		}

	};
