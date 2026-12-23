#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/ChimeraDuel/ChimeraDuelLogLevel.h"
#include "unitysdk/System/Object.h"
class AHOGNCJDJBD;
class BLPCFOHJBJO;
class CHKILIBKHLO;
class EAKMBLKEJFF;
class EEADJIANBIH;
class GALEONNOFFJ;
class IGEFJPHFMII;
class IGJNPBGEBHE;
class IJAIAFDFALB;
class MDDCPINJLLK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HDPFOEOKDDB_CTOR_OFFSET UNITYSDK_OFFSET(0x176F1F60)
#define HDPFOEOKDDB_EJMFOFOGOOB_OFFSET UNITYSDK_OFFSET(0x176F2700)
#define HDPFOEOKDDB_GET_ABILITYCASTSYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1EB0)
#define HDPFOEOKDDB_GET_ATTACKSYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1EC0)
#define HDPFOEOKDDB_GET_ATTRIBUTESERVICE_OFFSET UNITYSDK_OFFSET(0x176F1F20)
#define HDPFOEOKDDB_GET_DEATHSYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1ED0)
#define HDPFOEOKDDB_GET_DEFAULTLOGGER_OFFSET UNITYSDK_OFFSET(0x176F1F40)
#define HDPFOEOKDDB_GET_ENTITYFACTORYSERVICE_OFFSET UNITYSDK_OFFSET(0x176F1F30)
#define HDPFOEOKDDB_GET_ERRORSET_OFFSET UNITYSDK_OFFSET(0x176F1EA0)
#define HDPFOEOKDDB_GET_FRAME_OFFSET UNITYSDK_OFFSET(0x176F1E80)
#define HDPFOEOKDDB_GET_GAMESTATESYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1EE0)
#define HDPFOEOKDDB_GET_ISSHOWFRAME_OFFSET UNITYSDK_OFFSET(0x176F1E60)
#define HDPFOEOKDDB_GET_LOGLEVEL_OFFSET UNITYSDK_OFFSET(0x176F1E50)
#define HDPFOEOKDDB_GET_SUMMONSYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1EF0)
#define HDPFOEOKDDB_GET_TEAMBUFFAPPLYSYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1F00)
#define HDPFOEOKDDB_GET_TURNBASEDSYSTEM_OFFSET UNITYSDK_OFFSET(0x176F1F10)
#define HDPFOEOKDDB_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x176F26B0)
#define HDPFOEOKDDB_PPDLELHNPDK_OFFSET UNITYSDK_OFFSET(0x176F2740)
#define HDPFOEOKDDB_SET_DEFAULTLOGGER_OFFSET UNITYSDK_OFFSET(0x176F1F50)
#define HDPFOEOKDDB_SET_FRAME_OFFSET UNITYSDK_OFFSET(0x176F1E90)
#define HDPFOEOKDDB_SET_ISSHOWFRAME_OFFSET UNITYSDK_OFFSET(0x176F1E70)

