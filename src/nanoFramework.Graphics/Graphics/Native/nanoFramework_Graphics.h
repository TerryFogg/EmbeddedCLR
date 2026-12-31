//-----------------------------------------------------------------------------
//
//                   ** WARNING! ** 
//    This file was generated automatically by a tool.
//    Re-running the tool will overwrite this file.
//    You should copy this file to a custom location
//    before adding any customization in the copy to
//    prevent loss of your changes when the tool is
//    re-run.
//
//-----------------------------------------------------------------------------

#ifndef NANOFRAMEWORK_GRAPHICS_H
#define NANOFRAMEWORK_GRAPHICS_H

#include <nanoCLR_Interop.h>
#include <nanoCLR_Runtime.h>
#include <nanoPackStruct.h>
#include <corlib_native.h>


#include "Graphics.h"

typedef enum __nfpack Dock
{
    Dock_Left = 0,
    Dock_Top = 1,
    Dock_Right = 2,
    Dock_Bottom = 3,
} Dock;

typedef enum __nfpack Orientation
{
    Orientation_Horizontal = 0,
    Orientation_Vertical = 1,
} Orientation;

typedef enum __nfpack ScrollingStyle
{
    ScrollingStyle_First = 0,
    ScrollingStyle_LineByLine = 0,
    ScrollingStyle_PageByPage = 1,
    ScrollingStyle_Last = 1,
} ScrollingStyle;

typedef enum __nfpack HorizontalAlignment
{
    HorizontalAlignment_Left = 0,
    HorizontalAlignment_Center = 1,
    HorizontalAlignment_Right = 2,
    HorizontalAlignment_Stretch = 3,
} HorizontalAlignment;

typedef enum __nfpack BrushMappingMode
{
    BrushMappingMode_Absolute = 0,
    BrushMappingMode_RelativeToBoundingBox = 1,
} BrushMappingMode;

typedef enum __nfpack Stretch
{
    Stretch_None = 0,
    Stretch_Fill = 1,
} Stretch;

typedef enum __nfpack TextAlignment
{
    TextAlignment_Left = 0,
    TextAlignment_Center = 1,
    TextAlignment_Right = 2,
} TextAlignment;

typedef enum __nfpack TextTrimming
{
    TextTrimming_CharacterEllipsis = 0,
    TextTrimming_None = 1,
    TextTrimming_WordEllipsis = 2,
} TextTrimming;

typedef enum __nfpack Direction
{
    Direction_TopToBottom = 0,
    Direction_BottomToTop = 1,
} Direction;

typedef enum __nfpack SizeToContent
{
    SizeToContent_Manual = 0,
    SizeToContent_Width = 1,
    SizeToContent_Height = 2,
    SizeToContent_WidthAndHeight = 3,
} SizeToContent;

typedef enum __nfpack UIElement_Flags
{
    UIElement_Flags_None = 0,
    UIElement_Flags_IsSubtreeDirtyForRender = 2,
    UIElement_Flags_IsDirtyForRender = 4,
    UIElement_Flags_Enabled = 32,
    UIElement_Flags_InvalidMeasure = 64,
    UIElement_Flags_InvalidArrange = 128,
    UIElement_Flags_MeasureInProgress = 256,
    UIElement_Flags_ArrangeInProgress = 512,
    UIElement_Flags_MeasureDuringArrange = 1024,
    UIElement_Flags_NeverMeasured = 2048,
    UIElement_Flags_NeverArranged = 4096,
    UIElement_Flags_ShouldPostRender = 8192,
    UIElement_Flags_IsLayoutSuspended = 16384,
    UIElement_Flags_IsVisibleCache = 32768,
} UIElement_Flags;

typedef enum __nfpack VerticalAlignment
{
    VerticalAlignment_Top = 0,
    VerticalAlignment_Center = 1,
    VerticalAlignment_Bottom = 2,
    VerticalAlignment_Stretch = 3,
} VerticalAlignment;

typedef enum __nfpack Visibility
{
    Visibility_Visible = 0,
    Visibility_Hidden = 1,
    Visibility_Collapsed = 2,
} Visibility;

typedef enum __nfpack Bitmap_BitmapImageType
{
    Bitmap_BitmapImageType_NanoCLRBitmap = 0,
    Bitmap_BitmapImageType_Gif = 1,
    Bitmap_BitmapImageType_Jpeg = 2,
    Bitmap_BitmapImageType_Bmp = 3,
} Bitmap_BitmapImageType;

typedef enum __nfpack DrawTextOptions
{
    DrawTextOptions_None = 0,
    DrawTextOptions_WordWrap = 1,
    DrawTextOptions_TruncateAtBottom = 4,
    DrawTextOptions_Ellipsis = 8,
    DrawTextOptions_IgnoreHeight = 16,
    DrawTextOptions_AlignmentLeft = 0,
    DrawTextOptions_AlignmentCenter = 2,
    DrawTextOptions_AlignmentRight = 32,
    DrawTextOptions_AlignmentMask = 34,
    DrawTextOptions_TrimmingNone = 0,
    DrawTextOptions_TrimmingWordEllipsis = 8,
    DrawTextOptions_TrimmingCharacterEllipsis = 64,
    DrawTextOptions_TrimmingMask = 72,
} DrawTextOptions;

// Moved to Display.h for convenience
//typedef enum __nfpack GraphicDriverCommandType
//{
//    GraphicDriverCommandType_Sleep = 0,
//    GraphicDriverCommandType_Command = 1,
//} GraphicDriverCommandType;

