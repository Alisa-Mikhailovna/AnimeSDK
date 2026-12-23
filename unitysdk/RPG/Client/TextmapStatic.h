#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/TextID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/IELMGLNMLFN.h"
class DOKKNLCFGHK;
namespace RPG::Client { class ITextProcessorContextProvider; }
namespace RPG::Client { class TextCompileMetadata; }
namespace RPG::Client { class TextIcons; }
namespace RPG::Client::Textmap { class TextProcessorManager; }
namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text::RegularExpressions { class Regex; }
namespace UnityEngine { class TextGenerator; }
namespace UnityEngine::UI { class Text; }

#define RPG_CLIENT_TEXTMAPSTATIC_CCTOR_OFFSET UNITYSDK_OFFSET(0xF6CB980)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILEACTIVITYNAME_OFFSET UNITYSDK_OFFSET(0xF6CB2A0)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILELOCALIZEDTIME_OFFSET UNITYSDK_OFFSET(0xF6CB610)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILEMOTIONRUBY_OFFSET UNITYSDK_OFFSET(0xF6C5FD0)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILEREPEATUNIT_OFFSET UNITYSDK_OFFSET(0xF6CAFB0)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILERUBY_OFFSET UNITYSDK_OFFSET(0xF6C57B0)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILETEXTICONS_OFFSET UNITYSDK_OFFSET(0xF6C7EB0)
#define RPG_CLIENT_TEXTMAPSTATIC_COMPILETEXT_1_OFFSET UNITYSDK_OFFSET(0xF6CA4D0)
#define RPG_CLIENT_TEXTMAPSTATIC_GETANDCOMPILETEXT_OFFSET UNITYSDK_OFFSET(0xF6C9D30)
#define RPG_CLIENT_TEXTMAPSTATIC_GETFLOATFORMATSTR_OFFSET UNITYSDK_OFFSET(0xF6CA2C0)
#define RPG_CLIENT_TEXTMAPSTATIC_GETNUMBERDECIMALSEPARATOR_OFFSET UNITYSDK_OFFSET(0xF6CA350)
#define RPG_CLIENT_TEXTMAPSTATIC_GETPERCENTSYMBOLSTR_OFFSET UNITYSDK_OFFSET(0xF6CA130)
#define RPG_CLIENT_TEXTMAPSTATIC_GETRUBYNBSPTEXT_OFFSET UNITYSDK_OFFSET(0xF6C67D0)
#define RPG_CLIENT_TEXTMAPSTATIC_GETSIMPLETEXT_OFFSET UNITYSDK_OFFSET(0xF6C9120)
#define RPG_CLIENT_TEXTMAPSTATIC_GETTEXTWITHCUSTOMSELECTPATTERN_OFFSET UNITYSDK_OFFSET(0xF6C9340)
#define RPG_CLIENT_TEXTMAPSTATIC_GETTEXT_OFFSET UNITYSDK_OFFSET(0xF6C9C50)
#define RPG_CLIENT_TEXTMAPSTATIC_GET_DEFAULTNONEPARAMPROCESSORMANAGER_OFFSET UNITYSDK_OFFSET(0xF6C8EE0)
#define RPG_CLIENT_TEXTMAPSTATIC_GET_DEFAULTPROCESSORMANAGER_OFFSET UNITYSDK_OFFSET(0xF6C8C70)
#define RPG_CLIENT_TEXTMAPSTATIC_HASRUBY_OFFSET UNITYSDK_OFFSET(0xF6C6700)
#define RPG_CLIENT_TEXTMAPSTATIC_HASTEXTICON_OFFSET UNITYSDK_OFFSET(0xF6C8B90)
#define RPG_CLIENT_TEXTMAPSTATIC_PROCESSMETRICPREFIX_OFFSET UNITYSDK_OFFSET(0xF6CA580)
#define RPG_CLIENT_TEXTMAPSTATIC_REMOVERUBY_OFFSET UNITYSDK_OFFSET(0xF6C5CE0)
#define RPG_CLIENT_TEXTMAPSTATIC_REMOVETEXTICONS_OFFSET UNITYSDK_OFFSET(0xF6C8AD0)
#define RPG_CLIENT_TEXTMAPSTATIC__CALCULATETEXTWIDTH_OFFSET UNITYSDK_OFFSET(0xF6C7820)
#define RPG_CLIENT_TEXTMAPSTATIC__CALCULATEWHITESPACETWIDTH_OFFSET UNITYSDK_OFFSET(0xF6C6860)
#define RPG_CLIENT_TEXTMAPSTATIC__COMBINECONTEXT_OFFSET UNITYSDK_OFFSET(0xF6CADD0)
#define RPG_CLIENT_TEXTMAPSTATIC__COMPILERUBYPATTERNINTERNAL_OFFSET UNITYSDK_OFFSET(0xF6C6AB0)
#define RPG_CLIENT_TEXTMAPSTATIC__COMPILERUBYPATTERN_OFFSET UNITYSDK_OFFSET(0xF6C5850)
#define RPG_CLIENT_TEXTMAPSTATIC__COMPILETEXTICONSPATTERN_OFFSET UNITYSDK_OFFSET(0xF6C7F30)
#define RPG_CLIENT_TEXTMAPSTATIC__COMPILE_OFFSET UNITYSDK_OFFSET(0xF6C9FA0)
#define RPG_CLIENT_TEXTMAPSTATIC__CREATEDEFAULTNONEPARAMPROCESSORMANAGER_OFFSET UNITYSDK_OFFSET(0xF6C8F80)
#define RPG_CLIENT_TEXTMAPSTATIC__CREATEDEFAULTPARAMETERPROCESSOR_OFFSET UNITYSDK_OFFSET(0xF6C90A0)
#define RPG_CLIENT_TEXTMAPSTATIC__CREATEDEFAULTPROCESSORMANAGER_OFFSET UNITYSDK_OFFSET(0xF6C8D10)
#define RPG_CLIENT_TEXTMAPSTATIC__DOSELECTPATTERNPROCESS_OFFSET UNITYSDK_OFFSET(0xF6C5D80)
#define RPG_CLIENT_TEXTMAPSTATIC__GENERATERUBYRESULT_OFFSET UNITYSDK_OFFSET(0xF6C6E10)
#define RPG_CLIENT_TEXTMAPSTATIC__PROCESSCUSTOMSELECTPATTERN_OFFSET UNITYSDK_OFFSET(0xF6CAF30)
#define RPG_CLIENT_TEXTMAPSTATIC__PROCESSCUSTOMSELECTTEXT_OFFSET UNITYSDK_OFFSET(0xF6C9400)

