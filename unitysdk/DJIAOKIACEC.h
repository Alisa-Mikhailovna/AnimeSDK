#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOBLMNMMOCJ.h"
#include "unitysdk/RPG/Client/DiceyDungeon/DiceyDungeonInGameDescriptionParamMode.h"
#include "unitysdk/RPG/Client/LittleGame/DiceyDungeon/DiceyDungeonCamp.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AGNDOBLEOLK.h"
class LMOMCJICPKP;
class NONNLPDBNAL;
class OKIBCDEFAAM;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define DJIAOKIACEC_BDEGHCLBILE_OFFSET UNITYSDK_OFFSET(0x11021EB0)
#define DJIAOKIACEC_BMNJDDDGIIG_OFFSET UNITYSDK_OFFSET(0x11023420)
#define DJIAOKIACEC_CAELMBGGDBG_OFFSET UNITYSDK_OFFSET(0x11022AC0)
#define DJIAOKIACEC_CHCANKOIGDP_OFFSET UNITYSDK_OFFSET(0x11021C60)
#define DJIAOKIACEC_DNGLAGMFALA_OFFSET UNITYSDK_OFFSET(0x11020E70)
#define DJIAOKIACEC_DOPPMELJAFI_OFFSET UNITYSDK_OFFSET(0x11021470)
#define DJIAOKIACEC_EKOMFALPALA_OFFSET UNITYSDK_OFFSET(0x11021F50)
#define DJIAOKIACEC_FECGCIAKLCJ_OFFSET UNITYSDK_OFFSET(0x11022620)
#define DJIAOKIACEC_FFMIALOIIEI_OFFSET UNITYSDK_OFFSET(0x110218E0)
#define DJIAOKIACEC_GEAEHCCNNOF_OFFSET UNITYSDK_OFFSET(0x11021280)
#define DJIAOKIACEC_HCKDPEBEOMN_OFFSET UNITYSDK_OFFSET(0x110236C0)
#define DJIAOKIACEC_HOCMOCBMJMF_OFFSET UNITYSDK_OFFSET(0x11023280)
#define DJIAOKIACEC_JIGILFOHCAH_OFFSET UNITYSDK_OFFSET(0x11022680)
#define DJIAOKIACEC_JNPBPAJHDKB_OFFSET UNITYSDK_OFFSET(0x11021D80)
#define DJIAOKIACEC_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0x11021070)
#define DJIAOKIACEC_LPNFNNDLAMG_OFFSET UNITYSDK_OFFSET(0x11020F60)
#define DJIAOKIACEC_MAPCJBMHJGN_OFFSET UNITYSDK_OFFSET(0x11022DD0)
#define DJIAOKIACEC_OLOOMEMBFNE_OFFSET UNITYSDK_OFFSET(0x11022430)
#define DJIAOKIACEC_PPLGHGOJODL_OFFSET UNITYSDK_OFFSET(0x11021CE0)