typedef enum __nfpack Button
{
    Button_None = 0,
    Button_VK_LBUTTON = 1,
    Button_VK_RBUTTON = 2,
    Button_VK_CANCEL = 3,
    Button_VK_MBUTTON = 4,
    Button_VK_XBUTTON1 = 5,
    Button_VK_XBUTTON2 = 6,
    Button_VK_BACK = 8,
    Button_VK_TAB = 9,
    Button_VK_CLEAR = 12,
    Button_VK_RETURN = 13,
    Button_VK_SHIFT = 16,
    Button_VK_CONTROL = 17,
    Button_VK_MENU = 18,
    Button_VK_PAUSE = 19,
    Button_VK_CAPITAL = 20,
    Button_VK_KANA = 21,
    Button_VK_HANGEUL = 21,
    Button_VK_HANGUL = 21,
    Button_VK_JUNJA = 23,
    Button_VK_FINAL = 24,
    Button_VK_HANJA = 25,
    Button_VK_KANJI = 25,
    Button_VK_ESCAPE = 27,
    Button_VK_CONVERT = 28,
    Button_VK_NONCONVERT = 29,
    Button_VK_ACCEPT = 30,
    Button_VK_MODECHANGE = 31,
    Button_VK_SPACE = 32,
    Button_VK_PRIOR = 33,
    Button_VK_NEXT = 34,
    Button_VK_END = 35,
    Button_VK_HOME = 36,
    Button_VK_LEFT = 37,
    Button_VK_UP = 38,
    Button_VK_RIGHT = 39,
    Button_VK_DOWN = 40,
    Button_VK_SELECT = 41,
    Button_VK_PRINT = 42,
    Button_VK_EXECUTE = 43,
    Button_VK_SNAPSHOT = 44,
    Button_VK_INSERT = 45,
    Button_VK_DELETE = 46,
    Button_VK_HELP = 47,
    Button_VK_0 = 48,
    Button_VK_1 = 49,
    Button_VK_2 = 50,
    Button_VK_3 = 51,
    Button_VK_4 = 52,
    Button_VK_5 = 53,
    Button_VK_6 = 54,
    Button_VK_7 = 55,
    Button_VK_8 = 56,
    Button_VK_9 = 57,
    Button_VK_A = 65,
    Button_VK_B = 66,
    Button_VK_C = 67,
    Button_VK_D = 68,
    Button_VK_E = 69,
    Button_VK_F = 70,
    Button_VK_G = 71,
    Button_VK_H = 72,
    Button_VK_I = 73,
    Button_VK_J = 74,
    Button_VK_K = 75,
    Button_VK_L = 76,
    Button_VK_M = 77,
    Button_VK_N = 78,
    Button_VK_O = 79,
    Button_VK_P = 80,
    Button_VK_Q = 81,
    Button_VK_R = 82,
    Button_VK_S = 83,
    Button_VK_T = 84,
    Button_VK_U = 85,
    Button_VK_V = 86,
    Button_VK_W = 87,
    Button_VK_X = 88,
    Button_VK_Y = 89,
    Button_VK_Z = 90,
    Button_VK_LWIN = 91,
    Button_VK_RWIN = 92,
    Button_VK_APPS = 93,
    Button_VK_SLEEP = 95,
    Button_VK_NUMPAD0 = 96,
    Button_VK_NUMPAD1 = 97,
    Button_VK_NUMPAD2 = 98,
    Button_VK_NUMPAD3 = 99,
    Button_VK_NUMPAD4 = 100,
    Button_VK_NUMPAD5 = 101,
    Button_VK_NUMPAD6 = 102,
    Button_VK_NUMPAD7 = 103,
    Button_VK_NUMPAD8 = 104,
    Button_VK_NUMPAD9 = 105,
    Button_VK_MULTIPLY = 106,
    Button_VK_ADD = 107,
    Button_VK_SEPARATOR = 108,
    Button_VK_SUBTRACT = 109,
    Button_VK_DECIMAL = 110,
    Button_VK_DIVIDE = 111,
    Button_VK_F1 = 112,
    Button_VK_F2 = 113,
    Button_VK_F3 = 114,
    Button_VK_F4 = 115,
    Button_VK_F5 = 116,
    Button_VK_F6 = 117,
    Button_VK_F7 = 118,
    Button_VK_F8 = 119,
    Button_VK_F9 = 120,
    Button_VK_F10 = 121,
    Button_VK_F11 = 122,
    Button_VK_F12 = 123,
    Button_VK_F13 = 124,
    Button_VK_F14 = 125,
    Button_VK_F15 = 126,
    Button_VK_F16 = 127,
    Button_VK_F17 = 128,
    Button_VK_F18 = 129,
    Button_VK_F19 = 130,
    Button_VK_F20 = 131,
    Button_VK_F21 = 132,
    Button_VK_F22 = 133,
    Button_VK_F23 = 134,
    Button_VK_F24 = 135,
    Button_VK_NUMLOCK = 144,
    Button_VK_SCROLL = 145,
    Button_VK_LSHIFT = 160,
    Button_VK_RSHIFT = 161,
    Button_VK_LCONTROL = 162,
    Button_VK_RCONTROL = 163,
    Button_VK_LMENU = 164,
    Button_VK_RMENU = 165,
    Button_VK_BROWSER_BACK = 166,
    Button_VK_BROWSER_FORWARD = 167,
    Button_VK_BROWSER_REFRESH = 168,
    Button_VK_BROWSER_STOP = 169,
    Button_VK_BROWSER_SEARCH = 170,
    Button_VK_BROWSER_FAVORITES = 171,
    Button_VK_BROWSER_HOME = 172,
    Button_VK_VOLUME_MUTE = 173,
    Button_VK_VOLUME_DOWN = 174,
    Button_VK_VOLUME_UP = 175,
    Button_VK_MEDIA_NEXT_TRACK = 176,
    Button_VK_MEDIA_PREV_TRACK = 177,
    Button_VK_MEDIA_STOP = 178,
    Button_VK_MEDIA_PLAY_PAUSE = 179,
    Button_VK_LAUNCH_MAIL = 180,
    Button_VK_LAUNCH_MEDIA_SELECT = 181,
    Button_VK_LAUNCH_APP1 = 182,
    Button_VK_LAUNCH_APP2 = 183,
    Button_VK_OEM_1 = 186,
    Button_VK_OEM_PLUS = 187,
    Button_VK_OEM_COMMA = 188,
    Button_VK_OEM_MINUS = 189,
    Button_VK_OEM_PERIOD = 190,
    Button_VK_OEM_2 = 191,
    Button_VK_OEM_3 = 192,
    Button_VK_OEM_4 = 219,
    Button_VK_OEM_5 = 220,
    Button_VK_OEM_6 = 221,
    Button_VK_OEM_7 = 222,
    Button_VK_OEM_8 = 223,
    Button_VK_OEM_AX = 225,
    Button_VK_OEM_102 = 226,
    Button_VK_ICO_HELP = 227,
    Button_VK_ICO_00 = 228,
    Button_VK_PROCESSKEY = 229,
    Button_VK_ICO_CLEAR = 230,
    Button_VK_PACKET = 231,
    Button_VK_OEM_RESET = 233,
    Button_VK_OEM_JUMP = 234,
    Button_VK_OEM_PA1 = 235,
    Button_VK_OEM_PA2 = 236,
    Button_VK_OEM_PA3 = 237,
    Button_VK_OEM_WSCTRL = 238,
    Button_VK_OEM_CUSEL = 239,
    Button_VK_OEM_ATTN = 240,
    Button_VK_OEM_FINISH = 241,
    Button_VK_OEM_COPY = 242,
    Button_VK_OEM_AUTO = 243,
    Button_VK_OEM_ENLW = 244,
    Button_VK_ATTN = 246,
    Button_VK_CRSEL = 247,
    Button_VK_EXSEL = 248,
    Button_VK_EREOF = 249,
    Button_VK_PLAY = 250,
    Button_VK_ZOOM = 251,
    Button_VK_NONAME = 252,
    Button_VK_PA1 = 253,
    Button_VK_OEM_CLEAR = 254,
    Button_VK_SEMICOLON = 186,
    Button_VK_EQUAL = 187,
    Button_VK_COMMA = 188,
    Button_VK_HYPHEN = 189,
    Button_VK_PERIOD = 190,
    Button_VK_SLASH = 191,
    Button_VK_BACKQUOTE = 192,
    Button_VK_LBRACKET = 219,
    Button_VK_BACKSLASH = 220,
    Button_VK_RBRACKET = 221,
    Button_VK_APOSTROPHE = 222,
    Button_VK_OFF = 223,
    Button_VK_DBE_ALPHANUMERIC = 240,
    Button_VK_DBE_KATAKANA = 241,
    Button_VK_DBE_HIRAGANA = 242,
    Button_VK_DBE_SBCSCHAR = 243,
    Button_VK_DBE_DBCSCHAR = 244,
    Button_VK_DBE_ROMAN = 245,
    Button_VK_DBE_NOROMAN = 246,
    Button_VK_DBE_ENTERWORDREGISTERMODE = 247,
    Button_VK_DBE_ENTERIMECONFIGMODE = 248,
    Button_VK_DBE_FLUSHSTRING = 249,
    Button_VK_DBE_CODEINPUT = 250,
    Button_VK_DBE_NOCODEINPUT = 251,
    Button_VK_DBE_DETERMINESTRING = 252,
    Button_VK_DBE_ENTERDLGCONVERSIONMODE = 253,
    Button_LastSystemDefinedButton = 272,
    Button_AppDefined1 = 273,
    Button_AppDefined2 = 274,
    Button_AppDefined3 = 275,
    Button_AppDefined4 = 276,
    Button_AppDefined5 = 277,
    Button_AppDefined6 = 278,
    Button_AppDefined7 = 279,
    Button_AppDefined8 = 280,
} Button;