inline static constexpr unsigned int HDPFOEOKDDB_TypeDefinitionIndex = 81734;

	class HDPFOEOKDDB : public ::System::Object
	{
	public:
		::IGEFJPHFMII* _TeamBuffApplySystem_k__BackingField; // 0x10
		::EAKMBLKEJFF* _TurnBasedSystem_k__BackingField; // 0x18
		::IGJNPBGEBHE* _AttackSystem_k__BackingField; // 0x20
		::EEADJIANBIH* _AttributeService_k__BackingField; // 0x28
		::MDDCPINJLLK* _DeathSystem_k__BackingField; // 0x30
		::GALEONNOFFJ* _AbilityCastSystem_k__BackingField; // 0x38
		::CHKILIBKHLO* _GameStateSystem_k__BackingField; // 0x40
		::BLPCFOHJBJO* _SummonSystem_k__BackingField; // 0x48
		::AHOGNCJDJBD* _EntityFactoryService_k__BackingField; // 0x50
		::System::Collections::Generic::HashSet_1<::System::String*>* _ErrorSet_k__BackingField; // 0x58
		::System::Boolean _IsShowFrame_k__BackingField; // 0x60
		::System::Byte _padding0[0x3];
		::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel _LogLevel_k__BackingField; // 0x64
		::System::Int32 _Frame_k__BackingField; // 0x68
		static ::IJAIAFDFALB** StaticGet__DefaultLogger_k__BackingField()
		{
			return (::IJAIAFDFALB**)UnitySDK::FromName("", "HDPFOEOKDDB")->GetStaticField(0x1BBC0);
		}

		::System::Void _ctor(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_CTOR_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel get_LogLevel()
		{
			return ((::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelLogLevel(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_LOGLEVEL_OFFSET))(this);
		}

		::System::Boolean get_IsShowFrame()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_ISSHOWFRAME_OFFSET))(this);
		}

		::System::Void set_IsShowFrame(::System::Boolean a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_SET_ISSHOWFRAME_OFFSET))(this, a1);
		}

		::System::Int32 get_Frame()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_FRAME_OFFSET))(this);
		}

		::System::Void set_Frame(::System::Int32 a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_SET_FRAME_OFFSET))(this, a1);
		}

		::System::Collections::Generic::HashSet_1<::System::String*>* get_ErrorSet()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_ERRORSET_OFFSET))(this);
		}

		::GALEONNOFFJ* get_AbilityCastSystem()
		{
			return ((::GALEONNOFFJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_ABILITYCASTSYSTEM_OFFSET))(this);
		}

		::IGJNPBGEBHE* get_AttackSystem()
		{
			return ((::IGJNPBGEBHE*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_ATTACKSYSTEM_OFFSET))(this);
		}

		::MDDCPINJLLK* get_DeathSystem()
		{
			return ((::MDDCPINJLLK*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_DEATHSYSTEM_OFFSET))(this);
		}

		::CHKILIBKHLO* get_GameStateSystem()
		{
			return ((::CHKILIBKHLO*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_GAMESTATESYSTEM_OFFSET))(this);
		}

		::BLPCFOHJBJO* get_SummonSystem()
		{
			return ((::BLPCFOHJBJO*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_SUMMONSYSTEM_OFFSET))(this);
		}

		::IGEFJPHFMII* get_TeamBuffApplySystem()
		{
			return ((::IGEFJPHFMII*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_TEAMBUFFAPPLYSYSTEM_OFFSET))(this);
		}

		::EAKMBLKEJFF* get_TurnBasedSystem()
		{
			return ((::EAKMBLKEJFF*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_TURNBASEDSYSTEM_OFFSET))(this);
		}

		::EEADJIANBIH* get_AttributeService()
		{
			return ((::EEADJIANBIH*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_ATTRIBUTESERVICE_OFFSET))(this);
		}

		::AHOGNCJDJBD* get_EntityFactoryService()
		{
			return ((::AHOGNCJDJBD*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_ENTITYFACTORYSERVICE_OFFSET))(this);
		}

		static ::IJAIAFDFALB* get_DefaultLogger()
		{
			return ((::IJAIAFDFALB*(*)())((::PBYTE)hIl2Cpp + HDPFOEOKDDB_GET_DEFAULTLOGGER_OFFSET))();
		}

		static ::System::Void set_DefaultLogger(::IJAIAFDFALB* a1)
		{
			return ((::System::Void(*)(::IJAIAFDFALB*))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_SET_DEFAULTLOGGER_OFFSET))(a1);
		}

		::System::Void HADOHLNHHGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_HADOHLNHHGB_OFFSET))(this);
		}

		::System::Void EJMFOFOGOOB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_EJMFOFOGOOB_OFFSET))(this);
		}

		::System::Void PPDLELHNPDK(::System::String* a1)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HDPFOEOKDDB_PPDLELHNPDK_OFFSET))(this, a1);
		}

	};