inline static constexpr unsigned int DJIAOKIACEC_TypeDefinitionIndex = 86004;

	class DJIAOKIACEC : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::AOBLMNMMOCJ>** StaticGet_KHFJFEMKMAD()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::AOBLMNMMOCJ>**)UnitySDK::FromName("", "DJIAOKIACEC")->GetStaticField(0x3CB90);
		}

		// static const ::System::String* FENOMFINOJM; // 0x0
		// static const ::System::Object IIJEPKJEAAO; // 0x0
		// static const ::System::Object MHDLBOJOODN; // 0x0
		static ::System::Boolean DNGLAGMFALA(::NONNLPDBNAL* a1)
		{
			return ((::System::Boolean(*)(::NONNLPDBNAL*))((::PBYTE)hIl2Cpp + DJIAOKIACEC_DNGLAGMFALA_OFFSET))(a1);
		}

		static ::AGNDOBLEOLK KHJNHDOJDDP(::OKIBCDEFAAM* a1, ::NONNLPDBNAL* a2)
		{
			return ((::AGNDOBLEOLK(*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*))((::PBYTE)hIl2Cpp + DJIAOKIACEC_KHJNHDOJDDP_OFFSET))(a1, a2);
		}

		static ::System::Boolean CHCANKOIGDP(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + DJIAOKIACEC_CHCANKOIGDP_OFFSET))(a1);
		}

		static ::AGNDOBLEOLK DOPPMELJAFI(::OKIBCDEFAAM* a1, ::NONNLPDBNAL* a2, ::AOBLMNMMOCJ a3)
		{
			return ((::AGNDOBLEOLK(*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, ::AOBLMNMMOCJ))((::PBYTE)hIl2Cpp + DJIAOKIACEC_DOPPMELJAFI_OFFSET))(a1, a2, a3);
		}

		static ::System::Boolean JNPBPAJHDKB(::OKIBCDEFAAM* a1, ::NONNLPDBNAL* a2, ::System::Int32 a3)
		{
			return ((::System::Boolean(*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*, ::System::Int32))((::PBYTE)hIl2Cpp + DJIAOKIACEC_JNPBPAJHDKB_OFFSET))(a1, a2, a3);
		}

		static ::OKIBCDEFAAM* OLOOMEMBFNE(::LMOMCJICPKP* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2)
		{
			return ((::OKIBCDEFAAM*(*)(::LMOMCJICPKP*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp))((::PBYTE)hIl2Cpp + DJIAOKIACEC_OLOOMEMBFNE_OFFSET))(a1, a2);
		}

		static ::System::Boolean EKOMFALPALA(::NONNLPDBNAL* a1, ::System::UInt32 a2)
		{
			return ((::System::Boolean(*)(::NONNLPDBNAL*, ::System::UInt32))((::PBYTE)hIl2Cpp + DJIAOKIACEC_EKOMFALPALA_OFFSET))(a1, a2);
		}

		static ::System::Int32 BDEGHCLBILE(::OKIBCDEFAAM* a1)
		{
			return ((::System::Int32(*)(::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + DJIAOKIACEC_BDEGHCLBILE_OFFSET))(a1);
		}

		static ::System::Boolean LPNFNNDLAMG(::System::UInt32 a1, ::AOBLMNMMOCJ a2)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::AOBLMNMMOCJ))((::PBYTE)hIl2Cpp + DJIAOKIACEC_LPNFNNDLAMG_OFFSET))(a1, a2);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::AOBLMNMMOCJ>* FECGCIAKLCJ()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::AOBLMNMMOCJ>*(*)())((::PBYTE)hIl2Cpp + DJIAOKIACEC_FECGCIAKLCJ_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::AOBLMNMMOCJ>* JIGILFOHCAH()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::AOBLMNMMOCJ>*(*)())((::PBYTE)hIl2Cpp + DJIAOKIACEC_JIGILFOHCAH_OFFSET))();
		}

		static ::System::Void CAELMBGGDBG(::System::Collections::Generic::IDictionary_2<::System::UInt32, ::AOBLMNMMOCJ>* a1, ::System::UInt32 a2, ::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode a3, ::System::Int32 a4)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IDictionary_2<::System::UInt32, ::AOBLMNMMOCJ>*, ::System::UInt32, ::RPG::Client::DiceyDungeon::DiceyDungeonInGameDescriptionParamMode, ::System::Int32))((::PBYTE)hIl2Cpp + DJIAOKIACEC_CAELMBGGDBG_OFFSET))(a1, a2, a3, a4);
		}

		static ::AGNDOBLEOLK FFMIALOIIEI(::OKIBCDEFAAM* a1, ::NONNLPDBNAL* a2)
		{
			return ((::AGNDOBLEOLK(*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*))((::PBYTE)hIl2Cpp + DJIAOKIACEC_FFMIALOIIEI_OFFSET))(a1, a2);
		}

		static ::AGNDOBLEOLK GEAEHCCNNOF(::OKIBCDEFAAM* a1, ::NONNLPDBNAL* a2)
		{
			return ((::AGNDOBLEOLK(*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*))((::PBYTE)hIl2Cpp + DJIAOKIACEC_GEAEHCCNNOF_OFFSET))(a1, a2);
		}

		static ::System::Boolean MAPCJBMHJGN(::OKIBCDEFAAM* a1, ::NONNLPDBNAL* a2)
		{
			return ((::System::Boolean(*)(::OKIBCDEFAAM*, ::NONNLPDBNAL*))((::PBYTE)hIl2Cpp + DJIAOKIACEC_MAPCJBMHJGN_OFFSET))(a1, a2);
		}

		static ::AGNDOBLEOLK HOCMOCBMJMF(::OKIBCDEFAAM* a1, ::AGNDOBLEOLK a2, ::System::Int32 a3)
		{
			return ((::AGNDOBLEOLK(*)(::OKIBCDEFAAM*, ::AGNDOBLEOLK, ::System::Int32))((::PBYTE)hIl2Cpp + DJIAOKIACEC_HOCMOCBMJMF_OFFSET))(a1, a2, a3);
		}

		static ::System::Object* BMNJDDDGIIG(::OKIBCDEFAAM* a1, ::System::Int32 a2)
		{
			return ((::System::Object*(*)(::OKIBCDEFAAM*, ::System::Int32))((::PBYTE)hIl2Cpp + DJIAOKIACEC_BMNJDDDGIIG_OFFSET))(a1, a2);
		}

		static ::System::String* HCKDPEBEOMN(::OKIBCDEFAAM* a1)
		{
			return ((::System::String*(*)(::OKIBCDEFAAM*))((::PBYTE)hIl2Cpp + DJIAOKIACEC_HCKDPEBEOMN_OFFSET))(a1);
		}

		static ::System::String* PPLGHGOJODL()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + DJIAOKIACEC_PPLGHGOJODL_OFFSET))();
		}

	};