typedef enum __nfpack ButtonState
{
    ButtonState_None = 0,
    ButtonState_Down = 1,
    ButtonState_Held = 2,
} ButtonState;

typedef enum __nfpack InputManager_InputDeviceType
{
    InputManager_InputDeviceType_Button = 0,
    InputManager_InputDeviceType_Touch = 1,
    InputManager_InputDeviceType_Generic = 2,
    InputManager_InputDeviceType_Last = 3,
} InputManager_InputDeviceType;

typedef enum __nfpack RawButtonActions
{
    RawButtonActions_ButtonDown = 1,
    RawButtonActions_ButtonUp = 2,
    RawButtonActions_Activate = 4,
    RawButtonActions_Deactivate = 8,
} RawButtonActions;

typedef enum __nfpack RawTouchActions
{
    RawTouchActions_TouchDown = 1,
    RawTouchActions_TouchUp = 2,
    RawTouchActions_Activate = 4,
    RawTouchActions_Deactivate = 8,
    RawTouchActions_TouchMove = 16,
} RawTouchActions;

typedef enum __nfpack TouchCaptureMode
{
    TouchCaptureMode_None = 0,
    TouchCaptureMode_Element = 1,
    TouchCaptureMode_SubTree = 2,
} TouchCaptureMode;

typedef enum __nfpack ReasonSessionEnding
{
    ReasonSessionEnding_Logoff = 0,
    ReasonSessionEnding_Shutdown = 1,
} ReasonSessionEnding;

//typedef enum __nfpack RoutedEventArgs_Flags
//{
//    RoutedEventArgs_Flags_Handled = 1,
//    RoutedEventArgs_Flags_InvokingHandler = 2,
//} RoutedEventArgs_Flags;

typedef enum __nfpack RoutingStrategy
{
    RoutingStrategy_Tunnel = 0,
    RoutingStrategy_Bubble = 1,
    RoutingStrategy_Direct = 2,
} RoutingStrategy;

//typedef enum __nfpack SetWindowType
//{
//    SetWindowType_NoWindowing = 0,
//    SetWindowType_X8bitsY1Bit = 1,
//    SetWindowType_X8bitsY8Bits = 2,
//    SetWindowType_X16bitsY16Bit = 3,
//} SetWindowType;

typedef enum __nfpack ShutdownMode
{
    ShutdownMode_OnLastWindowClose = 0,
    ShutdownMode_OnMainWindowClose = 1,
    ShutdownMode_OnExplicitShutdown = 2,
} ShutdownMode;

