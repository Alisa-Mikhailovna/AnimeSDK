#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingInteractionPhase.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingInteractionSource.h"
#include "unitysdk/System/Object.h"
class NKGBCJLMIMA;

#define NKGBCJLMIMA_CCTOR_OFFSET UNITYSDK_OFFSET(0xCCC62E0)
#define NKGBCJLMIMA_CTOR_OFFSET UNITYSDK_OFFSET(0xCCC6270)
#define NKGBCJLMIMA_DONMFDGBBHA_OFFSET UNITYSDK_OFFSET(0xCCC60A0)
#define NKGBCJLMIMA_GET_CANCOMBINE_OFFSET UNITYSDK_OFFSET(0xCCC5FC0)
#define NKGBCJLMIMA_GET_FAILURE_OFFSET UNITYSDK_OFFSET(0xCCC6000)
#define NKGBCJLMIMA_GET_INSERTINGPRODUCTID_OFFSET UNITYSDK_OFFSET(0xCCC6030)
#define NKGBCJLMIMA_GET_ISCOMBINEDEPLOYMENT_OFFSET UNITYSDK_OFFSET(0xCCC6020)
#define NKGBCJLMIMA_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xCCC5F50)
#define NKGBCJLMIMA_GET_POWERCOST_OFFSET UNITYSDK_OFFSET(0xCCC5F80)
#define NKGBCJLMIMA_GET_RESULTDEFINITIONID_OFFSET UNITYSDK_OFFSET(0xCCC5FE0)
#define NKGBCJLMIMA_GET_RESULTSTAR_OFFSET UNITYSDK_OFFSET(0xCCC5FF0)
#define NKGBCJLMIMA_GET_SOURCEDEFINITIONID_OFFSET UNITYSDK_OFFSET(0xCCC5F70)
#define NKGBCJLMIMA_GET_SOURCERELOCATABLE_OFFSET UNITYSDK_OFFSET(0xCCC6010)
#define NKGBCJLMIMA_GET_SOURCERUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCCC5F60)
#define NKGBCJLMIMA_GET_SOURCESTAR_OFFSET UNITYSDK_OFFSET(0xCCC5FD0)
#define NKGBCJLMIMA_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xCCC5F40)
#define NKGBCJLMIMA_GET_TARGETCELLINDEX_OFFSET UNITYSDK_OFFSET(0xCCC5FA0)
#define NKGBCJLMIMA_GET_TARGETLANEINDEX_OFFSET UNITYSDK_OFFSET(0xCCC5F90)
#define NKGBCJLMIMA_GET_TARGETRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xCCC5FB0)
#define NKGBCJLMIMA_HBINHMCOIAJ_OFFSET UNITYSDK_OFFSET(0xCCC6100)
#define NKGBCJLMIMA_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xCCC6040)
#define NKGBCJLMIMA_KEMGNJJIKNF_OFFSET UNITYSDK_OFFSET(0xCCC6150)

inline static constexpr unsigned int NKGBCJLMIMA_TypeDefinitionIndex = 82733;

	class NKGBCJLMIMA : public ::System::Object
	{
	public:
		::System::Int32 _TargetCellIndex_k__BackingField; // 0x10
		::System::UInt32 _ResultStar_k__BackingField; // 0x14
		::System::UInt32 _SourceStar_k__BackingField; // 0x18
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionSource _Source_k__BackingField; // 0x1C
		::System::Int32 _TargetLaneIndex_k__BackingField; // 0x20
		::System::Int32 _SourceRuntimeID_k__BackingField; // 0x24
		::System::Int32 _InsertingProductID_k__BackingField; // 0x28
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode _Failure_k__BackingField; // 0x2C
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionPhase _Phase_k__BackingField; // 0x30
		::System::UInt32 _SourceDefinitionID_k__BackingField; // 0x34
		::System::Boolean _CanCombine_k__BackingField; // 0x38
		::System::Boolean _SourceRelocatable_k__BackingField; // 0x39
		::System::Boolean _IsCombineDeployment_k__BackingField; // 0x3A
		::System::Byte _padding0[0x1];
		::System::UInt32 _ResultDefinitionID_k__BackingField; // 0x3C
		::System::Int32 _TargetRuntimeID_k__BackingField; // 0x40
		::System::Int32 _PowerCost_k__BackingField; // 0x44
		static ::NKGBCJLMIMA** StaticGet_BPOCOHFIAOH()
		{
			return (::NKGBCJLMIMA**)UnitySDK::FromName("", "NKGBCJLMIMA")->GetStaticField(0xAD10);
		}

		::System::Void _ctor(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionSource a1, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionPhase a2, ::System::Int32 a3, ::System::UInt32 a4, ::System::Int32 a5, ::System::Int32 a6, ::System::Int32 a7, ::System::Int32 a8, ::System::Boolean a9, ::System::UInt32 a10, ::System::UInt32 a11, ::System::UInt32 a12, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode a13, ::System::Boolean a14, ::System::Boolean a15, ::System::Int32 a16)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionSource, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionPhase, ::System::Int32, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode, ::System::Boolean, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_CTOR_OFFSET))(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NKGBCJLMIMA_CCTOR_OFFSET))();
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionSource get_Source()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionSource(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_SOURCE_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionPhase get_Phase()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingInteractionPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_PHASE_OFFSET))(this);
		}

		::System::Int32 get_SourceRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_SOURCERUNTIMEID_OFFSET))(this);
		}

		::System::UInt32 get_SourceDefinitionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_SOURCEDEFINITIONID_OFFSET))(this);
		}

		::System::Int32 get_PowerCost()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_POWERCOST_OFFSET))(this);
		}

		::System::Int32 get_TargetLaneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_TARGETLANEINDEX_OFFSET))(this);
		}

		::System::Int32 get_TargetCellIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_TARGETCELLINDEX_OFFSET))(this);
		}

		::System::Int32 get_TargetRuntimeID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_TARGETRUNTIMEID_OFFSET))(this);
		}

		::System::Boolean get_CanCombine()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_CANCOMBINE_OFFSET))(this);
		}

		::System::UInt32 get_SourceStar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_SOURCESTAR_OFFSET))(this);
		}

		::System::UInt32 get_ResultDefinitionID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_RESULTDEFINITIONID_OFFSET))(this);
		}

		::System::UInt32 get_ResultStar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_RESULTSTAR_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode get_Failure()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_FAILURE_OFFSET))(this);
		}

		::System::Boolean get_SourceRelocatable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_SOURCERELOCATABLE_OFFSET))(this);
		}

		::System::Boolean get_IsCombineDeployment()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_ISCOMBINEDEPLOYMENT_OFFSET))(this);
		}

		::System::Int32 get_InsertingProductID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_GET_INSERTINGPRODUCTID_OFFSET))(this);
		}

		::System::Boolean JKEONEEPIHH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_JKEONEEPIHH_OFFSET))(this);
		}

		::System::Boolean DONMFDGBBHA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_DONMFDGBBHA_OFFSET))(this);
		}

		::System::Boolean HBINHMCOIAJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_HBINHMCOIAJ_OFFSET))(this);
		}

		::System::Boolean KEMGNJJIKNF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGBCJLMIMA_KEMGNJJIKNF_OFFSET))(this);
		}

	};
