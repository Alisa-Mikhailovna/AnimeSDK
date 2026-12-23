#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooCombinePhase.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooDragPhase.h"
#include "unitysdk/RPG/Client/ActivityBangboo/BangbooDragSource.h"
#include "unitysdk/RPG/Client/LittleGame/BangbooVsChenling/BangbooVsChenlingFailureCode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
class NKGBCJLMIMA;

#define CDFFPGNLMNE_AKHKHLMNLNP_OFFSET UNITYSDK_OFFSET(0xDAEBBF0)
#define CDFFPGNLMNE_AMDECDKNPOK_OFFSET UNITYSDK_OFFSET(0xDAEBD90)
#define CDFFPGNLMNE_BGHCGGCODLE_OFFSET UNITYSDK_OFFSET(0xDAEBA00)
#define CDFFPGNLMNE_CTOR_OFFSET UNITYSDK_OFFSET(0xDAEC470)
#define CDFFPGNLMNE_DONMFDGBBHA_OFFSET UNITYSDK_OFFSET(0xDAEB5B0)
#define CDFFPGNLMNE_ENICDBKKNNK_OFFSET UNITYSDK_OFFSET(0xDAEC3A0)
#define CDFFPGNLMNE_EPIOPLJHLLL_OFFSET UNITYSDK_OFFSET(0xDAEABF0)
#define CDFFPGNLMNE_FACIPFCDCKD_OFFSET UNITYSDK_OFFSET(0xDAEBCC0)
#define CDFFPGNLMNE_FHLCLNHAJFA_OFFSET UNITYSDK_OFFSET(0xDAEB7A0)
#define CDFFPGNLMNE_FNMFENLGJLO_OFFSET UNITYSDK_OFFSET(0xDAEB0E0)
#define CDFFPGNLMNE_GET_FAILUREOVERRIDE_OFFSET UNITYSDK_OFFSET(0xDAEA850)
#define CDFFPGNLMNE_GET_STATE_OFFSET UNITYSDK_OFFSET(0xDAEA830)
#define CDFFPGNLMNE_GLFBBPHCLFE_OFFSET UNITYSDK_OFFSET(0xDAEAE20)
#define CDFFPGNLMNE_GNLALAMOKDA_OFFSET UNITYSDK_OFFSET(0xDAEB1F0)
#define CDFFPGNLMNE_GPCPEAHJAPH_OFFSET UNITYSDK_OFFSET(0xDAEBF50)
#define CDFFPGNLMNE_IAGAMIOCGDB_OFFSET UNITYSDK_OFFSET(0xDAEAD10)
#define CDFFPGNLMNE_ICEKMNAJMNA_OFFSET UNITYSDK_OFFSET(0xDAEC200)
#define CDFFPGNLMNE_ICMHDKOICNL_OFFSET UNITYSDK_OFFSET(0xDAEA870)
#define CDFFPGNLMNE_IOIFPHAMFDF_OFFSET UNITYSDK_OFFSET(0xDAEA910)
#define CDFFPGNLMNE_JGIHEBAOHGI_OFFSET UNITYSDK_OFFSET(0xDAEBB20)
#define CDFFPGNLMNE_JIAOKAIIIEB_OFFSET UNITYSDK_OFFSET(0xDAEC2D0)
#define CDFFPGNLMNE_JKEONEEPIHH_OFFSET UNITYSDK_OFFSET(0xDAEB390)
#define CDFFPGNLMNE_JNGNPBKNDMA_OFFSET UNITYSDK_OFFSET(0xDAEA9F0)
#define CDFFPGNLMNE_KEJAAIPNCNF_OFFSET UNITYSDK_OFFSET(0xDAEC060)
#define CDFFPGNLMNE_KEMGNJJIKNF_OFFSET UNITYSDK_OFFSET(0xDAEB6D0)
#define CDFFPGNLMNE_KKAACAKGOKI_OFFSET UNITYSDK_OFFSET(0xDAEAAE0)
#define CDFFPGNLMNE_NCPIDAOHNLF_OFFSET UNITYSDK_OFFSET(0xDAEB8E0)
#define CDFFPGNLMNE_NOGCGELOKIN_OFFSET UNITYSDK_OFFSET(0xDAEBE60)
#define CDFFPGNLMNE_OJMFHEKGGIF_OFFSET UNITYSDK_OFFSET(0xDAEAC40)
#define CDFFPGNLMNE_SET_FAILUREOVERRIDE_OFFSET UNITYSDK_OFFSET(0xDAEA860)
#define CDFFPGNLMNE_SET_STATE_OFFSET UNITYSDK_OFFSET(0xDAEA840)