typedef enum __nfpack DispatcherOperationStatus
{
    DispatcherOperationStatus_Pending = 0,
    DispatcherOperationStatus_Aborted = 1,
    DispatcherOperationStatus_Completed = 2,
    DispatcherOperationStatus_Executing = 3,
} DispatcherOperationStatus;

typedef enum __nfpack TouchGesture
{
    TouchGesture_NoGesture = 0,
    TouchGesture_Right = 1,
    TouchGesture_UpRight = 2,
    TouchGesture_Up = 3,
    TouchGesture_UpLeft = 4,
    TouchGesture_Left = 5,
    TouchGesture_DownLeft = 6,
    TouchGesture_Down = 7,
    TouchGesture_DownRight = 8,
} TouchGesture;

typedef enum __nfpack TouchMessages
{
    TouchMessages_Down = 1,
    TouchMessages_Up = 2,
    TouchMessages_Move = 3,
} TouchMessages;

struct Library_nanoFramework_Graphics_nanoFramework_UI_RoutedEvent
{
    static const int FIELD_STATIC___eventCount = 0;

    static const int FIELD___name = 1;
    static const int FIELD___routingStrategy = 2;
    static const int FIELD___handlerType = 3;
    static const int FIELD___globalIndex = 4;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_RoutedEventArgs
{
    static const int FIELD___routedEvent = 1;
    static const int FIELD___source = 2;
    static const int FIELD___originalSource = 3;
    static const int FIELD___flags = 4;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_ButtonEventArgs
{
    static const int FIELD__Button = 7;
    static const int FIELD__InputSource = 8;
    static const int FIELD___isRepeat = 9;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_FocusChangedEventArgs
{
    static const int FIELD__OldFocus = 7;
    static const int FIELD__NewFocus = 8;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_GenericEventArgs
{
    static const int FIELD__InternalEvent = 7;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_TouchGestureEventArgs
{
    static const int FIELD__Timestamp = 1;
    static const int FIELD__Gesture = 2;
    static const int FIELD__X = 3;
    static const int FIELD__Y = 4;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_TouchEventArgs
{
    static const int FIELD__Touches = 7;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Threading_Dispatcher
{
    static const int FIELD_STATIC___dispatchers = 1;
    static const int FIELD_STATIC___possibleDispatcher = 2;

    static const int FIELD___currentFrame = 1;
    static const int FIELD___frameDepth = 2;
    static const int FIELD___hasShutdownStarted = 3;
    static const int FIELD___hasShutdownFinished = 4;
    static const int FIELD___queue = 5;
    static const int FIELD___event = 6;
    static const int FIELD___instanceLock = 7;
    static const int FIELD___thread = 8;
    static const int FIELD___finalExceptionHandler = 9;
    static const int FIELD___layoutManager = 10;
    static const int FIELD___inputManager = 11;
    static const int FIELD___mediaContext = 12;
    static const int FIELD__ShutdownStarted = 13;
    static const int FIELD__ShutdownFinished = 14;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Threading_DispatcherFrame
{
    static const int FIELD___exitWhenRequested = 1;
    static const int FIELD___continue = 2;
    static const int FIELD___dispatcher = 3;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Threading_DispatcherOperation
{
    static const int FIELD___dispatcher = 1;
    static const int FIELD___method = 2;
    static const int FIELD___args = 3;
    static const int FIELD___result = 4;
    static const int FIELD___status = 5;
    static const int FIELD__Aborted = 6;
    static const int FIELD__Completed = 7;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Font
{
    static const int FIELD__m_font = 1;

    NANOCLR_NATIVE_DECLARE(CharWidth___I4__CHAR);
    NANOCLR_NATIVE_DECLARE(get_Height___I4);
    NANOCLR_NATIVE_DECLARE(get_AverageWidth___I4);
    NANOCLR_NATIVE_DECLARE(get_MaxWidth___I4);
    NANOCLR_NATIVE_DECLARE(get_Ascent___I4);
    NANOCLR_NATIVE_DECLARE(get_Descent___I4);
    NANOCLR_NATIVE_DECLARE(get_InternalLeading___I4);
    NANOCLR_NATIVE_DECLARE(get_ExternalLeading___I4);
    NANOCLR_NATIVE_DECLARE(ComputeExtent___VOID__STRING__BYREF_I4__BYREF_I4__I4);
    NANOCLR_NATIVE_DECLARE(ComputeTextInRect___VOID__STRING__BYREF_I4__BYREF_I4__I4__I4__I4__I4__U4);

     //--//
    // The Following was not generated //
    // Update me every time you copy/paste this file //
    static HRESULT GetFont(CLR_RT_HeapBlock *pThis, CLR_GFX_Font *&font);
    static HRESULT GetFont(CLR_RT_StackFrame &stack, CLR_GFX_Font *&font);
    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Bitmap
{
    static const int FIELD_STATIC__MaxWidth = 3;
    static const int FIELD_STATIC__MaxHeight = 4;
    static const int FIELD_STATIC__CenterX = 5;
    static const int FIELD_STATIC__CenterY = 6;

    static const int FIELD__m_bitmap = 1;

    NANOCLR_NATIVE_DECLARE(_ctor___VOID__I4__I4);
    NANOCLR_NATIVE_DECLARE(_ctor___VOID__SZARRAY_U1__nanoFrameworkUIBitmapBitmapImageType);
    NANOCLR_NATIVE_DECLARE(Flush___VOID);
    NANOCLR_NATIVE_DECLARE(Flush___VOID__I4__I4__I4__I4);
    NANOCLR_NATIVE_DECLARE(Flush___VOID__I4__I4__I4__I4__I4__I4);
    NANOCLR_NATIVE_DECLARE(Clear___VOID);
    NANOCLR_NATIVE_DECLARE(SetClippingRectangle___VOID__I4__I4__I4__I4);
    NANOCLR_NATIVE_DECLARE(get_Width___I4);
    NANOCLR_NATIVE_DECLARE(get_Height___I4);
    NANOCLR_NATIVE_DECLARE(DrawImage___VOID__I4__I4__nanoFrameworkUIBitmap__I4__I4__I4__I4__U2);
    NANOCLR_NATIVE_DECLARE(RotateImage___VOID__I4__I4__I4__nanoFrameworkUIBitmap__I4__I4__I4__I4__U2);
    NANOCLR_NATIVE_DECLARE(StretchImage___VOID__I4__I4__nanoFrameworkUIBitmap__I4__I4__U2);
    NANOCLR_NATIVE_DECLARE(GetBitmap___SZARRAY_U1);
    NANOCLR_NATIVE_DECLARE(StretchImage___VOID__I4__I4__I4__I4__nanoFrameworkUIBitmap__I4__I4__I4__I4__U2);
    NANOCLR_NATIVE_DECLARE(TileImage___VOID__I4__I4__nanoFrameworkUIBitmap__I4__I4__U2);
    NANOCLR_NATIVE_DECLARE(Scale9Image___VOID__I4__I4__I4__I4__nanoFrameworkUIBitmap__I4__I4__I4__I4__U2);
    NANOCLR_NATIVE_DECLARE(Dispose___VOID__BOOLEAN);
    NANOCLR_NATIVE_DECLARE(DrawChar___VOID__U2__I4__I4__U4__nanoFrameworkUIFont);
    NANOCLR_NATIVE_DECLARE(DrawEllipse___VOID__U4__I4__I4__I4__I4__I4__U4__I4__I4__U4__I4__I4__U2);
    NANOCLR_NATIVE_DECLARE(MakeTransparent___VOID__U4);
    NANOCLR_NATIVE_DECLARE(DrawLine___VOID__U4__I4__I4__I4__I4__I4);
    NANOCLR_NATIVE_DECLARE(DrawRectangle___VOID__U4__I4__I4__I4__I4__I4__I4__I4__U4__I4__I4__U4__I4__I4__U2);
    NANOCLR_NATIVE_DECLARE(DrawRectangle___VOID__I4__I4__I4__I4__I4__U4);
    NANOCLR_NATIVE_DECLARE(FillGradientRectangle___VOID__I4__I4__I4__I4__U4__I4__I4__U4__I4__I4__U2);
    NANOCLR_NATIVE_DECLARE(DrawRadialGradientEllipse___VOID__U4__I4__I4__I4__I4__I4__U4__U4__I4__I4__U2);
    NANOCLR_NATIVE_DECLARE(FillRectangle___VOID__I4__I4__I4__I4__U4__U2);
    NANOCLR_NATIVE_DECLARE(DrawRoundRectangle___VOID__I4__I4__I4__I4__I4__I4__I4__U4);
    NANOCLR_NATIVE_DECLARE(FillRoundRectangle___VOID__I4__I4__I4__I4__I4__I4__U4__U2);
    NANOCLR_NATIVE_DECLARE(DrawText___VOID__STRING__nanoFrameworkUIFont__U4__I4__I4);
    NANOCLR_NATIVE_DECLARE(SetPixel___VOID__I4__I4__U4);
    NANOCLR_NATIVE_DECLARE(GetPixelInt___U4__I4__I4);
    NANOCLR_NATIVE_DECLARE(DrawTextInRect___BOOLEAN__BYREF_STRING__BYREF_I4__BYREF_I4__I4__I4__I4__I4__U4__U4__nanoFrameworkUIFont);

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Media_Pen
{
    static const int FIELD__Color = 1;
    static const int FIELD__Thickness = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Media_DrawingContext
{
    static const int FIELD___bitmap = 2;
    static const int FIELD___clippingRectangles = 3;
    static const int FIELD__EmptyClipRect = 4;
    static const int FIELD___x = 5;
    static const int FIELD___y = 6;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Media_MediaContext
{
    static const int FIELD___currentRenderOp = 2;
    static const int FIELD___renderMessage = 3;
    static const int FIELD___isRendering = 4;
    static const int FIELD___invokeOnRenderCallbacks = 5;
    static const int FIELD___target = 6;
    static const int FIELD___screen = 7;
    static const int FIELD___screenW = 8;
    static const int FIELD___screenH = 9;
    static const int FIELD___dirtyX0 = 10;
    static const int FIELD___dirtyY0 = 11;
    static const int FIELD___dirtyX1 = 12;
    static const int FIELD___dirtyY1 = 13;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_LayoutManager__LayoutQueue
{
    static const int FIELD___layoutManager = 1;
    static const int FIELD___elements = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_LayoutManager
{
    static const int FIELD__ts = 2;
    static const int FIELD___isUpdating = 3;
    static const int FIELD___gotException = 4;
    static const int FIELD___layoutRequestPosted = 5;
    static const int FIELD___forceLayoutElement = 6;
    static const int FIELD___arrangeQueue = 7;
    static const int FIELD___measureQueue = 8;
    static const int FIELD___updateLayoutBackground = 9;
    static const int FIELD___updateCallback = 10;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_PropertyChangedEventArgs
{
    static const int FIELD__Property = 1;
    static const int FIELD__OldValue = 2;
    static const int FIELD__NewValue = 3;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_RoutedEventHandlerInfo
{
    static const int FIELD___handler = 1;
    static const int FIELD___handledEventsToo = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_RouteItem
{
    static const int FIELD___target = 1;
    static const int FIELD___routedEventHandlerInfo = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_EventRoute
{
    static const int FIELD___routeItemList = 1;
    static const int FIELD__RoutedEvent = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_UIElement
{
    static const int FIELD_STATIC___classEventHandlersStore = 7;

    static const int FIELD___marginLeft = 2;
    static const int FIELD___marginTop = 3;
    static const int FIELD___marginRight = 4;
    static const int FIELD___marginBottom = 5;
    static const int FIELD___visibility = 6;
    static const int FIELD___instanceEventHandlersStore = 7;
    static const int FIELD___isEnabledChanged = 8;
    static const int FIELD___isVisibleChanged = 9;
    static const int FIELD___horizontalAlignment = 10;
    static const int FIELD___verticalAlignment = 11;
    static const int FIELD___requestedSize = 12;
    static const int FIELD___anchorInfo = 13;
    static const int FIELD___finalX = 14;
    static const int FIELD___finalY = 15;
    static const int FIELD___finalWidth = 16;
    static const int FIELD___finalHeight = 17;
    static const int FIELD___offsetX = 18;
    static const int FIELD___offsetY = 19;
    static const int FIELD___renderWidth = 20;
    static const int FIELD___renderHeight = 21;
    static const int FIELD___previousAvailableWidth = 22;
    static const int FIELD___previousAvailableHeight = 23;
    static const int FIELD___desiredWidth = 24;
    static const int FIELD___desiredHeight = 25;
    static const int FIELD___unclippedWidth = 26;
    static const int FIELD___unclippedHeight = 27;
    static const int FIELD___parent = 28;
    static const int FIELD___logicalChildren = 29;
    static const int FIELD___flags = 30;
    static const int FIELD__TouchDown = 31;
    static const int FIELD__TouchUp = 32;
    static const int FIELD__TouchMove = 33;
    static const int FIELD__TouchGestureStart = 34;
    static const int FIELD__TouchGestureChanged = 35;
    static const int FIELD__TouchGestureEnd = 36;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Media_Brush
{
    static const int FIELD___opacity = 1;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_Border
{
    static const int FIELD___borderBrush = 40;
    static const int FIELD___borderLeft = 41;
    static const int FIELD___borderTop = 42;
    static const int FIELD___borderRight = 43;
    static const int FIELD___borderBottom = 44;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_UIElementCollection
{
    static const int FIELD___items = 1;
    static const int FIELD___size = 2;
    static const int FIELD___version = 3;
    static const int FIELD___owner = 4;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_Control
{
    static const int FIELD___background = 37;
    static const int FIELD___foreground = 38;
    static const int FIELD___font = 39;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_DockPanel
{
    static const int FIELD_STATIC__DockPropertiesKeys = 8;
    static const int FIELD_STATIC__DockPropertiesValues = 9;

    static const int FIELD___lastChildFill = 37;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_DrawingAttributes
{
    static const int FIELD__Color = 1;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_Image
{
    static const int FIELD___bitmap = 37;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_ListBoxItem
{
    static const int FIELD___isSelectable = 40;
    static const int FIELD___listBox = 41;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_SelectionChangedEventArgs
{
    static const int FIELD__PreviousSelectedIndex = 1;
    static const int FIELD__SelectedIndex = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_ListBoxItemCollection
{
    static const int FIELD___items = 1;
    static const int FIELD___listBox = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_ListBox
{
    static const int FIELD___scrollViewer = 40;
    static const int FIELD___panel = 41;
    static const int FIELD___selectedIndex = 42;
    static const int FIELD___selectionChanged = 43;
    static const int FIELD___items = 44;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_ScrollChangedEventArgs
{
    static const int FIELD__HorizontalChange = 1;
    static const int FIELD__HorizontalOffset = 2;
    static const int FIELD__VerticalChange = 3;
    static const int FIELD__VerticalOffset = 4;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_ScrollViewer
{
    static const int FIELD___previousHorizontalOffset = 40;
    static const int FIELD___previousVerticalOffset = 41;
    static const int FIELD___horizontalOffset = 42;
    static const int FIELD___verticalOffset = 43;
    static const int FIELD___extentWidth = 44;
    static const int FIELD___extentHeight = 45;
    static const int FIELD___scrollableWidth = 46;
    static const int FIELD___scrollableHeight = 47;
    static const int FIELD___lineHeight = 48;
    static const int FIELD___lineWidth = 49;
    static const int FIELD___scrollingStyle = 50;
    static const int FIELD___scrollChanged = 51;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_StackPanel
{
    static const int FIELD___orientation = 37;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_Text
{
    static const int FIELD___font = 37;
    static const int FIELD___foreColor = 38;
    static const int FIELD___text = 39;
    static const int FIELD___textWrap = 40;
    static const int FIELD___trimming = 41;
    static const int FIELD___alignment = 42;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_TextRun
{
    static const int FIELD__Text = 1;
    static const int FIELD__Font = 2;
    static const int FIELD__ForeColor = 3;
    static const int FIELD__IsEndOfLine = 4;
    static const int FIELD___width = 5;
    static const int FIELD___height = 6;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_TextFlow
{
    static const int FIELD__TextRuns = 37;
    static const int FIELD___lineCache = 38;
    static const int FIELD___alignment = 39;
    static const int FIELD___currentLine = 40;
    static const int FIELD___scrollingStyle = 41;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_TextFlow__TextLine
{
    static const int FIELD__Runs = 1;
    static const int FIELD__Baseline = 2;
    static const int FIELD__Height = 3;
    static const int FIELD___width = 4;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_TextRunCollection
{
    static const int FIELD___textFlow = 1;
    static const int FIELD___textRuns = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_WrapPanel
{
    static const int FIELD___itemWidth = 37;
    static const int FIELD___itemHeight = 38;
    static const int FIELD___orientation = 39;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Controls_WrapPanel__UVSize
{
    static const int FIELD__U = 1;
    static const int FIELD__V = 2;
    static const int FIELD___orientation = 3;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Media_DrawingContext__ClipRectangle
{
    static const int FIELD__X = 1;
    static const int FIELD__Y = 2;
    static const int FIELD__Width = 3;
    static const int FIELD__Height = 4;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Media_ImageBrush
{
    static const int FIELD__BitmapSource = 2;
    static const int FIELD__Stretch = 3;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Media_LinearGradientBrush
{
    static const int FIELD__StartColor = 2;
    static const int FIELD__EndColor = 3;
    static const int FIELD__MappingMode = 4;
    static const int FIELD__StartX = 5;
    static const int FIELD__StartY = 6;
    static const int FIELD__EndX = 7;
    static const int FIELD__EndY = 8;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Media_MediaContext__InvokeOnRenderCallback
{
    static const int FIELD___callback = 1;
    static const int FIELD___arg = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Media_SolidColorBrush
{
    static const int FIELD__Color = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Media_SolidColorBrush__LineSegment
{
    static const int FIELD__x1 = 1;
    static const int FIELD__y1 = 2;
    static const int FIELD__x2 = 3;
    static const int FIELD__y2 = 4;
    static const int FIELD__dx = 5;
    static const int FIELD__dy = 6;
    static const int FIELD__cx = 7;
    static const int FIELD__e = 8;
    static const int FIELD__highSlope = 9;
    static const int FIELD__ix = 10;
    static const int FIELD__processedPts = 11;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_PresentationSource
{
    static const int FIELD___rootUIElement = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Shapes_Line
{
    static const int FIELD___direction = 39;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Shapes_Polygon
{
    static const int FIELD___pts = 39;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Shapes_Shape
{
    static const int FIELD___fill = 37;
    static const int FIELD___stroke = 38;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_UIElement__Pair
{
    static const int FIELD___first = 1;
    static const int FIELD___second = 2;
    static const int FIELD___status = 3;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_UIElementCollection__Enumerator
{
    static const int FIELD___collection = 1;
    static const int FIELD___index = 2;
    static const int FIELD___version = 3;
    static const int FIELD___currentElement = 4;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_WindowManager
{
    static const int FIELD_STATIC__Instance = 10;

    static const int FIELD___postRenderHandler = 37;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_WindowCollection
{
    static const int FIELD___list = 1;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_InputEventArgs
{
    static const int FIELD__Timestamp = 5;
    static const int FIELD___inputDevice = 6;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_StagingAreaInputItem
{
    static const int FIELD__Input = 1;
    static const int FIELD___table = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_PreProcessInputEventArgs
{
    static const int FIELD___canceled = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_NotifyInputEventArgs
{
    static const int FIELD__StagingItem = 1;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_InputReport
{
    static const int FIELD__InputSource = 1;
    static const int FIELD__Timestamp = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_InputManager
{
    static const int FIELD_STATIC__PreviewInputReportEvent = 11;
    static const int FIELD_STATIC__InputReportEvent = 12;

    static const int FIELD___continueProcessingStagingAreaCallback = 2;
    static const int FIELD___frameStagingArea = 3;
    static const int FIELD__InputDeviceEvents = 4;
    static const int FIELD___inputProviders = 5;
    static const int FIELD___inputProviderSites = 6;
    static const int FIELD___currentStagingStack = 7;
    static const int FIELD___stagingArea = 8;
    static const int FIELD___mostRecentInputDevice = 9;
    static const int FIELD___buttonDevice = 10;
    static const int FIELD___touchDevice = 11;
    static const int FIELD___genericDevice = 12;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_InputProviderSite
{
    static const int FIELD___isDisposed = 1;
    static const int FIELD___inputManager = 2;
    static const int FIELD___inputProvider = 3;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_TouchInput
{
    static const int FIELD__X = 1;
    static const int FIELD__Y = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_TouchDevice
{
    static const int FIELD___inputManager = 2;
    static const int FIELD___focus = 3;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_GenericDevice
{
    static const int FIELD___focus = 2;
    static const int FIELD___inputManager = 3;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Application
{
    static const int FIELD_STATIC___isShuttingDown = 13;
    static const int FIELD_STATIC___appCreatedInThisAppDomain = 14;
    static const int FIELD_STATIC___appInstance = 15;
    static const int FIELD_STATIC___reportInputMethod = 16;
    static const int FIELD_STATIC___inputManager = 17;
    static const int FIELD_STATIC___stylusMaxX = 18;
    static const int FIELD_STATIC___stylusMaxY = 19;

    static const int FIELD___appWindowList = 2;
    static const int FIELD___nonAppWindowList = 3;
    static const int FIELD___mainWindow = 4;
    static const int FIELD___ownDispatcherStarted = 5;
    static const int FIELD___appIsShutdown = 6;
    static const int FIELD___shutdownMode = 7;
    static const int FIELD___startupEventHandler = 8;
    static const int FIELD___exitEventHandler = 9;
    static const int FIELD___inputProviderSite = 10;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_Presentation_Window
{
    static const int FIELD___sizeToContent = 40;
    static const int FIELD___windowManager = 41;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_CancelEventArgs
{
    static const int FIELD__Cancel = 1;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_SpiConfiguration
{
    static const int FIELD___spiBus = 1;
    static const int FIELD___chipSelect = 2;
    static const int FIELD___dataCommand = 3;
    static const int FIELD___reset = 4;
    static const int FIELD___backLight = 5;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_ScreenConfiguration
{
    static const int FIELD___x = 1;
    static const int FIELD___y = 2;
    static const int FIELD___width = 3;
    static const int FIELD___height = 4;
    static const int FIELD___graphicDriver = 5;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_I2cConfiguration
{
    static const int FIELD___i2cBus = 1;
    static const int FIELD___address = 2;
    static const int FIELD___fastMode = 3;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_DisplayControl
{
    static const int FIELD_STATIC___maximumBufferSize = 20;
    static const int FIELD_STATIC___fullScreen = 21;
    static const int FIELD_STATIC___point = 22;

    NANOCLR_NATIVE_DECLARE(get_LongerSide___STATIC__I4);
    NANOCLR_NATIVE_DECLARE(get_ShorterSide___STATIC__I4);
    NANOCLR_NATIVE_DECLARE(get_ScreenWidth___STATIC__I4);
    NANOCLR_NATIVE_DECLARE(get_ScreenHeight___STATIC__I4);
    NANOCLR_NATIVE_DECLARE(get_BitsPerPixel___STATIC__I4);
    NANOCLR_NATIVE_DECLARE(get_Orientation___STATIC__nanoFrameworkUIDisplayOrientation);
    NANOCLR_NATIVE_DECLARE(Clear___STATIC__VOID);
    NANOCLR_NATIVE_DECLARE(Write___STATIC__VOID__U2__U2__U2__U2__SZARRAY_U2);
    NANOCLR_NATIVE_DECLARE(Write___STATIC__VOID__STRING__U2__U2__U2__U2__nanoFrameworkUIFont__U4__U4);
    NANOCLR_NATIVE_DECLARE(NativeChangeOrientation___STATIC__BOOLEAN__nanoFrameworkUIDisplayOrientation);
    NANOCLR_NATIVE_DECLARE(NativeInitSpi___STATIC__U4__nanoFrameworkUISpiConfiguration__nanoFrameworkUIScreenConfiguration__U4);
    NANOCLR_NATIVE_DECLARE(NativeInitI2c___STATIC__U4__nanoFrameworkUII2cConfiguration__nanoFrameworkUIScreenConfiguration__U4);

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_GraphicDriver
{
    static const int FIELD___width = 1;
    static const int FIELD___height = 2;
    static const int FIELD___bitsPerPixel = 3;
    static const int FIELD___initializationSequence = 4;
    static const int FIELD___memoryWrite = 5;
    static const int FIELD___setColumnAddress = 6;
    static const int FIELD___setRowAddress = 7;
    static const int FIELD___powerModeNormal = 8;
    static const int FIELD___powerModeSleep = 9;
    static const int FIELD___orientationPortrait = 10;
    static const int FIELD___orientationPortrait180 = 11;
    static const int FIELD___orientationLandscape = 12;
    static const int FIELD___orientationLandscape180 = 13;
    static const int FIELD___clear = 14;
    static const int FIELD___brightness = 15;
    static const int FIELD___defaultOrientation = 16;
    static const int FIELD___setWindowType = 17;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_RawButtonInputReport
{
    static const int FIELD__Button = 3;
    static const int FIELD__Actions = 4;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_ButtonDevice
{
    static const int FIELD___inputManager = 2;
    static const int FIELD___isActive = 3;
    static const int FIELD___focus = 4;
    static const int FIELD___focusRootUIElement = 5;
    static const int FIELD___previousButton = 6;
    static const int FIELD___isEnabledOrVisibleChangedEventHandler = 7;
    static const int FIELD___buttonState = 8;
    static const int FIELD___tagNonRedundantActions = 9;
    static const int FIELD___tagButton = 10;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_Buttons
{
    static const int FIELD_STATIC__PreviewButtonDownEvent = 23;
    static const int FIELD_STATIC__PreviewButtonUpEvent = 24;
    static const int FIELD_STATIC__ButtonDownEvent = 25;
    static const int FIELD_STATIC__ButtonUpEvent = 26;
    static const int FIELD_STATIC__GotFocusEvent = 27;
    static const int FIELD_STATIC__LostFocusEvent = 28;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_GenericEvents
{
    static const int FIELD_STATIC__GenericStandardEvent = 29;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_InputManager__DeviceEvents
{
    static const int FIELD___preProcessInput = 2;
    static const int FIELD___preNotifyInput = 3;
    static const int FIELD___postNotifyInput = 4;
    static const int FIELD___postProcessInput = 5;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_InputReportArgs
{
    static const int FIELD__Device = 1;
    static const int FIELD__Report = 2;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_InputReportEventArgs
{
    static const int FIELD__Report = 7;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_RawGenericInputReport
{
    static const int FIELD__Target = 3;
    static const int FIELD__InternalEvent = 4;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_RawTouchInputReport
{
    static const int FIELD__Target = 3;
    static const int FIELD__EventMessage = 4;
    static const int FIELD__Touches = 5;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_TouchCapture
{
    static const int FIELD_STATIC___captureElement = 30;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Input_TouchEvents
{
    static const int FIELD_STATIC__TouchDownEvent = 31;
    static const int FIELD_STATIC__TouchMoveEvent = 32;
    static const int FIELD_STATIC__TouchUpEvent = 33;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Threading_DispatcherObject
{
    static const int FIELD__Dispatcher = 1;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Threading_DispatcherOperation__DispatcherOperationEvent
{
    static const int FIELD___operation = 1;
    static const int FIELD___timeout = 2;
    static const int FIELD___event = 3;
    static const int FIELD___waitTimer = 4;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Threading_DispatcherOperation__DispatcherOperationFrame
{
    static const int FIELD___operation = 4;
    static const int FIELD___waitTimer = 5;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Threading_DispatcherTimer
{
    static const int FIELD___instanceLock = 1;
    static const int FIELD___dispatcher = 2;
    static const int FIELD___interval = 3;
    static const int FIELD___tag = 4;
    static const int FIELD___isEnabled = 5;
    static const int FIELD___timer = 6;
    static const int FIELD__Tick = 7;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_Touch
{
    static const int FIELD_STATIC___initialized = 34;

    NANOCLR_NATIVE_DECLARE(Enable___STATIC__VOID);
    NANOCLR_NATIVE_DECLARE(Disable___STATIC__VOID);

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_TouchEvent
{
    static const int FIELD__Time = 3;
    static const int FIELD__Touches = 4;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_TouchEventProcessor
{
    NANOCLR_NATIVE_DECLARE(ProcessEvent___nanoFrameworkRuntimeEventsBaseEvent__U4__U4__SystemDateTime);

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_TouchScreen__ActiveRectangle
{
    static const int FIELD__X = 1;
    static const int FIELD__Y = 2;
    static const int FIELD__Width = 3;
    static const int FIELD__Height = 4;
    static const int FIELD__Target = 5;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_TouchScreenEventArgs
{
    static const int FIELD__Touches = 1;
    static const int FIELD__TimeStamp = 2;
    static const int FIELD__Target = 3;

    //--//
};

struct Library_nanoFramework_Graphics_nanoFramework_UI_TouchScreen
{
    static const int FIELD___activeRegions = 1;
    static const int FIELD___maxWidth = 2;
    static const int FIELD___maxHeight = 3;
    static const int FIELD__OnTouchDown = 4;
    static const int FIELD__OnTouchMove = 5;
    static const int FIELD__OnTouchUp = 6;
    static const int FIELD__OnGestureChanged = 7;

    //--//
};

extern const CLR_RT_NativeAssemblyData g_CLR_AssemblyNative_nanoFramework_Graphics;

#endif // NANOFRAMEWORK_GRAPHICS_H