namespace RPG::Client
{
	inline static constexpr unsigned int TextmapStatic_TypeDefinitionIndex = 76283;

	class TextmapStatic : public ::System::Object
	{
	public:
		static ::System::String** StaticGet__RegexRubyPatten()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A060);
		}

		static ::System::String** StaticGet_BirthDate()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A068);
		}

		static ::System::String** StaticGet_UNBREAK_RUNTIME_TAG_BEGIN()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A070);
		}

		static ::System::Text::RegularExpressions::Regex** StaticGet_TEXT_CUSTOM_START()
		{
			return (::System::Text::RegularExpressions::Regex**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A078);
		}

		static ::System::IFormatProvider** StaticGet_cultureProvider()
		{
			return (::System::IFormatProvider**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A080);
		}

		static ::System::Text::RegularExpressions::Regex** StaticGet_TEXT_ALL_CUSTOM_START()
		{
			return (::System::Text::RegularExpressions::Regex**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A088);
		}

		static ::System::String** StaticGet__RegexPatten()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A090);
		}

		static ::System::String** StaticGet__RegexSpritesPattern()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A098);
		}

		static ::System::String** StaticGet__PattenRubyBegin()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A0A0);
		}

		static ::System::String** StaticGet__PatternRubyEndAp()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A0A8);
		}

		static ::RPG::Client::Textmap::TextProcessorManager** StaticGet__DefaultProcessorManager()
		{
			return (::RPG::Client::Textmap::TextProcessorManager**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A0B0);
		}

		static ::System::String** StaticGet__PatternRubyBegin()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A0B8);
		}

		static ::System::String** StaticGet_NickName()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A0C0);
		}

		static ::System::String** StaticGet_UNBREAK_RUNTIME_TAG_END()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A0C8);
		}

		static ::System::Text::RegularExpressions::Regex** StaticGet__RegexMotion()
		{
			return (::System::Text::RegularExpressions::Regex**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A0D0);
		}

		static ::System::String** StaticGet__PattenTopStrBegin()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A0D8);
		}

		static ::System::String** StaticGet__PatternApRubyEnd()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A0E0);
		}

		static ::System::Text::RegularExpressions::Regex** StaticGet__RegexRuby()
		{
			return (::System::Text::RegularExpressions::Regex**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A0E8);
		}

		static ::System::Text::RegularExpressions::Regex** StaticGet__RegexSprites()
		{
			return (::System::Text::RegularExpressions::Regex**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A0F0);
		}

		static ::System::String** StaticGet__PattenRubyEnd()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A0F8);
		}

		static ::System::String** StaticGet__AnnoEnd()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A100);
		}

		static ::System::String** StaticGet__PatternRubyEnd()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A108);
		}

		static ::RPG::Client::Textmap::TextProcessorManager** StaticGet__DefaultNoneParamProcessorManager()
		{
			return (::RPG::Client::Textmap::TextProcessorManager**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A110);
		}

		static ::System::String** StaticGet__PattenBtmStrEnd()
		{
			return (::System::String**)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x2A118);
		}

		static ::System::Int32* StaticGet__Length_AnnoEnd()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B30);
		}

		static ::System::Int32* StaticGet__BottomStrFontSize()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B34);
		}

		static ::UnityEngine::Vector2* StaticGet__SettingSize()
		{
			return (::UnityEngine::Vector2*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B38);
		}

		static ::System::Boolean* StaticGet_IsFemale()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B40);
		}

		static ::System::Boolean* StaticGet__AddAddtionalTag()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B41);
		}

		static ::System::Boolean* StaticGet__CalculateWidthWithResetScaleFactor()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B42);
		}

		static ::System::Int32* StaticGet__Length_PattenRubyBegin()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B44);
		}

		static ::RPG::Client::TextID* StaticGet_params1ID()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B48);
		}

		static ::System::Int32* StaticGet__Length_PattenTopStrBegin()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B58);
		}

		static ::System::Int32* StaticGet__RubyFloatRoundDigits()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B5C);
		}

		static ::RPG::Client::TextID* StaticGet_params2ID()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B60);
		}

		static ::System::Single* StaticGet__WhiteSpaceWidth()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B70);
		}

		static ::System::Boolean* StaticGet_SimpleMode()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B74);
		}

		static ::System::Boolean* StaticGet__HoldSpaceForLongTopStr()
		{
			return (::System::Boolean*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B75);
		}

		static ::System::Int32* StaticGet__Length_PattenBtmStrEnd()
		{
			return (::System::Int32*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B78);
		}

		static ::System::Single* StaticGet__TopStrFontSizeRatio()
		{
			return (::System::Single*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B7C);
		}

		static ::RPG::Client::TextID* StaticGet_params3ID()
		{
			return (::RPG::Client::TextID*)UnitySDK::FromName("RPG.Client", "TextmapStatic")->GetStaticField(0x8B80);
		}

		// static const ::System::String* CUSTOM_START_FORMAT; // 0x0
		// static const ::System::String* NO_BREAK_SPACE_STR; // 0x0
		// static const ::System::String* FORMAT_CLOSE; // 0x0
		// static const ::System::String* FORMAT_F_OPEN; // 0x0
		// static const ::System::String* FORMAT_N_ZERO; // 0x0
		// static const ::System::String* ERROR_PREFIX; // 0x0
		// static const ::System::String* EMPTY_STRING; // 0x0
		// static const ::System::String* SPACE_STRING; // 0x0
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_CCTOR_OFFSET))();
		}

		static ::System::String* CompileRuby(::System::String* a1, ::UnityEngine::UI::Text* a2, ::System::Boolean a3, ::System::Single a4)
		{
			return ((::System::String*(*)(::System::String*, ::UnityEngine::UI::Text*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_COMPILERUBY_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::String* RemoveRuby(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_REMOVERUBY_OFFSET))(a1);
		}

		static ::System::String* CompileMotionRuby(::System::String* a1, ::UnityEngine::UI::Text* a2, ::System::Object* a3, ::System::Boolean a4, ::System::Single a5)
		{
			return ((::System::String*(*)(::System::String*, ::UnityEngine::UI::Text*, ::System::Object*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_COMPILEMOTIONRUBY_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::System::Boolean HasRuby(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_HASRUBY_OFFSET))(a1);
		}

		static ::System::String* GetRubyNBSPText(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_GETRUBYNBSPTEXT_OFFSET))(a1);
		}

		static ::System::String* _CompileRubyPattern(::System::String* a1, ::UnityEngine::UI::Text* a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5)
		{
			return ((::System::String*(*)(::System::String*, ::UnityEngine::UI::Text*, ::System::Boolean, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__COMPILERUBYPATTERN_OFFSET))(a1, a2, a3, a4, a5);
		}

		static ::System::String* _CompileRubyPatternInternal(::System::String* a1, ::UnityEngine::UI::Text* a2)
		{
			return ((::System::String*(*)(::System::String*, ::UnityEngine::UI::Text*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__COMPILERUBYPATTERNINTERNAL_OFFSET))(a1, a2);
		}

		static ::System::Single _CalculateTextWidth(::System::String* a1, ::UnityEngine::UI::Text* a2, ::UnityEngine::TextGenerator* a3, ::System::Int32 a4)
		{
			return ((::System::Single(*)(::System::String*, ::UnityEngine::UI::Text*, ::UnityEngine::TextGenerator*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__CALCULATETEXTWIDTH_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::Single _CalculateWhiteSpacetWidth(::UnityEngine::UI::Text* a1, ::System::Int32 a2)
		{
			return ((::System::Single(*)(::UnityEngine::UI::Text*, ::System::Int32))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__CALCULATEWHITESPACETWIDTH_OFFSET))(a1, a2);
		}

		static ::System::String* _GenerateRubyResult(::System::String* a1, ::System::String* a2, ::UnityEngine::UI::Text* a3, ::System::Int32 a4, ::System::Single a5, ::System::Single a6, ::System::Boolean a7, ::System::Boolean a8)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::UnityEngine::UI::Text*, ::System::Int32, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__GENERATERUBYRESULT_OFFSET))(a1, a2, a3, a4, a5, a6, a7, a8);
		}

		static ::System::String* CompileTextIcons(::System::String* a1, ::RPG::Client::TextIcons* a2)
		{
			return ((::System::String*(*)(::System::String*, ::RPG::Client::TextIcons*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_COMPILETEXTICONS_OFFSET))(a1, a2);
		}

		static ::System::String* RemoveTextIcons(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_REMOVETEXTICONS_OFFSET))(a1);
		}

		static ::System::Boolean HasTextIcon(::System::String* a1)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_HASTEXTICON_OFFSET))(a1);
		}

		static ::System::String* _CompileTextIconsPattern(::System::String* a1, ::RPG::Client::TextIcons* a2)
		{
			return ((::System::String*(*)(::System::String*, ::RPG::Client::TextIcons*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__COMPILETEXTICONSPATTERN_OFFSET))(a1, a2);
		}

		static ::RPG::Client::Textmap::TextProcessorManager* get_DefaultProcessorManager()
		{
			return ((::RPG::Client::Textmap::TextProcessorManager*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_GET_DEFAULTPROCESSORMANAGER_OFFSET))();
		}

		static ::RPG::Client::Textmap::TextProcessorManager* get_DefaultNoneParamProcessorManager()
		{
			return ((::RPG::Client::Textmap::TextProcessorManager*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_GET_DEFAULTNONEPARAMPROCESSORMANAGER_OFFSET))();
		}

		static ::RPG::Client::Textmap::TextProcessorManager* _CreateDefaultProcessorManager()
		{
			return ((::RPG::Client::Textmap::TextProcessorManager*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__CREATEDEFAULTPROCESSORMANAGER_OFFSET))();
		}

		static ::RPG::Client::Textmap::TextProcessorManager* _CreateDefaultNoneParamProcessorManager()
		{
			return ((::RPG::Client::Textmap::TextProcessorManager*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__CREATEDEFAULTNONEPARAMPROCESSORMANAGER_OFFSET))();
		}

		static ::DOKKNLCFGHK* _CreateDefaultParameterProcessor()
		{
			return ((::DOKKNLCFGHK*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__CREATEDEFAULTPARAMETERPROCESSOR_OFFSET))();
		}

		static ::System::String* GetSimpleText(::RPG::Client::TextID a1, ::Il2CppArray<::System::Object*>* a2)
		{
			return ((::System::String*(*)(::RPG::Client::TextID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_GETSIMPLETEXT_OFFSET))(a1, a2);
		}

		static ::System::String* GetTextWithCustomSelectPattern(::RPG::Client::TextID a1, ::System::Collections::Generic::List_1<::System::Boolean>* a2, ::RPG::Client::TextCompileMetadata* a3, ::Il2CppArray<::System::Object*>* a4)
		{
			return ((::System::String*(*)(::RPG::Client::TextID, ::System::Collections::Generic::List_1<::System::Boolean>*, ::RPG::Client::TextCompileMetadata*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_GETTEXTWITHCUSTOMSELECTPATTERN_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::String* GetText(::RPG::Client::TextID a1, ::Il2CppArray<::System::Object*>* a2)
		{
			return ((::System::String*(*)(::RPG::Client::TextID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_GETTEXT_OFFSET))(a1, a2);
		}

		static ::System::String* GetAndCompileText(::RPG::Client::TextID a1, ::RPG::Client::TextCompileMetadata* a2, ::RPG::Client::Textmap::TextProcessorManager* a3, ::RPG::Client::ITextProcessorContextProvider* a4)
		{
			return ((::System::String*(*)(::RPG::Client::TextID, ::RPG::Client::TextCompileMetadata*, ::RPG::Client::Textmap::TextProcessorManager*, ::RPG::Client::ITextProcessorContextProvider*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_GETANDCOMPILETEXT_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::String* GetPercentSymbolStr()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_GETPERCENTSYMBOLSTR_OFFSET))();
		}

		static ::System::String* GetFloatFormatStr(::System::Single a1, ::System::String* a2)
		{
			return ((::System::String*(*)(::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_GETFLOATFORMATSTR_OFFSET))(a1, a2);
		}

		static ::System::String* GetNumberDecimalSeparator()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_GETNUMBERDECIMALSEPARATOR_OFFSET))();
		}

		static ::System::String* CompileText_1(::System::String* a1, ::System::Boolean a2, ::Il2CppArray<::System::Object*>* a3)
		{
			return ((::System::String*(*)(::System::String*, ::System::Boolean, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_COMPILETEXT_1_OFFSET))(a1, a2, a3);
		}

		static ::System::String* ProcessMetricPrefix(::System::Single a1, ::System::String* a2)
		{
			return ((::System::String*(*)(::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_PROCESSMETRICPREFIX_OFFSET))(a1, a2);
		}

		static ::RPG::Client::ITextProcessorContextProvider* _CombineContext(::RPG::Client::ITextProcessorContextProvider* a1, ::RPG::Client::ITextProcessorContextProvider* a2)
		{
			return ((::RPG::Client::ITextProcessorContextProvider*(*)(::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::ITextProcessorContextProvider*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__COMBINECONTEXT_OFFSET))(a1, a2);
		}

		static ::System::String* _Compile(::System::String* a1, ::IELMGLNMLFN a2, ::System::Boolean a3, ::RPG::Client::ITextProcessorContextProvider* a4, ::RPG::Client::TextCompileMetadata* a5, ::RPG::Client::Textmap::TextProcessorManager* a6)
		{
			return ((::System::String*(*)(::System::String*, ::IELMGLNMLFN, ::System::Boolean, ::RPG::Client::ITextProcessorContextProvider*, ::RPG::Client::TextCompileMetadata*, ::RPG::Client::Textmap::TextProcessorManager*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__COMPILE_OFFSET))(a1, a2, a3, a4, a5, a6);
		}

		static ::System::String* _ProcessCustomSelectText(::System::String* a1, ::System::Collections::Generic::List_1<::System::Boolean>* a2)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::List_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__PROCESSCUSTOMSELECTTEXT_OFFSET))(a1, a2);
		}

		static ::System::String* _ProcessCustomSelectPattern(::System::String* a1, ::System::String* a2, ::System::Boolean a3)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__PROCESSCUSTOMSELECTPATTERN_OFFSET))(a1, a2, a3);
		}

		static ::System::String* _DoSelectPatternProcess(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC__DOSELECTPATTERNPROCESS_OFFSET))(a1, a2, a3, a4);
		}

		static ::System::String* CompileRepeatUnit(::System::String* a1, ::System::UInt32 a2)
		{
			return ((::System::String*(*)(::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_COMPILEREPEATUNIT_OFFSET))(a1, a2);
		}

		static ::System::String* CompileActivityName(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_COMPILEACTIVITYNAME_OFFSET))(a1);
		}

		static ::System::String* CompileLocalizedTime(::System::String* a1)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + RPG_CLIENT_TEXTMAPSTATIC_COMPILELOCALIZEDTIME_OFFSET))(a1);
		}

	};
}