inline static constexpr unsigned int CDFFPGNLMNE_TypeDefinitionIndex = 87858;

	class CDFFPGNLMNE : public ::System::Object
	{
	public:
		::NKGBCJLMIMA* _State_k__BackingField; // 0x10
		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode _FailureOverride_k__BackingField; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_CTOR_OFFSET))(this);
		}

		::NKGBCJLMIMA* get_State()
		{
			return ((::NKGBCJLMIMA*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_GET_STATE_OFFSET))(this);
		}

		::System::Void set_State(::NKGBCJLMIMA* a1)
		{
			return ((::System::Void(*)(::PVOID, ::NKGBCJLMIMA*))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_SET_STATE_OFFSET))(this, a1);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode get_FailureOverride()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_GET_FAILUREOVERRIDE_OFFSET))(this);
		}

		::System::Void set_FailureOverride(::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode a1)
		{
			return ((::System::Void(*)(::PVOID, ::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_SET_FAILUREOVERRIDE_OFFSET))(this, a1);
		}

		::NKGBCJLMIMA* ICMHDKOICNL()
		{
			return ((::NKGBCJLMIMA*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_ICMHDKOICNL_OFFSET))(this);
		}

		::RPG::Client::ActivityBangboo::BangbooDragSource IOIFPHAMFDF()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooDragSource(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_IOIFPHAMFDF_OFFSET))(this);
		}

		::RPG::Client::ActivityBangboo::BangbooDragPhase JNGNPBKNDMA()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooDragPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_JNGNPBKNDMA_OFFSET))(this);
		}

		::System::UInt32 KKAACAKGOKI()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_KKAACAKGOKI_OFFSET))(this);
		}

		::System::UInt32 OJMFHEKGGIF()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_OJMFHEKGGIF_OFFSET))(this);
		}

		::System::UInt32 IAGAMIOCGDB()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_IAGAMIOCGDB_OFFSET))(this);
		}

		::UnityEngine::Vector2Int GLFBBPHCLFE()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_GLFBBPHCLFE_OFFSET))(this);
		}

		::System::UInt32 FNMFENLGJLO()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_FNMFENLGJLO_OFFSET))(this);
		}

		::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode GNLALAMOKDA()
		{
			return ((::RPG::Client::LittleGame::BangbooVsChenling::BangbooVsChenlingFailureCode(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_GNLALAMOKDA_OFFSET))(this);
		}

		::System::Boolean JKEONEEPIHH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_JKEONEEPIHH_OFFSET))(this);
		}

		::System::Boolean DONMFDGBBHA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_DONMFDGBBHA_OFFSET))(this);
		}

		::System::Boolean KEMGNJJIKNF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_KEMGNJJIKNF_OFFSET))(this);
		}

		::System::Boolean FHLCLNHAJFA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_FHLCLNHAJFA_OFFSET))(this);
		}

		::System::Boolean NCPIDAOHNLF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_NCPIDAOHNLF_OFFSET))(this);
		}

		::System::Boolean BGHCGGCODLE()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_BGHCGGCODLE_OFFSET))(this);
		}

		::System::UInt32 JGIHEBAOHGI()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_JGIHEBAOHGI_OFFSET))(this);
		}

		::System::UInt32 AKHKHLMNLNP()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_AKHKHLMNLNP_OFFSET))(this);
		}

		::System::UInt32 FACIPFCDCKD()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_FACIPFCDCKD_OFFSET))(this);
		}

		::System::Int32 AMDECDKNPOK()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_AMDECDKNPOK_OFFSET))(this);
		}

		::RPG::Client::ActivityBangboo::BangbooCombinePhase NOGCGELOKIN()
		{
			return ((::RPG::Client::ActivityBangboo::BangbooCombinePhase(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_NOGCGELOKIN_OFFSET))(this);
		}

		::System::Boolean GPCPEAHJAPH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_GPCPEAHJAPH_OFFSET))(this);
		}

		::System::Boolean KEJAAIPNCNF()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_KEJAAIPNCNF_OFFSET))(this);
		}

		::System::Boolean ICEKMNAJMNA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_ICEKMNAJMNA_OFFSET))(this);
		}

		::System::Boolean JIAOKAIIIEB()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_JIAOKAIIIEB_OFFSET))(this);
		}

		::System::Boolean ENICDBKKNNK()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_ENICDBKKNNK_OFFSET))(this);
		}

		static ::System::UInt32 EPIOPLJHLLL(::System::Int32 a1)
		{
			return ((::System::UInt32(*)(::System::Int32))((::PBYTE)hIl2Cpp + CDFFPGNLMNE_EPIOPLJHLLL_OFFSET))(a1);
		}

	};
