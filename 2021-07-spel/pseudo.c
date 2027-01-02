#define __security_init_cookie __security_init_cookie_of_headers
#define _invalid_parameter_noinfo _invalid_parameter_noinfo_of_headers
#define _matherr _matherr_of_headers
#define atexit atexit_of_headers
#define _CRT_SECURE_NO_WARNINGS
#include <stdlib.h>
#include <string.h>
#include <intrin.h>
#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#undef __security_init_cookie
#undef _invalid_parameter_noinfo
#undef _matherr
#undef atexit
#undef _msize
#define _msize _msize_of_program
#undef _recalloc
#define _recalloc _recalloc_of_program
#undef _strdup
#define _strdup _strdup_of_program
#undef malloc
#define malloc malloc_of_program
typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef uint64_t code(); // a function reached through an address: what it takes is not known

typedef struct CWnd_vtable CWnd_vtable;
typedef struct CSimpleException_vtable CSimpleException_vtable;
typedef struct CStringArray_vtable CStringArray_vtable;
typedef struct CArchiveException_vtable CArchiveException_vtable;
typedef struct CPtrList_vtable CPtrList_vtable;
typedef struct CByteArray_vtable CByteArray_vtable;
typedef struct CObList_vtable CObList_vtable;
typedef struct CObArray_vtable CObArray_vtable;
typedef struct CStringList_vtable CStringList_vtable;
typedef struct CMapWordToOb_vtable CMapWordToOb_vtable;
typedef struct CMFCToolBarButton_vtable CMFCToolBarButton_vtable;
typedef struct CUserTool_vtable CUserTool_vtable;
typedef struct CDockState_vtable CDockState_vtable;
typedef struct CMouseManager_vtable CMouseManager_vtable;
typedef struct CDocItem_vtable CDocItem_vtable;
typedef struct CFrameWnd_vtable CFrameWnd_vtable;
typedef struct CBasePane_vtable CBasePane_vtable;
typedef struct CMFCToolBarColorButton_vtable CMFCToolBarColorButton_vtable;
typedef struct CMFCToolBarComboBoxButton_vtable CMFCToolBarComboBoxButton_vtable;
typedef struct CPaneFrameWnd_vtable CPaneFrameWnd_vtable;
typedef struct CMFCOutlookBarPaneButton_vtable CMFCOutlookBarPaneButton_vtable;
typedef struct CMFCToolBarMenuButton_vtable CMFCToolBarMenuButton_vtable;
typedef struct CMFCDropDownToolbarButton_vtable CMFCDropDownToolbarButton_vtable;
typedef struct CMFCToolBarEditBoxButton_vtable CMFCToolBarEditBoxButton_vtable;
typedef struct CTasksPaneNavigateButton_vtable CTasksPaneNavigateButton_vtable;
typedef struct CPane_vtable CPane_vtable;
typedef struct CMiniFrameWnd_vtable CMiniFrameWnd_vtable;
typedef struct CMFCToolBarFontComboBox_vtable CMFCToolBarFontComboBox_vtable;
typedef struct CMFCToolBarFontSizeComboBox_vtable CMFCToolBarFontSizeComboBox_vtable;
typedef struct CMultiPaneFrameWnd_vtable CMultiPaneFrameWnd_vtable;
typedef struct CMFCCustomizeButton_vtable CMFCCustomizeButton_vtable;
typedef struct CHelpComboBoxButton_vtable CHelpComboBoxButton_vtable;
typedef struct CMFCToolBarSystemMenuButton_vtable CMFCToolBarSystemMenuButton_vtable;
typedef struct CMFCColorMenuButton_vtable CMFCColorMenuButton_vtable;
typedef struct CMFCTasksPaneFrameWnd_vtable CMFCTasksPaneFrameWnd_vtable;
typedef struct CTasksPaneHistoryButton_vtable CTasksPaneHistoryButton_vtable;
typedef struct CTasksPaneMenuButton_vtable CTasksPaneMenuButton_vtable;
typedef struct CMFCPopupMenu_vtable CMFCPopupMenu_vtable;
typedef struct CMFCBaseToolBar_vtable CMFCBaseToolBar_vtable;
typedef struct CDockablePane_vtable CDockablePane_vtable;
typedef struct CMFCDropDownFrame_vtable CMFCDropDownFrame_vtable;
typedef struct CMFCToolBar_vtable CMFCToolBar_vtable;
typedef struct CBaseTabbedPane_vtable CBaseTabbedPane_vtable;
typedef struct CDockablePaneAdapter_vtable CDockablePaneAdapter_vtable;
typedef struct CMFCTasksPane_vtable CMFCTasksPane_vtable;
typedef struct CMFCOutlookBar_vtable CMFCOutlookBar_vtable;
typedef struct CMFCOutlookBarPane_vtable CMFCOutlookBarPane_vtable;
typedef struct CMFCPopupMenuBar_vtable CMFCPopupMenuBar_vtable;
typedef struct CTabbedPane_vtable CTabbedPane_vtable;
typedef struct CMFCMenuBar_vtable CMFCMenuBar_vtable;
typedef struct CMFCDropDownToolBar_vtable CMFCDropDownToolBar_vtable;
typedef struct CMFCOutlookBarPaneAdapter_vtable CMFCOutlookBarPaneAdapter_vtable;
typedef struct CMFCTasksPaneToolBar_vtable CMFCTasksPaneToolBar_vtable;
typedef struct CMFCColorBar_vtable CMFCColorBar_vtable;
typedef struct CSimpleException CSimpleException;
typedef struct CException CException;
typedef struct CCmdTarget CCmdTarget;
typedef struct CObject CObject;
typedef struct CArchiveException CArchiveException;
typedef struct CPtrList CPtrList;
typedef struct CByteArray CByteArray;
typedef struct CObList CObList;
typedef struct CObArray CObArray;
typedef struct CStringList CStringList;
typedef struct CFrameWnd CFrameWnd;
typedef struct CMapWordToOb CMapWordToOb;
typedef struct CMFCPopupMenu CMFCPopupMenu;
typedef struct CBasePane CBasePane;
typedef struct CPane CPane;
typedef struct CMFCBaseToolBar CMFCBaseToolBar;
typedef struct CMFCToolBar CMFCToolBar;
typedef struct CMFCOutlookBar CMFCOutlookBar;
typedef struct CBaseTabbedPane CBaseTabbedPane;
typedef struct CMFCOutlookBarPane CMFCOutlookBarPane;
typedef struct CMiniFrameWnd CMiniFrameWnd;
typedef struct CMFCColorBar CMFCColorBar;
typedef struct CMFCPopupMenuBar CMFCPopupMenuBar;
typedef struct CMFCToolBarColorButton CMFCToolBarColorButton;
typedef struct CMFCToolBarButton CMFCToolBarButton;
typedef struct CMFCToolBarComboBoxButton CMFCToolBarComboBoxButton;
typedef struct CMFCToolBarFontComboBox CMFCToolBarFontComboBox;
typedef struct CMFCToolBarFontSizeComboBox CMFCToolBarFontSizeComboBox;
typedef struct CPaneFrameWnd CPaneFrameWnd;
typedef struct CMultiPaneFrameWnd CMultiPaneFrameWnd;
typedef struct CDockablePane CDockablePane;
typedef struct CDockablePaneAdapter CDockablePaneAdapter;
typedef struct CTabbedPane CTabbedPane;
typedef struct CMFCOutlookBarPaneButton CMFCOutlookBarPaneButton;
typedef struct CMFCToolBarMenuButton CMFCToolBarMenuButton;
typedef struct CUserTool CUserTool;
typedef struct CMFCCustomizeButton CMFCCustomizeButton;
typedef struct CMFCMenuBar CMFCMenuBar;
typedef struct CHelpComboBoxButton CHelpComboBoxButton;
typedef struct CMFCToolBarSystemMenuButton CMFCToolBarSystemMenuButton;
typedef struct CMFCDropDownToolBar CMFCDropDownToolBar;
typedef struct CMFCDropDownFrame CMFCDropDownFrame;
typedef struct CMFCDropDownToolbarButton CMFCDropDownToolbarButton;
typedef struct CMFCOutlookBarPaneAdapter CMFCOutlookBarPaneAdapter;
typedef struct CMFCColorMenuButton CMFCColorMenuButton;
typedef struct CDockState CDockState;
typedef struct CMouseManager CMouseManager;
typedef struct CMFCTasksPaneFrameWnd CMFCTasksPaneFrameWnd;
typedef struct CDocItem CDocItem;
typedef struct CMFCToolBarEditBoxButton CMFCToolBarEditBoxButton;
typedef struct CMFCTasksPaneToolBar CMFCTasksPaneToolBar;
typedef struct CMFCTasksPane CMFCTasksPane;
typedef struct CTasksPaneNavigateButton CTasksPaneNavigateButton;
typedef struct CTasksPaneHistoryButton CTasksPaneHistoryButton;
typedef struct CTasksPaneMenuButton CTasksPaneMenuButton;
typedef struct CWnd CWnd;
typedef struct CStringArray CStringArray;
typedef struct struct_138 struct_138;
typedef struct struct_140 struct_140;
typedef struct struct_144 struct_144;
typedef struct struct_146 struct_146;
typedef struct struct_147 struct_147;
typedef struct struct_149 struct_149;
typedef struct struct_152 struct_152;
typedef struct struct_153 struct_153;
typedef struct struct_154 struct_154;
typedef struct struct_155 struct_155;
typedef struct struct_156 struct_156;
typedef struct struct_157 struct_157;
typedef struct struct_163 struct_163;
typedef struct struct_164 struct_164;
typedef struct struct_166 struct_166;
typedef struct struct_167 struct_167;
typedef struct struct_169 struct_169;
typedef struct struct_170 struct_170;

#pragma pack(push, 1)
struct CSimpleException { // 8 bytes, comes from CException
  unsigned __int8 unknown_0[8];
};

struct CException { // 0 bytes
  unsigned __int8 unknown_0[1];
};

struct CCmdTarget { // 0 bytes
  unsigned __int8 unknown_0[1];
};

struct CObject { // 0 bytes
  unsigned __int8 unknown_0[1];
};

struct CArchiveException { // 8 bytes, comes from CException
  unsigned __int8 unknown_0[8];
};

struct CPtrList { // 8 bytes, comes from CObject
  unsigned __int8 unknown_0[8];
};

struct CByteArray { // 8 bytes, comes from CObject
  unsigned __int8 unknown_0[8];
};

struct CObList { // 8 bytes, comes from CObject
  unsigned __int8 unknown_0[8];
};

struct CObArray { // 8 bytes, comes from CObject
  unsigned __int8 unknown_0[8];
};

struct CStringList { // 8 bytes, comes from CObject
  unsigned __int8 unknown_0[8];
};

struct CFrameWnd { // 232 bytes, comes from CWnd
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMapWordToOb { // 8 bytes, comes from CObject
  unsigned __int8 unknown_0[8];
};

struct CMFCPopupMenu { // 232 bytes, comes from CMiniFrameWnd
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CBasePane { // 232 bytes, comes from CWnd
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CPane { // 232 bytes, comes from CBasePane
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMFCBaseToolBar { // 232 bytes, comes from CPane
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMFCToolBar { // 232 bytes, comes from CMFCBaseToolBar
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMFCOutlookBar { // 232 bytes, comes from CBaseTabbedPane
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CBaseTabbedPane { // 232 bytes, comes from CDockablePane
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMFCOutlookBarPane { // 232 bytes, comes from CMFCToolBar
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMiniFrameWnd { // 232 bytes, comes from CFrameWnd
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMFCColorBar { // 232 bytes, comes from CMFCPopupMenuBar
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMFCPopupMenuBar { // 232 bytes, comes from CMFCToolBar
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMFCToolBarColorButton { // 8 bytes, comes from CMFCToolBarButton
  unsigned __int8 unknown_0[8];
};

struct CMFCToolBarButton { // 8 bytes, comes from CObject
  unsigned __int8 unknown_0[8];
};

struct CMFCToolBarComboBoxButton { // 8 bytes, comes from CMFCToolBarButton
  unsigned __int8 unknown_0[8];
};

struct CMFCToolBarFontComboBox { // 8 bytes, comes from CMFCToolBarComboBoxButton
  unsigned __int8 unknown_0[8];
};

struct CMFCToolBarFontSizeComboBox { // 8 bytes, comes from CMFCToolBarComboBoxButton
  unsigned __int8 unknown_0[8];
};

struct CPaneFrameWnd { // 232 bytes, comes from CWnd
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMultiPaneFrameWnd { // 232 bytes, comes from CPaneFrameWnd
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CDockablePane { // 232 bytes, comes from CPane
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CDockablePaneAdapter { // 232 bytes, comes from CDockablePane
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CTabbedPane { // 232 bytes, comes from CBaseTabbedPane
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMFCOutlookBarPaneButton { // 8 bytes, comes from CMFCToolBarButton
  unsigned __int8 unknown_0[8];
};

struct CMFCToolBarMenuButton { // 8 bytes, comes from CMFCToolBarButton
  unsigned __int8 unknown_0[8];
};

struct CUserTool { // 8 bytes, comes from CObject
  unsigned __int8 unknown_0[8];
};

struct CMFCCustomizeButton { // 8 bytes, comes from CMFCToolBarMenuButton
  unsigned __int8 unknown_0[8];
};

struct CMFCMenuBar { // 232 bytes, comes from CMFCToolBar
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CHelpComboBoxButton { // 8 bytes, comes from CMFCToolBarComboBoxButton
  unsigned __int8 unknown_0[8];
};

struct CMFCToolBarSystemMenuButton { // 8 bytes, comes from CMFCToolBarMenuButton
  unsigned __int8 unknown_0[8];
};

struct CMFCDropDownToolBar { // 232 bytes, comes from CMFCToolBar
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMFCDropDownFrame { // 232 bytes, comes from CMiniFrameWnd
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMFCDropDownToolbarButton { // 8 bytes, comes from CMFCToolBarButton
  unsigned __int8 unknown_0[8];
};

struct CMFCOutlookBarPaneAdapter { // 232 bytes, comes from CDockablePaneAdapter
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMFCColorMenuButton { // 8 bytes, comes from CMFCToolBarMenuButton
  unsigned __int8 unknown_0[8];
};

struct CDockState { // 8 bytes, comes from CObject
  unsigned __int8 unknown_0[8];
};

struct CMouseManager { // 8 bytes, comes from CObject
  unsigned __int8 unknown_0[8];
};

struct CMFCTasksPaneFrameWnd { // 232 bytes, comes from CPaneFrameWnd
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CDocItem { // 8 bytes, comes from CCmdTarget
  unsigned __int8 unknown_0[8];
};

struct CMFCToolBarEditBoxButton { // 8 bytes, comes from CMFCToolBarButton
  unsigned __int8 unknown_0[8];
};

struct CMFCTasksPaneToolBar { // 232 bytes, comes from CMFCToolBar
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CMFCTasksPane { // 232 bytes, comes from CDockablePane
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CTasksPaneNavigateButton { // 8 bytes, comes from CMFCToolBarButton
  unsigned __int8 unknown_0[8];
};

struct CTasksPaneHistoryButton { // 8 bytes, comes from CMFCToolBarMenuButton
  unsigned __int8 unknown_0[8];
};

struct CTasksPaneMenuButton { // 8 bytes, comes from CMFCToolBarMenuButton
  unsigned __int8 unknown_0[8];
};

struct CWnd { // 232 bytes, comes from CCmdTarget
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 f_48;
  unsigned __int8 unknown_49[7];
  __int64 f_50;
  unsigned __int8 unknown_58[16];
  void *f_68;
  unsigned __int8 unknown_70[24];
  int f_88;
  unsigned __int8 unknown_8c[20];
  __int64 f_a0;
  int f_a8;
  unsigned __int8 unknown_ac[36];
  __int64 f_d0;
  unsigned __int8 unknown_d8[16];
};

struct CStringArray { // 40 bytes, comes from CObject
  unsigned __int8 unknown_0[8];
  __int64 f_8;
  unsigned __int8 unknown_10[8];
  __int64 f_18;
  __int64 f_20;
};

struct struct_138 { // 48 bytes
  unsigned __int8 unknown_0[40];
  unsigned __int8 f_28;
  unsigned __int8 unknown_29[7];
};

struct struct_140 { // 16 bytes
  unsigned __int8 unknown_0[8];
  int f_8;
  unsigned __int8 unknown_c[4];
};

struct struct_144 { // 632 bytes
  void *f_0;
  unsigned __int8 unknown_8[376];
  void *f_180;
  unsigned __int8 unknown_188[224];
  __int64 f_268;
  __int64 f_270;
};

struct struct_146 { // 32 bytes
  unsigned __int8 unknown_0[24];
  __int64 f_18;
};

struct struct_147 { // 632 bytes
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 unknown_48[376];
  __int64 f_1c0;
  unsigned __int8 unknown_1c8[168];
  __int64 f_270;
};

struct struct_149 { // 16 bytes
  unsigned __int8 unknown_0[8];
  __int64 f_8;
};

struct struct_152 { // 632 bytes
  unsigned __int8 unknown_0[64];
  __int64 f_40;
  unsigned __int8 unknown_48[552];
  __int64 f_270;
};

struct struct_153 { // 24 bytes
  int f_0;
  unsigned __int8 unknown_4[16];
  int f_14;
};

struct struct_154 { // 264 bytes
  unsigned __int8 unknown_0[240];
  __int64 f_f0;
  __int64 f_f8;
  struct_156 *f_100;
};

struct struct_155 { // 32 bytes
  unsigned __int8 unknown_0[24];
  __int64 f_18;
};

struct struct_156 { // 24 bytes
  int f_0;
  unsigned __int8 unknown_4[6];
  unsigned __int16 f_a;
  unsigned __int16 f_c;
  unsigned __int8 unknown_e[4];
  unsigned __int16 f_12;
  unsigned __int16 f_14;
  unsigned __int8 unknown_16[2];
};

struct struct_157 { // 16 bytes
  __int64 f_0;
  __int64 f_8;
};

struct struct_163 { // 336 bytes
  unsigned __int8 unknown_0[328];
  int f_148;
  unsigned __int8 unknown_14c[4];
};

struct struct_164 { // 16 bytes, several in a row
  __int64 f_0;
  int f_8;
  unsigned __int8 unknown_c[4];
};

struct struct_166 { // 696 bytes
  unsigned __int8 unknown_0[680];
  int f_2a8;
  int f_2ac;
  int f_2b0;
  int f_2b4;
};

struct struct_167 { // 16 bytes
  unsigned __int8 unknown_0[8];
  void **f_8;
};

struct struct_169 { // 72 bytes
  struct_170 *f_0;
  unsigned __int8 unknown_8[56];
  void **f_40;
};

struct struct_170 { // 216 bytes
  unsigned __int8 unknown_0[160];
  code *f_a0;
  __int64 f_a8;
  unsigned __int8 unknown_b0[32];
  __int64 f_d0;
};

#pragma pack(pop)

#ifndef min
#define min(a, b) ((a) < (b) ? (a) : (b))
#endif

// of other modules: what they take is not known, they are declared as what the calls read of them
uint64_t ActivateActCtx();
uint64_t AppendMenuA();
uint64_t CreateDialogIndirectParamA();
uint64_t DeactivateActCtx();
uint64_t DrawIcon();
uint64_t FindResourceA();
uint64_t FreeResource();
uint64_t GetClassInfoExA();
uint64_t GetClientRect();
uint64_t GetCommandLineA();
uint64_t GetCommandLineW();
uint64_t GetLastError();
uint64_t GetProcessHeap();
uint64_t GetSystemMenu();
uint64_t GetSystemMetrics();
uint64_t GetTextMetricsA();
uint64_t GetWindowTextA();
uint64_t GetWindowTextLengthA();
uint64_t InitializeCriticalSectionEx();
uint64_t IsIconic();
uint64_t LoadIconW();
uint64_t LoadResource();
uint64_t LockResource();
uint64_t OutputDebugStringA();
uint64_t RegCloseKey();
uint64_t RegOpenKeyExA();
uint64_t RegQueryValueExA();
uint64_t SendMessageA();
uint64_t SetLastError();

// of the libraries linked into the program: known by their code, not written here
uint64_t ATL_AtlThrowImpl(), ATL_CSimpleStringT_PrepareWrite2_2970(), ATL_CSimpleStringT_SetString_2a20(), ATL_CSimpleStringT_ThrowMemoryException(), ATL_CStringT_LoadStringA();
uint64_t AfxClassInit(), AfxFindStringResourceHandle(), AfxGetModuleState(), AfxGetThread(), AfxInternalPumpMessage(), AfxSetWindowText(), AfxThrowInvalidArgException(), AfxWinInit();
uint64_t AfxWinTerm(), CAfxStringMgr_Allocate(), CCmdTarget_OnCmdMsg(), CDC_SelectObject_198d60(), CDataExchange_PrepareCtrl(), CDialog_CDialog_18af5c(), CDialog_DoModal();
uint64_t CDialog_OnCmdMsg(), CDialog_OnInitDialog(), CDialog_OnPaint(), CDialog_PreTranslateMessage(), CMFCToolBarImages_CMFCToolBarImages_1d63ac(), CMenu_FromHandle();
uint64_t CPaintDC_CPaintDC(), CPaintDC_destroy_CPaintDC(), CPane_OnBeforeFloat(), CStringArray_CStringArray(), CWinApp_DoEnableModeless(), CWinApp_InitApplication();
uint64_t CWinThread_GetMainWnd(), CWindowDC_CWindowDC(), CWindowDC_destroy_CWindowDC(), CWnd_CWnd_18051c(), CWnd_DefWindowProcA(), CWnd_EnableWindow(), CWnd_GetDlgItem_18a6b8();
uint64_t CWnd_OnChildNotify(), CWnd_OnCommand(), CWnd_OnWndMsg(), CWnd_PreTranslateMessage(), CWnd_ResizeDynamicLayout(), CWnd_SetWindowTextA(), CWnd_WindowProc(), DDX_Control();
uint64_t OLE_DATA_OLE_DATA(), WinbaseIsolationAwarePrivatetRgzlnPgpgk(), _AfxInitDBCS(), __acrt_initialize_multibyte(), __scrt_common_main_seh();
uint64_t __scrt_set_unhandled_exception_filter(), __security_init_cookie(), _guard_check_icall(), _invalid_parameter_noinfo(), _matherr(), _mbsicoll_l(), _set_new_mode(), atexit();
uint64_t operator_delete_249500(), setmbcp_internal();

// called, and not written here: they stop the program
uint64_t ATL__CComObjectNoLock_ATL__CAccessibleProxy___at_32_method_4() { for (;;) __debugbreak(); }
uint64_t AfxTermDllState() { for (;;) __debugbreak(); }
uint64_t CAfxStringMgr_Reallocate() { for (;;) __debugbreak(); }
uint64_t CAfxStringMgr__method_3() { for (;;) __debugbreak(); }
uint64_t CArchiveException__method_0() { for (;;) __debugbreak(); }
uint64_t CArchiveException__method_4() { for (;;) __debugbreak(); }
uint64_t CArchiveException_delete_it_or_CFileException_delete_it_19b704() { for (;;) __debugbreak(); }
uint64_t CBasePane_AdjustDockingLayout() { for (;;) __debugbreak(); }
uint64_t CBasePane_CanFloat() { for (;;) __debugbreak(); }
uint64_t CBasePane_CopyState() { for (;;) __debugbreak(); }
uint64_t CBasePane_DoPaint() { for (;;) __debugbreak(); }
uint64_t CBasePane_DoesAllowDynInsertBefore() { for (;;) __debugbreak(); }
uint64_t CBasePane_GetCurrentAlignment() { for (;;) __debugbreak(); }
uint64_t CBasePane_GetDockSiteFrameWnd() { for (;;) __debugbreak(); }
uint64_t CBasePane_GetParentMiniFrame() { for (;;) __debugbreak(); }
uint64_t CBasePane_IsDocked() { for (;;) __debugbreak(); }
uint64_t CBasePane_IsFloating() { for (;;) __debugbreak(); }
uint64_t CBasePane_IsHorizontal() { for (;;) __debugbreak(); }
uint64_t CBasePane_IsTabbed() { for (;;) __debugbreak(); }
uint64_t CBasePane_IsVisible() { for (;;) __debugbreak(); }
uint64_t CBasePane_MoveWindow() { for (;;) __debugbreak(); }
uint64_t CBasePane_PreTranslateMessage() { for (;;) __debugbreak(); }
uint64_t CBasePane_Serialize() { for (;;) __debugbreak(); }
uint64_t CBasePane_SetWindowPos() { for (;;) __debugbreak(); }
uint64_t CBasePane_ShowPane() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_0() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_10() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_102() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_107() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_108() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_109() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_110() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_111() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_112() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_113() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_114() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_116() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_117() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_120() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_121() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_122() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_123() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_139() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_140() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_146() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_148() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_40() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_41() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_42() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_43() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_46() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_48() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_51() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_69() { for (;;) __debugbreak(); }
uint64_t CBasePane__method_93() { for (;;) __debugbreak(); }
uint64_t CBasePane_accHitTest() { for (;;) __debugbreak(); }
uint64_t CBasePane_accLocation() { for (;;) __debugbreak(); }
uint64_t CBasePane_accSelect() { for (;;) __debugbreak(); }
uint64_t CBasePane_delete_it() { for (;;) __debugbreak(); }
uint64_t CBasePane_get_accParent() { for (;;) __debugbreak(); }
uint64_t CBasePane_get_accRole() { for (;;) __debugbreak(); }
uint64_t CBasePane_get_accState() { for (;;) __debugbreak(); }
uint64_t CCmdTarget_OnFinalRelease() { for (;;) __debugbreak(); }
uint64_t CCmdUI_SetCheck() { for (;;) __debugbreak(); }
uint64_t CCmdUI_SetRadio() { for (;;) __debugbreak(); }
uint64_t CCmdUI_SetText() { for (;;) __debugbreak(); }
uint64_t CCmdUI__method_0() { for (;;) __debugbreak(); }
uint64_t CControlBar_CalcFixedLayout() { for (;;) __debugbreak(); }
uint64_t CDialog_Create() { for (;;) __debugbreak(); }
uint64_t CDialog_CreateIndirect_18b7a8() { for (;;) __debugbreak(); }
uint64_t CDialog_OnCancel() { for (;;) __debugbreak(); }
uint64_t CDialog_OnOK() { for (;;) __debugbreak(); }
uint64_t CDialog__method_0() { for (;;) __debugbreak(); }
uint64_t CDialog__method_87() { for (;;) __debugbreak(); }
uint64_t CDialog__method_89() { for (;;) __debugbreak(); }
uint64_t CDialog__method_91() { for (;;) __debugbreak(); }
uint64_t CDocItem_CreateObject() { for (;;) __debugbreak(); }
uint64_t CDockState_CreateObject() { for (;;) __debugbreak(); }
uint64_t CDockablePaneAdapter_CreateObject() { for (;;) __debugbreak(); }
uint64_t CDockablePane_CreateObject() { for (;;) __debugbreak(); }
uint64_t CEdit__method_0() { for (;;) __debugbreak(); }
uint64_t CEdit__method_1() { for (;;) __debugbreak(); }
uint64_t CException_GetErrorMessage() { for (;;) __debugbreak(); }
uint64_t CException_ReportError() { for (;;) __debugbreak(); }
uint64_t CFrameWnd_CreateObject() { for (;;) __debugbreak(); }
uint64_t CHelpComboBoxButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCBaseToolBar_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCColorBar_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCColorMenuButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCCustomizeButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCDropDownFrame_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCDropDownToolBar_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCDropDownToolbarButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCMenuBar_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCOutlookBarPaneAdapter_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCOutlookBarPaneButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCOutlookBarPane_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCOutlookBar_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCPopupMenuBar_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCPopupMenu_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCTasksPaneFrameWnd_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCTasksPanePropertyPage_SetACCData() { for (;;) __debugbreak(); }
uint64_t CMFCTasksPanePropertyPage_delete_it() { for (;;) __debugbreak(); }
uint64_t CMFCTasksPaneToolBar_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCTasksPane_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCToolBarButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCToolBarColorButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCToolBarComboBoxButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCToolBarEditBoxButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCToolBarFontComboBox_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCToolBarFontSizeComboBox_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCToolBarMenuButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCToolBarSystemMenuButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMFCToolBar_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMapStringToOb_CreateObject_or_CMapStringToString_CreateObject_or_CMapWordToOb_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMap_Serialize_1caa60() { for (;;) __debugbreak(); }
uint64_t CMap_Serialize_314710() { for (;;) __debugbreak(); }
uint64_t CMap_delete_it_2208d4() { for (;;) __debugbreak(); }
uint64_t CMap_delete_it_2ca5d4() { for (;;) __debugbreak(); }
uint64_t CMap_delete_it_3146cc() { for (;;) __debugbreak(); }
uint64_t CMap_ulong__ulong__ATL__CStringT_char__StrTraitMFC_char__ATL__ChTraitsCRT_char_____const_char_p___method_2() { for (;;) __debugbreak(); }
uint64_t CMiniFrameWnd_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMouseManager_CreateObject() { for (;;) __debugbreak(); }
uint64_t CMultiPaneFrameWnd_CreateObject() { for (;;) __debugbreak(); }
uint64_t CObList_CreateObject_or_CStringList_CreateObject_1ab6f0() { for (;;) __debugbreak(); }
uint64_t CObList_CreateObject_or_CStringList_CreateObject_1ae354() { for (;;) __debugbreak(); }
uint64_t COptionsDlg__method_1() { for (;;) __debugbreak(); }
uint64_t COptionsDlg__method_10() { for (;;) __debugbreak(); }
uint64_t COptionsDlg__method_64() { for (;;) __debugbreak(); }
uint64_t COptionsDlg__method_94() { for (;;) __debugbreak(); }
uint64_t COptionsDlg__method_96() { for (;;) __debugbreak(); }
uint64_t CPaneFrameWnd_CreateObject() { for (;;) __debugbreak(); }
uint64_t CPane_AdjustSizeImmediate() { for (;;) __debugbreak(); }
uint64_t CPane_CalcAvailableSize() { for (;;) __debugbreak(); }
uint64_t CPane_CanBeDocked() { for (;;) __debugbreak(); }
uint64_t CPane_CanBeTabbedDocument() { for (;;) __debugbreak(); }
uint64_t CPane_CopyState() { for (;;) __debugbreak(); }
uint64_t CPane_Create() { for (;;) __debugbreak(); }
uint64_t CPane_CreateDefaultMiniframe() { for (;;) __debugbreak(); }
uint64_t CPane_CreateObject() { for (;;) __debugbreak(); }
uint64_t CPane_Dock() { for (;;) __debugbreak(); }
uint64_t CPane_DockByMouse() { for (;;) __debugbreak(); }
uint64_t CPane_DockPane() { for (;;) __debugbreak(); }
uint64_t CPane_DoesAllowSiblingBars() { for (;;) __debugbreak(); }
uint64_t CPane_EnterDragMode() { for (;;) __debugbreak(); }
uint64_t CPane_FloatPane() { for (;;) __debugbreak(); }
uint64_t CPane_GetAvailableExpandSize() { for (;;) __debugbreak(); }
uint64_t CPane_GetAvailableStretchSize() { for (;;) __debugbreak(); }
uint64_t CPane_IsChangeState() { for (;;) __debugbreak(); }
uint64_t CPane_IsTabbed() { for (;;) __debugbreak(); }
uint64_t CPane_MovePane() { for (;;) __debugbreak(); }
uint64_t CPane_OnAfterChangeParent() { for (;;) __debugbreak(); }
uint64_t CPane_OnAfterFloat() { for (;;) __debugbreak(); }
uint64_t CPane_OnBeforeChangeParent() { for (;;) __debugbreak(); }
uint64_t CPane_OnBeforeDock() { for (;;) __debugbreak(); }
uint64_t CPane_OnContinueMoving() { for (;;) __debugbreak(); }
uint64_t CPane_OnPressCloseButton() { for (;;) __debugbreak(); }
uint64_t CPane_OnProcessDblClk() { for (;;) __debugbreak(); }
uint64_t CPane_OnRTLChanged() { for (;;) __debugbreak(); }
uint64_t CPane_PrepareToDock() { for (;;) __debugbreak(); }
uint64_t CPane_RecalcLayout() { for (;;) __debugbreak(); }
uint64_t CPane_RemoveFromMiniframe() { for (;;) __debugbreak(); }
uint64_t CPane_SetActiveInGroup() { for (;;) __debugbreak(); }
uint64_t CPane_SetDockState() { for (;;) __debugbreak(); }
uint64_t CPane_StoreRecentDockSiteInfo() { for (;;) __debugbreak(); }
uint64_t CPane_StretchPaneDeferWndPos() { for (;;) __debugbreak(); }
uint64_t CPane_UndockPane() { for (;;) __debugbreak(); }
uint64_t CPane__method_0() { for (;;) __debugbreak(); }
uint64_t CPane__method_10() { for (;;) __debugbreak(); }
uint64_t CPane__method_139() { for (;;) __debugbreak(); }
uint64_t CPane__method_140() { for (;;) __debugbreak(); }
uint64_t CPane__method_155() { for (;;) __debugbreak(); }
uint64_t CPane__method_156() { for (;;) __debugbreak(); }
uint64_t CPane__method_163() { for (;;) __debugbreak(); }
uint64_t CPane__method_165() { for (;;) __debugbreak(); }
uint64_t CPane__method_172() { for (;;) __debugbreak(); }
uint64_t CPane__method_179() { for (;;) __debugbreak(); }
uint64_t CPane__method_185() { for (;;) __debugbreak(); }
uint64_t CPane__method_195() { for (;;) __debugbreak(); }
uint64_t CPane_delete_it() { for (;;) __debugbreak(); }
uint64_t CSpellApp__method_1() { for (;;) __debugbreak(); }
uint64_t CSpellApp__method_10() { for (;;) __debugbreak(); }
uint64_t CSpellDlg__method_1() { for (;;) __debugbreak(); }
uint64_t CSpellDlg__method_10() { for (;;) __debugbreak(); }
uint64_t CTabbedPane_CreateObject() { for (;;) __debugbreak(); }
uint64_t CTasksPaneHistoryButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CTasksPaneMenuButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CTasksPaneNavigateButton_CreateObject() { for (;;) __debugbreak(); }
uint64_t CUserTool_CreateObject() { for (;;) __debugbreak(); }
uint64_t CWinApp_AddToRecentFileList() { for (;;) __debugbreak(); }
uint64_t CWinApp_ApplicationRecoveryCallback() { for (;;) __debugbreak(); }
uint64_t CWinApp_DoWaitCursor() { for (;;) __debugbreak(); }
uint64_t CWinApp_ExitInstance() { for (;;) __debugbreak(); }
uint64_t CWinApp_GetDataRecoveryHandler() { for (;;) __debugbreak(); }
uint64_t CWinApp_GetProfileIntA() { for (;;) __debugbreak(); }
uint64_t CWinApp_HtmlHelpA() { for (;;) __debugbreak(); }
uint64_t CWinApp_LoadAppLangResourceDLL() { for (;;) __debugbreak(); }
uint64_t CWinApp_OnDDECommand() { for (;;) __debugbreak(); }
uint64_t CWinApp_OnIdle() { for (;;) __debugbreak(); }
uint64_t CWinApp_OpenDocumentFile_193838() { for (;;) __debugbreak(); }
uint64_t CWinApp_OpenDocumentFile_193888() { for (;;) __debugbreak(); }
uint64_t CWinApp_ProcessWndProcException() { for (;;) __debugbreak(); }
uint64_t CWinApp_RegisterWithRestartManager() { for (;;) __debugbreak(); }
uint64_t CWinApp_RestartInstance() { for (;;) __debugbreak(); }
uint64_t CWinApp_Run() { for (;;) __debugbreak(); }
uint64_t CWinApp_SaveAllModified() { for (;;) __debugbreak(); }
uint64_t CWinApp_ShowAppMessageBox() { for (;;) __debugbreak(); }
uint64_t CWinApp_WinHelpA() { for (;;) __debugbreak(); }
uint64_t CWinApp_WinHelpInternal() { for (;;) __debugbreak(); }
uint64_t CWinApp_WriteProfileInt() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_0() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_33() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_34() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_35() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_36() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_39() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_52() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_54() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_55() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_56() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_57() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_58() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_59() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_62() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_64() { for (;;) __debugbreak(); }
uint64_t CWinApp__method_67() { for (;;) __debugbreak(); }
uint64_t CWinThread_Delete() { for (;;) __debugbreak(); }
uint64_t CWinThread_ProcessMessageFilter() { for (;;) __debugbreak(); }
uint64_t CWinThread__method_22() { for (;;) __debugbreak(); }
uint64_t CWinThread__method_25() { for (;;) __debugbreak(); }
uint64_t CWnd_CalcWindowRect() { for (;;) __debugbreak(); }
uint64_t CWnd_ContinueModal() { for (;;) __debugbreak(); }
uint64_t CWnd_Create() { for (;;) __debugbreak(); }
uint64_t CWnd_CreateAccessibleProxy() { for (;;) __debugbreak(); }
uint64_t CWnd_CreateControlContainer() { for (;;) __debugbreak(); }
uint64_t CWnd_CreateControlSite() { for (;;) __debugbreak(); }
uint64_t CWnd_CreateEx_18271c() { for (;;) __debugbreak(); }
uint64_t CWnd_CreateEx_1827f0() { for (;;) __debugbreak(); }
uint64_t CWnd_CreateObject() { for (;;) __debugbreak(); }
uint64_t CWnd_DestroyWindow() { for (;;) __debugbreak(); }
uint64_t CWnd_EndModalLoop() { for (;;) __debugbreak(); }
uint64_t CWnd_EnsureStdObj() { for (;;) __debugbreak(); }
uint64_t CWnd_GetMenu() { for (;;) __debugbreak(); }
uint64_t CWnd_OnAmbientProperty() { for (;;) __debugbreak(); }
uint64_t CWnd_OnFinalRelease() { for (;;) __debugbreak(); }
uint64_t CWnd_OnNotify() { for (;;) __debugbreak(); }
uint64_t CWnd_OnToolHitTest() { for (;;) __debugbreak(); }
uint64_t CWnd_OnTouchInputs() { for (;;) __debugbreak(); }
uint64_t CWnd_PreCreateWindow() { for (;;) __debugbreak(); }
uint64_t CWnd_SetProxy() { for (;;) __debugbreak(); }
uint64_t CWnd_WinHelpInternal() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_AddRef() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_GetIDsOfNames() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_GetTypeInfoCount() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_Invoke() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_QueryInterface() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_Release() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_accDoDefaultAction() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_accHitTest() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_accLocation() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_accNavigate() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_accSelect() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accChild() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accChildCount() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accDefaultAction() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accDescription() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accFocus() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accHelp() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accHelpTopic() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accKeyboardShortcut() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accName() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accParent() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accRole() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accSelection() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accState() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_get_accValue() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_put_accName() { for (;;) __debugbreak(); }
uint64_t CWnd_XAccessible_put_accValue() { for (;;) __debugbreak(); }
uint64_t CWnd__method_10() { for (;;) __debugbreak(); }
uint64_t CWnd_accDoDefaultAction() { for (;;) __debugbreak(); }
uint64_t CWnd_accHitTest() { for (;;) __debugbreak(); }
uint64_t CWnd_accLocation() { for (;;) __debugbreak(); }
uint64_t CWnd_accNavigate() { for (;;) __debugbreak(); }
uint64_t CWnd_accSelect() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accChild() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accChildCount() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accDefaultAction() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accDescription() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accFocus() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accHelp() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accHelpTopic() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accKeyboardShortcut() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accName() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accParent() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accRole() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accSelection() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accState() { for (;;) __debugbreak(); }
uint64_t CWnd_get_accValue() { for (;;) __debugbreak(); }
uint64_t CWnd_put_accName() { for (;;) __debugbreak(); }
uint64_t sub_140002330() { for (;;) __debugbreak(); }
uint64_t sub_140002510() { for (;;) __debugbreak(); }
uint64_t sub_140002cb0() { for (;;) __debugbreak(); }
uint64_t sub_14017fbc4() { for (;;) __debugbreak(); }
uint64_t sub_14017fbcc() { for (;;) __debugbreak(); }
uint64_t sub_14017fbd4() { for (;;) __debugbreak(); }
uint64_t sub_14017fbdc() { for (;;) __debugbreak(); }
uint64_t sub_14017fbe4() { for (;;) __debugbreak(); }
uint64_t sub_14017fbfc() { for (;;) __debugbreak(); }
uint64_t sub_1401834bc() { for (;;) __debugbreak(); }
uint64_t sub_1401837a4() { for (;;) __debugbreak(); }
uint64_t sub_140183bf8() { for (;;) __debugbreak(); }
uint64_t sub_140184628() { for (;;) __debugbreak(); }
uint64_t sub_1401871a4() { for (;;) __debugbreak(); }
uint64_t sub_1401878a0() { for (;;) __debugbreak(); }
uint64_t sub_14018e954() { for (;;) __debugbreak(); }
uint64_t sub_140190418() { for (;;) __debugbreak(); }
uint64_t sub_14019acc4() { for (;;) __debugbreak(); }
uint64_t sub_1401a97b4() { for (;;) __debugbreak(); }
uint64_t sub_1401a996c() { for (;;) __debugbreak(); }
uint64_t sub_1401ab2d0() { for (;;) __debugbreak(); }
uint64_t sub_1401ac220() { for (;;) __debugbreak(); }
uint64_t sub_1401c6864() { for (;;) __debugbreak(); }
uint64_t sub_1401d16ac() { for (;;) __debugbreak(); }
uint64_t sub_1401de610() { for (;;) __debugbreak(); }
uint64_t sub_140273818() { for (;;) __debugbreak(); }
uint64_t sub_140298a7c() { for (;;) __debugbreak(); }
uint64_t sub_1403488e0() { for (;;) __debugbreak(); }
uint64_t sub_1403488ec() { for (;;) __debugbreak(); }
uint64_t sub_1403488fc() { for (;;) __debugbreak(); }
uint64_t sub_14034890c() { for (;;) __debugbreak(); }
uint64_t sub_14034891c() { for (;;) __debugbreak(); }
uint64_t sub_140348928() { for (;;) __debugbreak(); }
uint64_t sub_140348964() { for (;;) __debugbreak(); }
uint64_t sub_140348a24() { for (;;) __debugbreak(); }
uint64_t sub_140348a30() { for (;;) __debugbreak(); }
uint64_t sub_140348b10() { for (;;) __debugbreak(); }
uint64_t sub_140348b1c() { for (;;) __debugbreak(); }
uint64_t sub_140348b28() { for (;;) __debugbreak(); }
uint64_t sub_140348b34() { for (;;) __debugbreak(); }
uint64_t sub_140348b4c() { for (;;) __debugbreak(); }
uint64_t sub_140348b58() { for (;;) __debugbreak(); }
uint64_t sub_140348b64() { for (;;) __debugbreak(); }
uint64_t sub_140348b70() { for (;;) __debugbreak(); }
uint64_t sub_140348b7c() { for (;;) __debugbreak(); }
uint64_t sub_140348b94() { for (;;) __debugbreak(); }
uint64_t sub_140348ba0() { for (;;) __debugbreak(); }
uint64_t sub_140348c58() { for (;;) __debugbreak(); }
uint64_t sub_140348c64() { for (;;) __debugbreak(); }
uint64_t sub_140348c70() { for (;;) __debugbreak(); }
uint64_t sub_140348c7c() { for (;;) __debugbreak(); }
uint64_t sub_140348c88() { for (;;) __debugbreak(); }
uint64_t sub_140348c94() { for (;;) __debugbreak(); }
uint64_t sub_140348ca0() { for (;;) __debugbreak(); }
uint64_t sub_140348cac() { for (;;) __debugbreak(); }
uint64_t sub_140348cb8() { for (;;) __debugbreak(); }
uint64_t sub_140348d98() { for (;;) __debugbreak(); }
uint64_t sub_140348da4() { for (;;) __debugbreak(); }
uint64_t sub_140348e04() { for (;;) __debugbreak(); }
uint64_t sub_140348e14() { for (;;) __debugbreak(); }
uint64_t sub_140348e20() { for (;;) __debugbreak(); }
uint64_t sub_140348e7c() { for (;;) __debugbreak(); }
uint64_t sub_140348e88() { for (;;) __debugbreak(); }
uint64_t sub_140348fb4() { for (;;) __debugbreak(); }
uint64_t sub_140348fc0() { for (;;) __debugbreak(); }
uint64_t sub_140348fcc() { for (;;) __debugbreak(); }
uint64_t sub_140348fd8() { for (;;) __debugbreak(); }
uint64_t sub_1403490e0() { for (;;) __debugbreak(); }
uint64_t sub_1403490ec() { for (;;) __debugbreak(); }
uint64_t sub_1403490f8() { for (;;) __debugbreak(); }
uint64_t sub_140349134() { for (;;) __debugbreak(); }
uint64_t WinMain() { for (;;) __debugbreak(); }
uint64_t dynamic_atexit_destructor_for_afxMenuHash() { for (;;) __debugbreak(); }
uint64_t dynamic_atexit_destructor_for_toolbarTerm() { for (;;) __debugbreak(); }

void sub_140001000();
void sub_14000122c();
void sub_1400013e8();
void sub_14000141c();
void sub_140001444();
void sub_14000148c();
void sub_1400014b4();
void sub_1400014dc();
void sub_140001504();
void sub_14000152c();
void sub_14000178c();
void sub_140001890();
void sub_1400018b8();
void sub_1400018e0();
void sub_140001908();
void sub_140001930();
void sub_140001958();
void sub_140001a18();
void sub_140001a9c();
void sub_140001c1c();
void sub_140001cb0();
void sub_140001f04();
void sub_14000208c();
void sub_140002520();
__int64 sub_140002b10();
__int64 sub_140002b20();
void sub_140179df0();
void sub_14017a100();
__int64 sub_14017a860();
void sub_14017aa90();
__int64 sub_14017e350();
__int64 sub_14017e8e0();
__int64 sub_14017e960();
void sub_14017f508();
__int64 sub_14017f7f0();
__int64 sub_140189ecc();
__int64 sub_14018b1fc();
__int64 sub_14018c1c8();
__int64 sub_140191de4();
void sub_140193b0c();
void sub_1401ce19c();
__int64 sub_14031f3ec();
void sub_14031f3fc();
__int64 sub_14031f584();
void sub_14031fecc();
__int64 sub_14031fef4();
__int64 sub_14031fefc();
__int64 sub_14032cd10();
__int64 sub_14032edf4();
__int64 sub_140332344();
__int64 sub_140336600();
void sub_14033933c();
__int64 sub_14033c714();
__int64 sub_14033d328();
__int64 sub_14033d330();
void sub_140001060();
void sub_140001054();
void sub_140001db8();
void sub_140001f68();
void sub_140001f74();
void sub_14000103c();
void sub_140001048();
void sub_140001030();
void sub_140001158();
void sub_140001164();
void sub_140001220();
void sub_140001240();
void sub_14000124c();
void sub_140001258();
void sub_140001264();
void sub_14000128c();
void sub_140001298();
void sub_1400013c0();
void sub_140001410();
void sub_140001580();
void sub_140001574();
void sub_1400016c0();
void sub_140001780();
void sub_1400017b4();
void sub_1400017c0();
void sub_14000199c();
void sub_1400019c0();
void sub_1400019b4();
void sub_1400019a8();
void sub_1400019cc();
void sub_140001a00();
void sub_140001a0c();
void sub_140001a70();
void sub_140001b28();
void sub_140001b00();
void sub_140001af4();
void sub_140001b70();
void sub_140001b7c();
void sub_140001b88();
void sub_140001b94();
void sub_140001ba0();
void sub_140001bac();
void sub_140001bb8();
void sub_140001bc4();
void sub_140001bd0();
void sub_140001bdc();
void sub_140001c04();
void sub_140001c74();
void sub_140001c10();
void sub_140001c80();
void sub_140001c8c();
void sub_140001c98();
void sub_140001ca4();
void sub_140001d14();
void sub_140001d08();
void sub_140001d20();
void sub_140001d78();
void sub_140001da0();
void sub_140001dac();
void sub_140001dc4();
void sub_140001dec();
void sub_140001df8();
void sub_140001e04();
void sub_140001e10();
void sub_140001e1c();
void sub_140001edc();
void sub_140001f5c();
void sub_140001f80();
void sub_140001ffc();
void sub_140002038();
void sub_140002020();
void sub_14000202c();
void sub_140002014();
void sub_140002008();
void sub_140002060();
__int64 sub_140348cd0();
__int64 sub_140348d48();
__int64 sub_140348e94();
__int64 sub_140348f14();
__int64 sub_140349090();

// variables of the program, as they are when it starts: their name says where they are
#pragma pack(push, 1)
struct data_14034b9f8 { // next to each other, as in the program
  unsigned __int8 byte_14034b9f8[8]; // its end is not proven
  void *more_14034ba00[100];
};
#define byte_14034b9f8 data_14034b9f8.byte_14034b9f8
struct data_14034c980 { // next to each other, as in the program
  void *CEdit__vtable[90]; // its end is not proven
  void *CSpellDlg__vtable[100]; // its end is not proven
};
#define CEdit__vtable data_14034c980.CEdit__vtable
#define CSpellDlg__vtable data_14034c980.CSpellDlg__vtable
struct data_14034d428 { // next to each other, as in the program
  void *off_14034d428[1]; // its end is not proven
  void *more_14034d430[12];
};
extern struct data_14034d428 data_14034d428;
#define off_14034d428 data_14034d428.off_14034d428
struct data_14034d800 { // next to each other, as in the program
  void *off_14034d800[5]; // its end is not proven
  unsigned __int8 more_14034d828[160];
  void *more_14034d8c8[1];
};
extern struct data_14034d800 data_14034d800;
#define off_14034d800 data_14034d800.off_14034d800
struct data_14034d9b0 { // next to each other, as in the program
  void *off_14034d9b0[1]; // its end is not proven
  unsigned __int8 more_14034d9b8[24];
  unsigned __int8 byte_14034d9d0[8]; // its end is not proven
  void *more_14034d9d8[1];
};
extern struct data_14034d9b0 data_14034d9b0;
#define off_14034d9b0 data_14034d9b0.off_14034d9b0
#define byte_14034d9d0 data_14034d9b0.byte_14034d9d0
struct data_14034da70 { // next to each other, as in the program
  void *off_14034da70[1];
  void *more_14034da78[18];
  unsigned __int8 byte_14034db08[40]; // its end is not proven
};
extern struct data_14034da70 data_14034da70;
#define off_14034da70 data_14034da70.off_14034da70
#define byte_14034db08 data_14034da70.byte_14034db08
struct data_14034e490 { // next to each other, as in the program
  void *off_14034e490[1]; // its end is not proven
  void *more_14034e498[37];
};
extern struct data_14034e490 data_14034e490;
#define off_14034e490 data_14034e490.off_14034e490
struct data_140355e98 { // next to each other, as in the program
  void *off_140355e98[1]; // its end is not proven
  void *more_140355ea0[82];
};
extern struct data_140355e98 data_140355e98;
#define off_140355e98 data_140355e98.off_140355e98
struct data_1403596b8 { // next to each other, as in the program
  void *off_1403596b8[1]; // its end is not proven
  void *more_1403596c0[6];
};
extern struct data_1403596b8 data_1403596b8;
#define off_1403596b8 data_1403596b8.off_1403596b8
struct data_140360ce0 { // next to each other, as in the program
  void *off_140360ce0[1]; // its end is not proven
  void *more_140360ce8[161];
};
extern struct data_140360ce0 data_140360ce0;
#define off_140360ce0 data_140360ce0.off_140360ce0
struct data_1403614c0 { // next to each other, as in the program
  void *off_1403614c0[1]; // its end is not proven
  void *more_1403614c8[207];
};
extern struct data_1403614c0 data_1403614c0;
#define off_1403614c0 data_1403614c0.off_1403614c0
struct data_1403633e8 { // next to each other, as in the program
  void *off_1403633e8[1]; // its end is not proven
  void *more_1403633f0[6];
};
extern struct data_1403633e8 data_1403633e8;
#define off_1403633e8 data_1403633e8.off_1403633e8
struct data_14036b808 { // next to each other, as in the program
  void *off_14036b808[1]; // its end is not proven
  void *more_14036b810[6];
};
extern struct data_14036b808 data_14036b808;
#define off_14036b808 data_14036b808.off_14036b808
extern void *off_14036c7f0[4];
struct data_1403773e8 { // next to each other, as in the program
  void *off_1403773e8[1]; // its end is not proven
  void *more_1403773f0[6];
};
extern struct data_1403773e8 data_1403773e8;
#define off_1403773e8 data_1403773e8.off_1403773e8
struct data_14038aed0 { // next to each other, as in the program
  void *off_14038aed0[3]; // its end is not proven
  unsigned __int8 more_14038aee8[296];
};
extern struct data_14038aed0 data_14038aed0;
#define off_14038aed0 data_14038aed0.off_14038aed0
struct data_14039eb88 { // next to each other, as in the program
  void *off_14039eb88[3]; // its end is not proven
  unsigned __int8 more_14039eba0[1008];
  void *more_14039ef90[6];
};
extern struct data_14039eb88 data_14039eb88;
#define off_14039eb88 data_14039eb88.off_14039eb88
extern unsigned __int8 byte_1403a24a8[120];
extern unsigned __int8 byte_1403aaef0[800];
struct data_1403ab2a0 { // next to each other, as in the program
  unsigned __int8 byte_1403ab2a0[152];
  unsigned __int8 byte_1403ab338[240];
  unsigned __int8 byte_1403ab428[136]; // its end is not proven
};
extern struct data_1403ab2a0 data_1403ab2a0;
#define byte_1403ab2a0 data_1403ab2a0.byte_1403ab2a0
#define byte_1403ab338 data_1403ab2a0.byte_1403ab338
#define byte_1403ab428 data_1403ab2a0.byte_1403ab428
struct data_1403ab7b8 { // next to each other, as in the program
  unsigned __int8 byte_1403ab7b8[600]; // its end is not proven
  unsigned __int8 byte_1403aba10[600];
  unsigned __int8 byte_1403abc68[120]; // its end is not proven
  unsigned __int8 byte_1403abce0[896]; // its end is not proven
};
extern struct data_1403ab7b8 data_1403ab7b8;
#define byte_1403ab7b8 data_1403ab7b8.byte_1403ab7b8
#define byte_1403aba10 data_1403ab7b8.byte_1403aba10
#define byte_1403abc68 data_1403ab7b8.byte_1403abc68
#define byte_1403abce0 data_1403ab7b8.byte_1403abce0
struct data_1403ad098 { // next to each other, as in the program
  unsigned __int8 byte_1403ad098[224];
  unsigned __int8 byte_1403ad178[40]; // its end is not proven
};
extern struct data_1403ad098 data_1403ad098;
#define byte_1403ad098 data_1403ad098.byte_1403ad098
#define byte_1403ad178 data_1403ad098.byte_1403ad178
extern unsigned __int8 byte_1403ae378[536];
struct data_1403af710 { // next to each other, as in the program
  unsigned __int8 byte_1403af710[40];
  unsigned __int8 byte_1403af738[40]; // its end is not proven
};
extern struct data_1403af710 data_1403af710;
#define byte_1403af710 data_1403af710.byte_1403af710
#define byte_1403af738 data_1403af710.byte_1403af738
extern unsigned __int8 byte_1403afde8[40];
extern unsigned __int8 byte_1403b0a40[992];
extern unsigned __int8 byte_1403b2660[208];
struct data_1403b83e8 { // next to each other, as in the program
  unsigned __int8 byte_1403b83e8[128];
  unsigned __int8 byte_1403b8468[184]; // its end is not proven
};
extern struct data_1403b83e8 data_1403b83e8;
#define byte_1403b83e8 data_1403b83e8.byte_1403b83e8
#define byte_1403b8468 data_1403b83e8.byte_1403b8468
struct data_1403e51f0 { // next to each other, as in the program
  void *off_1403e51f0[2]; // its end is not proven
  unsigned __int8 more_1403e5200[32];
  unsigned __int8 unnamed_1403e5220[8];
  __int64 qword_1403e5228;
};
extern struct data_1403e51f0 data_1403e51f0;
#define off_1403e51f0 data_1403e51f0.off_1403e51f0
#define qword_1403e5228 data_1403e51f0.qword_1403e5228
struct data_1403e5280 { // next to each other, as in the program
  void *off_1403e5280[1]; // its end is not proven
  void *more_1403e5288[5];
};
#define off_1403e5280 data_1403e5280.off_1403e5280
struct data_1403e52c0 { // next to each other, as in the program
  void *off_1403e52c0[1]; // its end is not proven
  void *more_1403e52c8[13];
  void *off_1403e5330[1]; // its end is not proven
  unsigned __int8 more_1403e5338[24];
  void *off_1403e5350[1]; // its end is not proven
  void *more_1403e5358[7];
  void *off_1403e5390[8]; // its end is not proven
};
extern struct data_1403e52c0 data_1403e52c0;
#define off_1403e52c0 data_1403e52c0.off_1403e52c0
#define off_1403e5330 data_1403e52c0.off_1403e5330
#define off_1403e5350 data_1403e52c0.off_1403e5350
#define off_1403e5390 data_1403e52c0.off_1403e5390
struct data_1403e5408 { // next to each other, as in the program
  void *off_1403e5408[1];
  void *more_1403e5410[5];
  void *off_1403e5438[1];
  void *more_1403e5440[5];
  void *off_1403e5468[1];
  void *more_1403e5470[5];
  void *off_1403e5498[1];
  void *more_1403e54a0[7];
  void *off_1403e54d8[1]; // its end is not proven
  void *more_1403e54e0[6];
};
#define off_1403e5408 data_1403e5408.off_1403e5408
#define off_1403e5438 data_1403e5408.off_1403e5438
#define off_1403e5468 data_1403e5408.off_1403e5468
#define off_1403e5498 data_1403e5408.off_1403e5498
#define off_1403e54d8 data_1403e5408.off_1403e54d8
struct data_1403e5688 { // next to each other, as in the program
  void *off_1403e5688[1]; // its end is not proven
  void *more_1403e5690[7];
  void *off_1403e56c8[1];
  void *more_1403e56d0[5];
  void *off_1403e56f8[1]; // its end is not proven
  void *more_1403e5700[6];
};
extern struct data_1403e5688 data_1403e5688;
#define off_1403e5688 data_1403e5688.off_1403e5688
#define off_1403e56c8 data_1403e5688.off_1403e56c8
#define off_1403e56f8 data_1403e5688.off_1403e56f8
struct data_1403e58d8 { // next to each other, as in the program
  void *off_1403e58d8[1];
  void *more_1403e58e0[5];
  void *off_1403e5908[1]; // its end is not proven
  void *more_1403e5910[12];
  void *off_1403e5970[1]; // its end is not proven
  void *more_1403e5978[6];
  void *off_1403e59a8[1]; // its end is not proven
  void *more_1403e59b0[14];
  void *off_1403e5a20[1]; // its end is not proven
  void *more_1403e5a28[5];
  void *off_1403e5a50[1]; // its end is not proven
  void *more_1403e5a58[5];
};
extern struct data_1403e58d8 data_1403e58d8;
#define off_1403e58d8 data_1403e58d8.off_1403e58d8
#define off_1403e5908 data_1403e58d8.off_1403e5908
#define off_1403e5970 data_1403e58d8.off_1403e5970
#define off_1403e59a8 data_1403e58d8.off_1403e59a8
#define off_1403e5a20 data_1403e58d8.off_1403e5a20
#define off_1403e5a50 data_1403e58d8.off_1403e5a50
struct data_1403e5b48 { // next to each other, as in the program
  void *off_1403e5b48[1]; // its end is not proven
  void *more_1403e5b50[6];
};
extern struct data_1403e5b48 data_1403e5b48;
#define off_1403e5b48 data_1403e5b48.off_1403e5b48
struct data_1403e5bb0 { // next to each other, as in the program
  void *off_1403e5bb0[1]; // its end is not proven
  void *more_1403e5bb8[5];
};
extern struct data_1403e5bb0 data_1403e5bb0;
#define off_1403e5bb0 data_1403e5bb0.off_1403e5bb0
struct data_1403e5bf0 { // next to each other, as in the program
  void *off_1403e5bf0[1]; // its end is not proven
  void *more_1403e5bf8[5];
  void *off_1403e5c20[1]; // its end is not proven
  void *more_1403e5c28[5];
};
extern struct data_1403e5bf0 data_1403e5bf0;
#define off_1403e5bf0 data_1403e5bf0.off_1403e5bf0
#define off_1403e5c20 data_1403e5bf0.off_1403e5c20
struct data_1403e5cc0 { // next to each other, as in the program
  void *off_1403e5cc0[1]; // its end is not proven
  void *more_1403e5cc8[6];
  void *off_1403e5cf8[1];
  void *more_1403e5d00[5];
  void *off_1403e5d28[1]; // its end is not proven
  void *more_1403e5d30[6];
};
extern struct data_1403e5cc0 data_1403e5cc0;
#define off_1403e5cc0 data_1403e5cc0.off_1403e5cc0
#define off_1403e5cf8 data_1403e5cc0.off_1403e5cf8
#define off_1403e5d28 data_1403e5cc0.off_1403e5d28
struct data_1403e5db0 { // next to each other, as in the program
  void *off_1403e5db0[1]; // its end is not proven
  void *more_1403e5db8[5];
};
#define off_1403e5db0 data_1403e5db0.off_1403e5db0
struct data_1403e5e20 { // next to each other, as in the program
  void *off_1403e5e20[1]; // its end is not proven
  void *more_1403e5e28[6];
  void *off_1403e5e58[1]; // its end is not proven
  void *more_1403e5e60[7];
  void *off_1403e5e98[1];
  void *more_1403e5ea0[5];
  void *off_1403e5ec8[1];
  void *more_1403e5ed0[5];
  void *off_1403e5ef8[1]; // its end is not proven
  void *more_1403e5f00[6];
  void *off_1403e5f30[1]; // its end is not proven
  void *more_1403e5f38[5];
  void *off_1403e5f60[1]; // its end is not proven
  void *more_1403e5f68[5];
  void *off_1403e5f90[1]; // its end is not proven
  void *more_1403e5f98[8];
  void *off_1403e5fd8[1];
  void *more_1403e5fe0[5];
  void *off_1403e6008[1]; // its end is not proven
  void *more_1403e6010[6];
};
extern struct data_1403e5e20 data_1403e5e20;
#define off_1403e5e20 data_1403e5e20.off_1403e5e20
#define off_1403e5e58 data_1403e5e20.off_1403e5e58
#define off_1403e5e98 data_1403e5e20.off_1403e5e98
#define off_1403e5ec8 data_1403e5e20.off_1403e5ec8
#define off_1403e5ef8 data_1403e5e20.off_1403e5ef8
#define off_1403e5f30 data_1403e5e20.off_1403e5f30
#define off_1403e5f60 data_1403e5e20.off_1403e5f60
#define off_1403e5f90 data_1403e5e20.off_1403e5f90
#define off_1403e5fd8 data_1403e5e20.off_1403e5fd8
#define off_1403e6008 data_1403e5e20.off_1403e6008
struct data_1403e6078 { // next to each other, as in the program
  void *off_1403e6078[1]; // its end is not proven
  void *more_1403e6080[12];
  void *off_1403e60e0[1]; // its end is not proven
  void *more_1403e60e8[5];
  void *off_1403e6110[1]; // its end is not proven
  void *more_1403e6118[5];
};
#define off_1403e6078 data_1403e6078.off_1403e6078
#define off_1403e60e0 data_1403e6078.off_1403e60e0
#define off_1403e6110 data_1403e6078.off_1403e6110
struct data_1403e6190 { // next to each other, as in the program
  void *off_1403e6190[1]; // its end is not proven
  void *more_1403e6198[5];
};
#define off_1403e6190 data_1403e6190.off_1403e6190
struct data_1403e61f8 { // next to each other, as in the program
  void *off_1403e61f8[1];
  void *more_1403e6200[15];
  void *off_1403e6278[1]; // its end is not proven
  void *more_1403e6280[12];
  void *off_1403e62e0[1]; // its end is not proven
  void *more_1403e62e8[5];
  void *off_1403e6310[1]; // its end is not proven
  void *more_1403e6318[5];
  void *off_1403e6340[1]; // its end is not proven
  void *more_1403e6348[5];
  void *off_1403e6370[1]; // its end is not proven
  void *more_1403e6378[5];
  void *off_1403e63a0[1]; // its end is not proven
  void *more_1403e63a8[117];
};
#define off_1403e61f8 data_1403e61f8.off_1403e61f8
#define off_1403e6278 data_1403e61f8.off_1403e6278
#define off_1403e62e0 data_1403e61f8.off_1403e62e0
#define off_1403e6310 data_1403e61f8.off_1403e6310
#define off_1403e6340 data_1403e61f8.off_1403e6340
#define off_1403e6370 data_1403e61f8.off_1403e6370
#define off_1403e63a0 data_1403e61f8.off_1403e63a0
struct data_1403ebc40 { // next to each other, as in the program
  __int64 qword_1403ebc40[49];
  unsigned __int8 byte_1403ebdc8[24]; // its end is not proven
  unsigned __int8 byte_1403ebde0[12];
  int dword_1403ebdec;
};
#define qword_1403ebc40 data_1403ebc40.qword_1403ebc40
#define byte_1403ebdc8 data_1403ebc40.byte_1403ebdc8
#define byte_1403ebde0 data_1403ebc40.byte_1403ebde0
#define dword_1403ebdec data_1403ebc40.dword_1403ebdec
extern unsigned __int8 byte_1403ef280[16];
struct data_1403efb79 { // next to each other, as in the program
  unsigned __int8 byte_1403efb79[1];
  unsigned __int8 byte_1403efb7a[6]; // its end is not proven
  unsigned __int8 unnamed_1403efb80[8];
  unsigned __int8 byte_1403efb88[8]; // its end is not proven
  unsigned __int8 unnamed_1403efb90[12];
  unsigned __int8 byte_1403efb9c[4]; // its end is not proven
};
extern struct data_1403efb79 data_1403efb79;
#define byte_1403efb79 data_1403efb79.byte_1403efb79
#define byte_1403efb7a data_1403efb79.byte_1403efb7a
#define byte_1403efb88 data_1403efb79.byte_1403efb88
#define byte_1403efb9c data_1403efb79.byte_1403efb9c
extern unsigned __int8 byte_1403efbb0[80];
extern unsigned __int8 byte_1403f0684[12];
struct data_1403f08f0 { // next to each other, as in the program
  unsigned __int8 byte_1403f08f0[416]; // its end is not proven
  unsigned __int8 byte_1403f0a90[416]; // its end is not proven
  unsigned __int8 byte_1403f0c30[416]; // its end is not proven
  unsigned __int8 byte_1403f0dd0[416]; // its end is not proven
  unsigned __int8 byte_1403f0f70[416]; // its end is not proven
  unsigned __int8 byte_1403f1110[416]; // its end is not proven
  unsigned __int8 byte_1403f12b0[416]; // its end is not proven
};
#define byte_1403f08f0 data_1403f08f0.byte_1403f08f0
#define byte_1403f0a90 data_1403f08f0.byte_1403f0a90
#define byte_1403f0c30 data_1403f08f0.byte_1403f0c30
#define byte_1403f0dd0 data_1403f08f0.byte_1403f0dd0
#define byte_1403f0f70 data_1403f08f0.byte_1403f0f70
#define byte_1403f1110 data_1403f08f0.byte_1403f1110
#define byte_1403f12b0 data_1403f08f0.byte_1403f12b0
extern unsigned __int8 byte_1403f15b8[8];
extern unsigned __int8 byte_1403f16a0[528];
struct data_1403f1bc0 { // next to each other, as in the program
  unsigned __int8 byte_1403f1bc0[416]; // its end is not proven
  unsigned __int8 byte_1403f1d60[416]; // its end is not proven
  unsigned __int8 byte_1403f1f00[416]; // its end is not proven
  unsigned __int8 byte_1403f20a0[416]; // its end is not proven
  unsigned __int8 byte_1403f2240[512]; // its end is not proven
};
#define byte_1403f1bc0 data_1403f1bc0.byte_1403f1bc0
#define byte_1403f1d60 data_1403f1bc0.byte_1403f1d60
#define byte_1403f1f00 data_1403f1bc0.byte_1403f1f00
#define byte_1403f20a0 data_1403f1bc0.byte_1403f20a0
#define byte_1403f2240 data_1403f1bc0.byte_1403f2240
struct data_1403f24d4 { // next to each other, as in the program
  unsigned __int8 byte_1403f24d4[108]; // its end is not proven
  unsigned __int8 byte_1403f2540[216];
  unsigned __int8 byte_1403f2618[120]; // its end is not proven
  unsigned __int8 byte_1403f2690[1];
  unsigned __int8 byte_1403f2691[15]; // its end is not proven
};
extern struct data_1403f24d4 data_1403f24d4;
#define byte_1403f24d4 data_1403f24d4.byte_1403f24d4
#define byte_1403f2540 data_1403f24d4.byte_1403f2540
#define byte_1403f2618 data_1403f24d4.byte_1403f2618
#define byte_1403f2690 data_1403f24d4.byte_1403f2690
#define byte_1403f2691 data_1403f24d4.byte_1403f2691
extern unsigned __int8 byte_1403f2c18[8];
extern unsigned __int8 byte_1403f3010[112];
struct data_1403f3158 { // next to each other, as in the program
  unsigned __int8 byte_1403f3158[216]; // its end is not proven
  unsigned __int8 byte_1403f3230[432]; // its end is not proven
};
extern struct data_1403f3158 data_1403f3158;
#define byte_1403f3158 data_1403f3158.byte_1403f3158
#define byte_1403f3230 data_1403f3158.byte_1403f3230
struct data_1403f3450 { // next to each other, as in the program
  unsigned __int8 byte_1403f3450[536];
  unsigned __int8 byte_1403f3668[40]; // its end is not proven
};
extern struct data_1403f3450 data_1403f3450;
#define byte_1403f3450 data_1403f3450.byte_1403f3450
#define byte_1403f3668 data_1403f3450.byte_1403f3668
extern unsigned __int8 byte_1403f36e0[224];
extern unsigned __int8 byte_1403f3914[108];
struct data_1403f39f0 { // next to each other, as in the program
  unsigned __int8 byte_1403f39f0[8];
  __int64 qword_1403f39f8;
  unsigned __int8 unnamed_1403f3a00[320];
};
extern struct data_1403f39f0 data_1403f39f0;
#define byte_1403f39f0 data_1403f39f0.byte_1403f39f0
#define qword_1403f39f8 data_1403f39f0.qword_1403f39f8
extern unsigned __int8 byte_1403f3bb8[40];
struct data_1403f3ce0 { // next to each other, as in the program
  unsigned __int8 byte_1403f3ce0[112]; // its end is not proven
  unsigned __int8 byte_1403f3d50[112]; // its end is not proven
  unsigned __int8 unnamed_1403f3dc0[8];
  unsigned __int8 byte_1403f3dc8[1];
  unsigned __int8 byte_1403f3dc9[1];
  unsigned __int8 byte_1403f3dca[6]; // its end is not proven
  __int64 qword_1403f3dd0;
};
extern struct data_1403f3ce0 data_1403f3ce0;
#define byte_1403f3ce0 data_1403f3ce0.byte_1403f3ce0
#define byte_1403f3d50 data_1403f3ce0.byte_1403f3d50
#define byte_1403f3dc8 data_1403f3ce0.byte_1403f3dc8
#define byte_1403f3dc9 data_1403f3ce0.byte_1403f3dc9
#define byte_1403f3dca data_1403f3ce0.byte_1403f3dca
#define qword_1403f3dd0 data_1403f3ce0.qword_1403f3dd0
extern unsigned __int8 byte_1403f3e60[16];
extern unsigned __int8 byte_1403f3fc8[472];
struct data_1403f43ac { // next to each other, as in the program
  unsigned __int8 byte_1403f43ac[4]; // its end is not proven
  unsigned __int8 unnamed_1403f43b0[8];
  unsigned __int8 byte_1403f43b8[8]; // its end is not proven
  unsigned __int8 unnamed_1403f43c0[8];
  unsigned __int8 byte_1403f43c8[632]; // its end is not proven
  unsigned __int8 byte_1403f4640[16]; // its end is not proven
};
extern struct data_1403f43ac data_1403f43ac;
#define byte_1403f43ac data_1403f43ac.byte_1403f43ac
#define byte_1403f43b8 data_1403f43ac.byte_1403f43b8
#define byte_1403f43c8 data_1403f43ac.byte_1403f43c8
#define byte_1403f4640 data_1403f43ac.byte_1403f4640
extern unsigned __int8 byte_1403f4b38[8];
extern unsigned __int8 byte_1403f53a8[168];
struct data_1403f54c0 { // next to each other, as in the program
  unsigned __int8 byte_1403f54c0[1];
  unsigned __int8 byte_1403f54c1[1];
  unsigned __int8 byte_1403f54c2[14]; // its end is not proven
};
extern struct data_1403f54c0 data_1403f54c0;
#define byte_1403f54c0 data_1403f54c0.byte_1403f54c0
#define byte_1403f54c1 data_1403f54c0.byte_1403f54c1
#define byte_1403f54c2 data_1403f54c0.byte_1403f54c2
struct data_1403f6d50 { // next to each other, as in the program
  unsigned __int8 byte_1403f6d50[8];
  unsigned __int8 byte_1403f6d58[12]; // its end is not proven
};
#define byte_1403f6d50 data_1403f6d50.byte_1403f6d50
#define byte_1403f6d58 data_1403f6d50.byte_1403f6d58
struct data_14034b9f8 data_14034b9f8 = {
  {0},
  {(void *)&byte_1403aaef0, (void *)CDialog__method_0, (void *)COptionsDlg__method_1, (void *)operator_delete_249500, (void *)CDialog_OnCmdMsg, 
  (void *)CWnd_OnFinalRelease, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)sub_14017fbfc, 
  (void *)COptionsDlg__method_10, (void *)sub_14017fbc4, (void *)sub_14017fbd4, (void *)sub_14017fbcc, (void *)sub_1401834bc, 
  (void *)sub_14017fbdc, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)operator_delete_249500, 
  (void *)CWnd_Create, (void *)CWnd_CreateEx_18271c, (void *)CWnd_CreateEx_1827f0, (void *)CWnd_DestroyWindow, (void *)CWnd_PreCreateWindow, 
  (void *)CWnd_CalcWindowRect, (void *)CWnd_GetMenu, (void *)sub_1401871a4, (void *)CWnd_OnToolHitTest, (void *)_matherr, 
  (void *)sub_1401878a0, (void *)sub_140183bf8, (void *)CWnd_WinHelpInternal, (void *)CWnd_ContinueModal, (void *)CWnd_EndModalLoop, 
  (void *)sub_140184628, (void *)CWnd_EnsureStdObj, (void *)CWnd_get_accParent, (void *)CWnd_get_accChildCount, (void *)CWnd_get_accChild, 
  (void *)CWnd_get_accName, (void *)CWnd_get_accValue, (void *)CWnd_get_accDescription, (void *)CWnd_get_accRole, (void *)CWnd_get_accState, 
  (void *)CWnd_get_accHelp, (void *)CWnd_get_accHelpTopic, (void *)CWnd_get_accKeyboardShortcut, (void *)CWnd_get_accFocus, 
  (void *)CWnd_get_accSelection, (void *)CWnd_get_accDefaultAction, (void *)CWnd_accSelect, (void *)CWnd_accLocation, (void *)CWnd_accNavigate, 
  (void *)CWnd_accHitTest, (void *)CWnd_accDoDefaultAction, (void *)CWnd_put_accName, (void *)CWnd_put_accName, (void *)CWnd_SetProxy, 
  (void *)CWnd_CreateAccessibleProxy, (void *)CWnd_OnCommand, (void *)CWnd_OnNotify, (void *)sub_1401837a4, (void *)COptionsDlg__method_64, 
  (void *)sub_140002330, (void *)sub_140002510, (void *)CDialog_PreTranslateMessage, (void *)CWnd_OnAmbientProperty, (void *)CWnd_WindowProc, 
  (void *)CWnd_OnWndMsg, (void *)CWnd_DefWindowProcA, (void *)operator_delete_249500, (void *)CWnd_OnChildNotify, (void *)CWnd_OnTouchInputs, 
  (void *)_matherr, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)_matherr, 
  (void *)CWnd_ResizeDynamicLayout, (void *)sub_14018b1fc, (void *)_matherr, (void *)CWnd_CreateControlContainer, 
  (void *)CWnd_CreateControlSite, (void *)CDialog__method_87, (void *)sub_1401a996c, (void *)CDialog__method_89, (void *)CDialog_Create, 
  (void *)CDialog__method_91, (void *)CDialog_CreateIndirect_18b7a8, (void *)CDialog_DoModal, (void *)COptionsDlg__method_94, 
  (void *)operator_delete_249500, (void *)COptionsDlg__method_96, (void *)CDialog_OnCancel, (void *)operator_delete_249500},
};
void *off_14034be40[68] = {(void *)CWinApp__method_0, (void *)CSpellApp__method_1, (void *)operator_delete_249500, (void *)CCmdTarget_OnCmdMsg, 
  (void *)CCmdTarget_OnFinalRelease, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)sub_14017fbfc, 
  (void *)CSpellApp__method_10, (void *)sub_14017fbc4, (void *)sub_14017fbd4, (void *)sub_14017fbcc, (void *)sub_14017fbe4, 
  (void *)sub_14017fbdc, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)sub_140002cb0, 
  (void *)CWinApp_Run, (void *)CWinThread__method_22, (void *)AfxInternalPumpMessage, (void *)CWinApp_OnIdle, (void *)CWinThread__method_25, 
  (void *)CWinApp_ExitInstance, (void *)CWinApp_ProcessWndProcException, (void *)CWinThread_ProcessMessageFilter, 
  (void *)CWinThread_GetMainWnd, (void *)CWinThread_Delete, (void *)CWinApp_GetProfileIntA, (void *)CWinApp_WriteProfileInt, 
  (void *)CWinApp__method_33, (void *)CWinApp__method_34, (void *)CWinApp__method_35, (void *)CWinApp__method_36, 
  (void *)operator_delete_249500, (void *)CPane_OnBeforeFloat, (void *)CWinApp__method_39, (void *)CWinApp_OpenDocumentFile_193888, 
  (void *)CWinApp_OpenDocumentFile_193838, (void *)CWinApp_AddToRecentFileList, (void *)CWinApp_InitApplication, 
  (void *)CWinApp_SaveAllModified, (void *)CWinApp_ShowAppMessageBox, (void *)CWinApp_DoWaitCursor, (void *)CWinApp_OnDDECommand, 
  (void *)CWinApp_WinHelpA, (void *)CWinApp_HtmlHelpA, (void *)CWinApp_WinHelpInternal, (void *)CWinApp_RegisterWithRestartManager, 
  (void *)CWinApp__method_52, (void *)CWinApp_ApplicationRecoveryCallback, (void *)CWinApp__method_54, (void *)CWinApp__method_55, 
  (void *)CWinApp__method_56, (void *)CWinApp__method_57, (void *)CWinApp__method_58, (void *)CWinApp__method_59, (void *)_matherr, 
  (void *)_matherr, (void *)CWinApp__method_62, (void *)CWinApp_GetDataRecoveryHandler, (void *)CWinApp__method_64, 
  (void *)CWinApp_RestartInstance, (void *)CWinApp_LoadAppLangResourceDLL, (void *)CWinApp__method_67}; // its end is not proven
__declspec(align(16)) struct data_14034c980 data_14034c980 = {
  {(void *)CEdit__method_0, (void *)CEdit__method_1, (void *)operator_delete_249500, (void *)CCmdTarget_OnCmdMsg, (void *)CWnd_OnFinalRelease, 
  (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)sub_14017fbfc, (void *)CWnd__method_10, 
  (void *)sub_14017fbc4, (void *)sub_14017fbd4, (void *)sub_14017fbcc, (void *)sub_1401834bc, (void *)sub_14017fbdc, 
  (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)operator_delete_249500, (void *)CWnd_Create, 
  (void *)CWnd_CreateEx_18271c, (void *)CWnd_CreateEx_1827f0, (void *)CWnd_DestroyWindow, (void *)CWnd_PreCreateWindow, 
  (void *)CWnd_CalcWindowRect, (void *)CWnd_GetMenu, (void *)sub_1401871a4, (void *)CWnd_OnToolHitTest, (void *)_matherr, 
  (void *)sub_1401878a0, (void *)sub_140183bf8, (void *)CWnd_WinHelpInternal, (void *)CWnd_ContinueModal, (void *)CWnd_EndModalLoop, 
  (void *)sub_140184628, (void *)CWnd_EnsureStdObj, (void *)CWnd_get_accParent, (void *)CWnd_get_accChildCount, (void *)CWnd_get_accChild, 
  (void *)CWnd_get_accName, (void *)CWnd_get_accValue, (void *)CWnd_get_accDescription, (void *)CWnd_get_accRole, (void *)CWnd_get_accState, 
  (void *)CWnd_get_accHelp, (void *)CWnd_get_accHelpTopic, (void *)CWnd_get_accKeyboardShortcut, (void *)CWnd_get_accFocus, 
  (void *)CWnd_get_accSelection, (void *)CWnd_get_accDefaultAction, (void *)CWnd_accSelect, (void *)CWnd_accLocation, (void *)CWnd_accNavigate, 
  (void *)CWnd_accHitTest, (void *)CWnd_accDoDefaultAction, (void *)CWnd_put_accName, (void *)CWnd_put_accName, (void *)CWnd_SetProxy, 
  (void *)CWnd_CreateAccessibleProxy, (void *)CWnd_OnCommand, (void *)CWnd_OnNotify, (void *)sub_1401837a4, (void *)operator_delete_249500, 
  (void *)sub_140002330, (void *)sub_140002510, (void *)CWnd_PreTranslateMessage, (void *)CWnd_OnAmbientProperty, (void *)CWnd_WindowProc, 
  (void *)CWnd_OnWndMsg, (void *)CWnd_DefWindowProcA, (void *)operator_delete_249500, (void *)CWnd_OnChildNotify, (void *)CWnd_OnTouchInputs, 
  (void *)_matherr, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)_matherr, 
  (void *)CWnd_ResizeDynamicLayout, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)CWnd_CreateControlContainer, 
  (void *)CWnd_CreateControlSite, (void *)_matherr, (void *)_matherr, (void *)&byte_1403ab2a0},
  {(void *)CDialog__method_0, (void *)CSpellDlg__method_1, (void *)operator_delete_249500, (void *)CDialog_OnCmdMsg, 
  (void *)CWnd_OnFinalRelease, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)sub_14017fbfc, 
  (void *)CSpellDlg__method_10, (void *)sub_14017fbc4, (void *)sub_14017fbd4, (void *)sub_14017fbcc, (void *)sub_1401834bc, 
  (void *)sub_14017fbdc, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)operator_delete_249500, 
  (void *)CWnd_Create, (void *)CWnd_CreateEx_18271c, (void *)CWnd_CreateEx_1827f0, (void *)CWnd_DestroyWindow, (void *)CWnd_PreCreateWindow, 
  (void *)CWnd_CalcWindowRect, (void *)CWnd_GetMenu, (void *)sub_1401871a4, (void *)CWnd_OnToolHitTest, (void *)_matherr, 
  (void *)sub_1401878a0, (void *)sub_140183bf8, (void *)CWnd_WinHelpInternal, (void *)CWnd_ContinueModal, (void *)CWnd_EndModalLoop, 
  (void *)sub_140184628, (void *)CWnd_EnsureStdObj, (void *)CWnd_get_accParent, (void *)CWnd_get_accChildCount, (void *)CWnd_get_accChild, 
  (void *)CWnd_get_accName, (void *)CWnd_get_accValue, (void *)CWnd_get_accDescription, (void *)CWnd_get_accRole, (void *)CWnd_get_accState, 
  (void *)CWnd_get_accHelp, (void *)CWnd_get_accHelpTopic, (void *)CWnd_get_accKeyboardShortcut, (void *)CWnd_get_accFocus, 
  (void *)CWnd_get_accSelection, (void *)CWnd_get_accDefaultAction, (void *)CWnd_accSelect, (void *)CWnd_accLocation, (void *)CWnd_accNavigate, 
  (void *)CWnd_accHitTest, (void *)CWnd_accDoDefaultAction, (void *)CWnd_put_accName, (void *)CWnd_put_accName, (void *)CWnd_SetProxy, 
  (void *)CWnd_CreateAccessibleProxy, (void *)CWnd_OnCommand, (void *)CWnd_OnNotify, (void *)sub_1401837a4, (void *)sub_14017a100, 
  (void *)sub_140002330, (void *)sub_140002510, (void *)CDialog_PreTranslateMessage, (void *)CWnd_OnAmbientProperty, (void *)CWnd_WindowProc, 
  (void *)CWnd_OnWndMsg, (void *)CWnd_DefWindowProcA, (void *)operator_delete_249500, (void *)CWnd_OnChildNotify, (void *)CWnd_OnTouchInputs, 
  (void *)_matherr, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)_matherr, 
  (void *)CWnd_ResizeDynamicLayout, (void *)sub_14018b1fc, (void *)_matherr, (void *)CWnd_CreateControlContainer, 
  (void *)CWnd_CreateControlSite, (void *)CDialog__method_87, (void *)sub_1401a996c, (void *)CDialog__method_89, (void *)CDialog_Create, 
  (void *)CDialog__method_91, (void *)CDialog_CreateIndirect_18b7a8, (void *)CDialog_DoModal, (void *)sub_14017a860, 
  (void *)operator_delete_249500, (void *)CDialog_OnOK, (void *)CDialog_OnCancel, (void *)operator_delete_249500, (void *)&byte_1403ab338},
};
struct data_14034d428 data_14034d428 = {
  {"CException"},
  {(void *)0xffff00000010ULL, 0, (void *)&off_140355e98, 0, 0, "CSimpleException", (void *)0xffff000000a0ULL, 0, (void *)&off_14034d428, 0, 0, 
  (void *)&byte_1403ab428},
};
__declspec(align(16)) struct data_14034d800 data_14034d800 = {
  {(void *)CAfxStringMgr_Allocate, (void *)sub_140298a7c, (void *)CAfxStringMgr_Reallocate, (void *)CAfxStringMgr__method_3, 
  (void *)sub_14017e960},
  {34, 5, 147, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 168, 156, 59, 0, 32, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 34, 5, 147, 
  25, 4, 0, 0, 0, 204, 156, 59, 0, 1, 0, 0, 0, 236, 156, 59, 0, 9, 0, 0, 0, 32, 157, 59, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 
  25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 152, 157, 59, 0, 32, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 34, 5, 147, 25, 1, 0, 
  0, 0, 52, 154, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 176, 157, 59, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&byte_1403ab7b8},
};
__declspec(align(16)) struct data_14034d9b0 data_14034d9b0 = {
  {(void *)&byte_1403a24a8},
  {32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255},
  {0},
  {(void *)&off_14034d9b0},
};
__declspec(align(16)) struct data_14034da70 data_14034da70 = {
  {"CCmdTarget"},
  {(void *)0xffff00000040ULL, 0, (void *)&off_140355e98, 0, 0, (void *)&byte_1403aba10, (void *)CCmdUI__method_0, (void *)CCmdUI_SetCheck, 
  (void *)CCmdUI_SetRadio, (void *)CCmdUI_SetText, 0, 0, 0, 0, 0, (char *)&off_14034da70 + 88, (void *)0x67726154646d4343ULL, 
  (void *)0x7465ULL},
  {0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255, 65, 102, 120, 79, 108, 100, 87, 110, 100, 80, 114, 111, 99, 52, 50, 51},
};
__declspec(align(16)) struct data_14034e490 data_14034e490 = {
  {"CWnd"},
  {(void *)0xffff000000e8ULL, (void *)CWnd_CreateObject, (void *)&off_14034da70, 0, 0, (void *)&byte_14034d9d0, (void *)&byte_14034db08, 
  (void *)&byte_1403abc68, (void *)CWnd_XAccessible_AddRef, (void *)CWnd_XAccessible_Release, (void *)CWnd_XAccessible_QueryInterface, 
  (void *)CWnd_XAccessible_Invoke, (void *)CWnd_XAccessible_GetIDsOfNames, (void *)CWnd_XAccessible_GetTypeInfoCount, 
  (void *)ATL__CComObjectNoLock_ATL__CAccessibleProxy___at_32_method_4, (void *)CWnd_XAccessible_get_accParent, 
  (void *)CWnd_XAccessible_get_accChildCount, (void *)CWnd_XAccessible_get_accChild, (void *)CWnd_XAccessible_get_accName, 
  (void *)CWnd_XAccessible_get_accValue, (void *)CWnd_XAccessible_get_accDescription, (void *)CWnd_XAccessible_get_accRole, 
  (void *)CWnd_XAccessible_get_accState, (void *)CWnd_XAccessible_get_accHelp, (void *)CWnd_XAccessible_get_accHelpTopic, 
  (void *)CWnd_XAccessible_get_accKeyboardShortcut, (void *)CWnd_XAccessible_get_accFocus, (void *)CWnd_XAccessible_get_accSelection, 
  (void *)CWnd_XAccessible_get_accDefaultAction, (void *)CWnd_XAccessible_accSelect, (void *)CWnd_XAccessible_accLocation, 
  (void *)CWnd_XAccessible_accNavigate, (void *)CWnd_XAccessible_accHitTest, (void *)CWnd_XAccessible_accDoDefaultAction, 
  (void *)CWnd_XAccessible_put_accName, (void *)CWnd_XAccessible_put_accValue, (void *)&byte_1403abce0},
};
struct data_140355e98 data_140355e98 = {
  {"CObject"},
  {(void *)0xffff00000008ULL, 0, 0, 0, 0, (void *)0x7463656a624f43ULL, (void *)0x219930522ULL, (void *)0x1003bae6cULL, (void *)0x6003bc800ULL, 
  (void *)0x20003bc828ULL, (void *)0x100000000ULL, (void *)0x119930522ULL, (void *)0x3ba700ULL, (void *)0x300000000ULL, 
  (void *)0x20003bc8a0ULL, (void *)0x100000000ULL, (void *)0x319930522ULL, (void *)0x1003bc8ccULL, (void *)0x8003bc8e4ULL, 
  (void *)0x40003bc910ULL, (void *)0x500000000ULL, (void *)0x63765c64645c3a66ULL, (void *)0x63765c736c6f6f74ULL, (void *)0x68735c7362696c37ULL, 
  (void *)0x666d6c74615c7069ULL, (void *)0x666d5c6372735c63ULL, (void *)0x7461647875615c63ULL, (void *)0x7070632e61ULL, (void *)0x119930522ULL, 
  (void *)0x3c76ecULL, (void *)0x300000000ULL, (void *)0x20003bc980ULL, (void *)0x100000000ULL, (void *)0x119930522ULL, (void *)0x3bbcacULL, 
  (void *)0x300000000ULL, (void *)0x20003bc9b8ULL, (void *)0x100000000ULL, (void *)0x19930522ULL, 0, (void *)0x100000000ULL, 
  (void *)0x20003bc9e8ULL, (void *)0x500000000ULL, (void *)0x419930522ULL, (void *)0x1003bca0cULL, (void *)0x8003bca2cULL, 
  (void *)0x28003bca60ULL, (void *)0x100000000ULL, "CArchiveException", (void *)0xffff00000020ULL, 0, (void *)&off_14034d428, 0, 0, 
  (void *)&byte_1403ad098, (void *)CArchiveException__method_0, (void *)CArchiveException_delete_it_or_CFileException_delete_it_19b704, 
  (void *)operator_delete_249500, (void *)CException_GetErrorMessage, (void *)CArchiveException__method_4, (void *)CException_ReportError, 
  (void *)0x6576696863724143ULL, (void *)0x6f69747065637845ULL, (void *)0x6eULL, (void *)0x419930522ULL, (void *)0x3bcaccULL, 
  (void *)0xd00000000ULL, (void *)0x40003bcaf0ULL, (void *)0x100000000ULL, (void *)0x3fb0000000000000ULL, (void *)0x19930522ULL, 0, 
  (void *)0x100000000ULL, (void *)0x20003bcb68ULL, (void *)0x500000000ULL, "CPtrList", (void *)0xffff00000038ULL, 0, (void *)&off_140355e98, 0, 
  0, (void *)&byte_1403ad178},
};
struct data_1403596b8 data_1403596b8 = {
  {"CFrameWnd"},
  {(void *)0xffff000001d8ULL, (void *)CFrameWnd_CreateObject, (void *)&off_14034e490, 0, 0, (void *)&byte_1403ae378},
};
__declspec(align(16)) struct data_140360ce0 data_140360ce0 = {
  {"CBasePane"},
  {(void *)0xffff000001a8ULL, 0, (void *)&off_14034e490, 0, 0, (void *)&byte_1403af710, (void *)CBasePane__method_0, (void *)CBasePane_delete_it, 
  (void *)CBasePane_Serialize, (void *)CCmdTarget_OnCmdMsg, (void *)CWnd_OnFinalRelease, (void *)CPane_OnBeforeFloat, (void *)_matherr, 
  (void *)_matherr, (void *)_matherr, (void *)sub_14017fbfc, (void *)CBasePane__method_10, (void *)sub_14017fbc4, (void *)sub_14017fbd4, 
  (void *)sub_14017fbcc, (void *)sub_1401834bc, (void *)sub_14017fbdc, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, 
  (void *)_matherr, (void *)operator_delete_249500, (void *)CWnd_Create, (void *)CWnd_CreateEx_18271c, (void *)CWnd_CreateEx_1827f0, 
  (void *)CWnd_DestroyWindow, (void *)CWnd_PreCreateWindow, (void *)CWnd_CalcWindowRect, (void *)CWnd_GetMenu, (void *)sub_1401871a4, 
  (void *)CWnd_OnToolHitTest, (void *)_matherr, (void *)sub_1401878a0, (void *)sub_140183bf8, (void *)CWnd_WinHelpInternal, 
  (void *)CWnd_ContinueModal, (void *)CWnd_EndModalLoop, (void *)sub_140184628, (void *)CWnd_EnsureStdObj, (void *)CBasePane_get_accParent, 
  (void *)sub_1401d16ac, (void *)CBasePane__method_40, (void *)CBasePane__method_41, (void *)CBasePane__method_42, 
  (void *)CBasePane__method_43, (void *)CBasePane_get_accRole, (void *)CBasePane_get_accState, (void *)CBasePane__method_46, 
  (void *)CPane_OnBeforeFloat, (void *)CBasePane__method_48, (void *)sub_1401c6864, (void *)sub_1401c6864, (void *)CBasePane__method_51, 
  (void *)CBasePane_accSelect, (void *)CBasePane_accLocation, (void *)CWnd_accNavigate, (void *)CBasePane_accHitTest, 
  (void *)CWnd_accDoDefaultAction, (void *)CWnd_put_accName, (void *)CWnd_put_accName, (void *)CWnd_SetProxy, 
  (void *)CWnd_CreateAccessibleProxy, (void *)CWnd_OnCommand, (void *)CWnd_OnNotify, (void *)sub_1401837a4, (void *)operator_delete_249500, 
  (void *)sub_140002330, (void *)sub_140002510, (void *)CBasePane_PreTranslateMessage, (void *)CWnd_OnAmbientProperty, 
  (void *)CBasePane__method_69, (void *)CWnd_OnWndMsg, (void *)CWnd_DefWindowProcA, (void *)operator_delete_249500, (void *)CWnd_OnChildNotify, 
  (void *)CWnd_OnTouchInputs, (void *)_matherr, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, (void *)_matherr, 
  (void *)_matherr, (void *)_matherr, (void *)CWnd_ResizeDynamicLayout, (void *)CPane_OnBeforeFloat, (void *)_matherr, 
  (void *)CWnd_CreateControlContainer, (void *)CWnd_CreateControlSite, (void *)_matherr, (void *)_matherr, (void *)CBasePane_IsHorizontal, 
  (void *)CBasePane_IsDocked, (void *)CBasePane_IsTabbed, (void *)CBasePane_IsFloating, (void *)CBasePane__method_93, 
  (void *)CPane_OnBeforeFloat, (void *)CBasePane_IsVisible, (void *)CBasePane_DoesAllowDynInsertBefore, (void *)_matherr, (void *)_matherr, 
  (void *)_matherr, (void *)_matherr, (void *)CBasePane_GetCurrentAlignment, (void *)CBasePane__method_102, 
  (void *)CBasePane_GetDockSiteFrameWnd, (void *)sub_1401a996c, (void *)_matherr, (void *)_matherr, (void *)CBasePane__method_107, 
  (void *)CBasePane__method_108, (void *)CBasePane__method_109, (void *)CBasePane__method_110, (void *)CBasePane__method_111, 
  (void *)CBasePane__method_112, (void *)CBasePane__method_113, (void *)CBasePane__method_114, (void *)CBasePane_CanFloat, 
  (void *)CBasePane__method_116, (void *)CBasePane__method_117, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)CBasePane__method_120, 
  (void *)CBasePane__method_121, (void *)CBasePane__method_122, (void *)CBasePane__method_123, (void *)operator_delete_249500, 
  (void *)operator_delete_249500, (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)operator_delete_249500, (void *)sub_140273818, 
  (void *)operator_delete_249500, (void *)operator_delete_249500, (void *)_matherr, (void *)operator_delete_249500, 
  (void *)operator_delete_249500, (void *)operator_delete_249500, (void *)CBasePane_ShowPane, (void *)CBasePane_GetParentMiniFrame, 
  (void *)CBasePane__method_139, (void *)CBasePane__method_140, (void *)CBasePane_MoveWindow, (void *)CBasePane_SetWindowPos, 
  (void *)CBasePane_CopyState, (void *)operator_delete_249500, (void *)operator_delete_249500, (void *)CBasePane__method_146, 
  (void *)CPane_OnBeforeFloat, (void *)CBasePane__method_148, (void *)CPane_OnBeforeFloat, (void *)CPane_OnBeforeFloat, 
  (void *)operator_delete_249500, (void *)CControlBar_CalcFixedLayout, (void *)CBasePane_DoPaint, (void *)CBasePane_AdjustDockingLayout},
};
__declspec(align(16)) struct data_1403614c0 data_1403614c0 = {
  {"CPane"},
  {(void *)0xffff000003f8ULL, (void *)CPane_CreateObject, (void *)&off_140360ce0, 0, 0, (void *)&byte_1403af738, (void *)CPane__method_0, 
  (void *)CPane_delete_it, (void *)CBasePane_Serialize, (void *)CCmdTarget_OnCmdMsg, (void *)CWnd_OnFinalRelease, (void *)CPane_OnBeforeFloat, 
  (void *)_matherr, (void *)_matherr, (void *)_matherr, (void *)sub_14017fbfc, (void *)CPane__method_10, (void *)sub_14017fbc4, 
  (void *)sub_14017fbd4, (void *)sub_14017fbcc, (void *)sub_1401834bc, (void *)sub_14017fbdc, (void *)CPane_OnBeforeFloat, (void *)_matherr, 
  (void *)_matherr, (void *)_matherr, (void *)operator_delete_249500, (void *)CWnd_Create, (void *)CWnd_CreateEx_18271c, 
  (void *)CWnd_CreateEx_1827f0, (void *)CWnd_DestroyWindow, (void *)CWnd_PreCreateWindow, (void *)CWnd_CalcWindowRect, (void *)CWnd_GetMenu, 
  (void *)sub_1401871a4, (void *)CWnd_OnToolHitTest, (void *)_matherr, (void *)sub_1401878a0, (void *)sub_140183bf8, 
  (void *)CWnd_WinHelpInternal, (void *)CWnd_ContinueModal, (void *)CWnd_EndModalLoop, (void *)sub_140184628, (void *)CWnd_EnsureStdObj, 
  (void *)CBasePane_get_accParent, (void *)sub_1401d16ac, (void *)CBasePane__method_40, (void *)CBasePane__method_41, 
  (void *)CBasePane__method_42, (void *)CBasePane__method_43, (void *)CBasePane_get_accRole, (void *)CBasePane_get_accState, 
  (void *)CBasePane__method_46, (void *)CPane_OnBeforeFloat, (void *)CBasePane__method_48, (void *)sub_1401c6864, (void *)sub_1401c6864, 
  (void *)CBasePane__method_51, (void *)CBasePane_accSelect, (void *)CBasePane_accLocation, (void *)CWnd_accNavigate, 
  (void *)CBasePane_accHitTest, (void *)CWnd_accDoDefaultAction, (void *)CWnd_put_accName, (void *)CWnd_put_accName, (void *)CWnd_SetProxy, 
  (void *)CWnd_CreateAccessibleProxy, (void *)CWnd_OnCommand, (void *)CWnd_OnNotify, (void *)sub_1401837a4, (void *)operator_delete_249500, 
  (void *)sub_140002330, (void *)sub_140002510, (void *)CBasePane_PreTranslateMessage, (void *)CWnd_OnAmbientProperty, 
  (void *)CBasePane__method_69, (void *)CWnd_OnWndMsg, (void *)CWnd_DefWindowProcA, (void *)operator_delete_249500, (void *)CWnd_OnChildNotify, 
  (void *)CWnd_OnTouchInputs, (void *)_matherr, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)_matherr, (void *)_matherr, 
  (void *)_matherr, (void *)_matherr, (void *)CWnd_ResizeDynamicLayout, (void *)CPane_OnBeforeFloat, (void *)_matherr, 
  (void *)CWnd_CreateControlContainer, (void *)CWnd_CreateControlSite, (void *)_matherr, (void *)_matherr, (void *)CBasePane_IsHorizontal, 
  (void *)CBasePane_IsDocked, (void *)CPane_IsTabbed, (void *)CBasePane_IsFloating, (void *)CBasePane__method_93, (void *)_matherr, 
  (void *)CBasePane_IsVisible, (void *)CBasePane_DoesAllowDynInsertBefore, (void *)_matherr, (void *)CPane_CanBeDocked, (void *)_matherr, 
  (void *)CPane_CanBeTabbedDocument, (void *)CBasePane_GetCurrentAlignment, (void *)CBasePane__method_102, 
  (void *)CBasePane_GetDockSiteFrameWnd, (void *)sub_1401a996c, (void *)_matherr, (void *)_matherr, (void *)CBasePane__method_107, 
  (void *)CBasePane__method_108, (void *)CBasePane__method_109, (void *)CBasePane__method_110, (void *)CBasePane__method_111, 
  (void *)CBasePane__method_112, (void *)CBasePane__method_113, (void *)CBasePane__method_114, (void *)CBasePane_CanFloat, 
  (void *)CBasePane__method_116, (void *)CBasePane__method_117, (void *)CPane_OnBeforeFloat, (void *)_matherr, (void *)CBasePane__method_120, 
  (void *)CBasePane__method_121, (void *)CBasePane__method_122, (void *)CBasePane__method_123, (void *)operator_delete_249500, 
  (void *)operator_delete_249500, (void *)CPane_DockPane, (void *)CPane_FloatPane, (void *)_matherr, (void *)operator_delete_249500, 
  (void *)sub_140273818, (void *)operator_delete_249500, (void *)CPane_RecalcLayout, (void *)CPane_CreateDefaultMiniframe, 
  (void *)operator_delete_249500, (void *)CPane_OnBeforeChangeParent, (void *)CPane_OnAfterChangeParent, (void *)CBasePane_ShowPane, 
  (void *)CBasePane_GetParentMiniFrame, (void *)CPane__method_139, (void *)CPane__method_140, (void *)CBasePane_MoveWindow, 
  (void *)CBasePane_SetWindowPos, (void *)CBasePane_CopyState, (void *)CPane_UndockPane, (void *)operator_delete_249500, 
  (void *)CBasePane__method_146, (void *)CPane_OnBeforeFloat, (void *)CBasePane__method_148, (void *)CPane_OnBeforeFloat, 
  (void *)CPane_OnBeforeFloat, (void *)operator_delete_249500, (void *)CControlBar_CalcFixedLayout, (void *)CBasePane_DoPaint, 
  (void *)CBasePane_AdjustDockingLayout, (void *)CPane__method_155, (void *)CPane__method_156, (void *)sub_1401de610, 
  (void *)CPane_GetAvailableExpandSize, (void *)CPane_GetAvailableStretchSize, (void *)CPane_DoesAllowSiblingBars, (void *)CPane_CopyState, 
  (void *)CPane_OnBeforeFloat, (void *)CPane__method_163, (void *)CPane_SetActiveInGroup, (void *)CPane__method_165, (void *)sub_1401a97b4, 
  (void *)CPane_PrepareToDock, (void *)CPane_DockByMouse, (void *)sub_140273818, (void *)CPane_MovePane, (void *)CPane_StretchPaneDeferWndPos, 
  (void *)CPane__method_172, (void *)CPane_IsChangeState, (void *)CPane_SetDockState, (void *)CPane_OnProcessDblClk, 
  (void *)CPane_OnBeforeFloat, (void *)CPane_OnAfterFloat, (void *)CPane_Create, (void *)CPane__method_179, (void *)CPane_CalcAvailableSize, 
  (void *)CPane_AdjustSizeImmediate, (void *)operator_delete_249500, (void *)CPane_OnPressCloseButton, (void *)operator_delete_249500, 
  (void *)CPane__method_185, (void *)CPane_OnBeforeFloat, (void *)CPane_OnBeforeFloat, (void *)CPane_OnContinueMoving, 
  (void *)operator_delete_249500, (void *)CPane_OnBeforeDock, (void *)operator_delete_249500, (void *)operator_delete_249500, 
  (void *)operator_delete_249500, (void *)CPane_RemoveFromMiniframe, (void *)CPane__method_195, (void *)CPane_Dock, 
  (void *)CPane_EnterDragMode, (void *)CPane_OnRTLChanged, (void *)CPane_StoreRecentDockSiteInfo, (void *)0x656e615043ULL},
};
struct data_1403633e8 data_1403633e8 = {
  {"CMFCBaseToolBar"},
  {(void *)0xffff000003f8ULL, (void *)CMFCBaseToolBar_CreateObject, (void *)&off_1403614c0, 0, 0, (void *)&byte_1403afde8},
};
struct data_14036b808 data_14036b808 = {
  {"CMiniFrameWnd"},
  {(void *)0xffff000001f0ULL, (void *)CMiniFrameWnd_CreateObject, (void *)&off_1403596b8, 0, 0, (void *)&byte_1403b0a40},
};
void *off_14036c7f0[4] = {(void *)sub_14019acc4, (void *)CMap_delete_it_2208d4, 
  (void *)CMap_ulong__ulong__ATL__CStringT_char__StrTraitMFC_char__ATL__ChTraitsCRT_char_____const_char_p___method_2, 
  (char *)&byte_1403b0a40 + 376}; // its end is not proven
struct data_1403773e8 data_1403773e8 = {
  {"CBaseTabbedPane"},
  {(void *)0xffff00000518ULL, 0, (void *)&off_1403e5fd8, 0, 0, (void *)&byte_1403b2660},
};
__declspec(align(16)) struct data_14038aed0 data_14038aed0 = {
  {(void *)sub_14019acc4, (void *)CMap_delete_it_2ca5d4, (void *)CMap_Serialize_1caa60},
  {84, 79, 79, 76, 66, 65, 82, 95, 95, 71, 69, 84, 68, 79, 67, 85, 77, 69, 78, 84, 67, 79, 76, 79, 82, 83, 0, 0, 0, 0, 0, 0, 67, 77, 70, 67, 67, 
  111, 108, 111, 114, 77, 101, 110, 117, 66, 117, 116, 116, 111, 110, 0, 0, 0, 0, 0, 34, 5, 147, 25, 4, 0, 0, 0, 40, 120, 61, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 11, 0, 0, 0, 80, 120, 61, 0, 40, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 180, 112, 61, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 3, 0, 0, 0, 240, 120, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 128, 121, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 
  0, 0, 0, 32, 121, 61, 0, 40, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 128, 121, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 
  0, 80, 121, 61, 0, 40, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 128, 121, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 136, 
  121, 61, 0, 40, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 184, 44, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 176, 121, 
  61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1},
};
struct data_14039eb88 data_14039eb88 = {
  {(void *)sub_14019acc4, (void *)CMap_delete_it_3146cc, (void *)CMap_Serialize_314710},
  {30, 0, 0, 0, 80, 0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 136, 222, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 144, 222, 61, 0, 32, 0, 0, 0, 0, 
  0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 192, 222, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 5, 
  0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 184, 44, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 216, 222, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 
  0, 34, 5, 147, 25, 1, 0, 0, 0, 184, 44, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 32, 223, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 
  5, 147, 25, 12, 0, 0, 0, 88, 223, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 14, 0, 0, 0, 192, 223, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 
  147, 25, 1, 0, 0, 0, 212, 109, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 72, 224, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 
  25, 2, 0, 0, 0, 128, 224, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 144, 224, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 7, 
  0, 0, 0, 216, 224, 61, 0, 1, 0, 0, 0, 16, 225, 61, 0, 22, 0, 0, 0, 80, 225, 61, 0, 104, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 7, 
  0, 0, 0, 48, 226, 61, 0, 1, 0, 0, 0, 104, 226, 61, 0, 16, 0, 0, 0, 144, 226, 61, 0, 88, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 1, 
  0, 0, 0, 60, 205, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 72, 227, 61, 0, 96, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 3, 0, 0, 0, 
  112, 227, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 7, 0, 0, 0, 136, 227, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 124, 
  196, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 0, 228, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 34, 5, 147, 25, 2, 0, 0, 0, 56, 35, 61, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 48, 228, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 3, 0, 0, 0, 112, 228, 61, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 11, 0, 0, 0, 144, 228, 61, 0, 72, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 172, 9, 60, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 3, 0, 0, 0, 128, 229, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 228, 7, 60, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 3, 0, 0, 0, 216, 229, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 164, 90, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  5, 0, 0, 0, 32, 230, 61, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 11, 0, 0, 0, 200, 230, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 28, 0, 
  0, 0, 32, 231, 61, 0, 80, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 184, 44, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 
  32, 232, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 2, 0, 0, 0, 72, 232, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 88, 232, 
  61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 4, 0, 0, 0, 156, 232, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 6, 0, 0, 0, 192, 232, 61, 0, 
  32, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 2, 0, 0, 0, 56, 35, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 8, 233, 61, 0, 32, 0, 0, 
  0, 0, 0, 0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 0, 17, 61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 56, 233, 61, 0, 48, 0, 0, 0, 0, 0, 
  0, 0, 1, 0, 0, 0, 34, 5, 147, 25, 1, 0, 0, 0, 212, 109, 60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 96, 233, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 
  1, 0, 0, 0, 34, 5, 147, 25, 2, 0, 0, 0, 244, 203, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 152, 233, 61, 0, 32, 0, 0, 0, 0, 0, 0, 0, 1},
  {(void *)&byte_1403b83e8, (void *)sub_14019acc4, (void *)CMFCTasksPanePropertyPage_delete_it, (void *)operator_delete_249500, 
  (void *)CMFCTasksPanePropertyPage_SetACCData, (void *)&byte_1403b8468},
};
unsigned __int8 byte_1403a24a8[120] = {0, 4, 2, 0, 0, 0, 0, 0, 192, 0, 0, 0, 0, 0, 0, 70, 224, 54, 135, 97, 61, 60, 207, 17, 129, 12, 0, 170, 0, 56, 155, 113, 219, 16, 53, 151, 
  127, 125, 43, 69, 137, 117, 116, 168, 88, 40, 211, 84, 66, 102, 17, 54, 19, 215, 151, 75, 155, 131, 116, 132, 169, 208, 4, 51, 68, 243, 253, 
  86, 109, 253, 208, 17, 149, 138, 0, 96, 151, 201, 160, 144, 156, 90, 28, 220, 138, 232, 222, 77, 165, 161, 96, 248, 42, 32, 174, 247, 243, 
  226, 180, 192, 33, 186, 115, 71, 141, 186, 51, 94, 201, 70, 235, 139}; // its end is not proven
unsigned __int8 byte_1403aaef0[800] = {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 113, 62, 0, 24, 175, 58, 0, 240, 174, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 48, 175, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 175, 58, 0, 136, 174, 58, 0, 208, 173, 58, 0, 48, 174, 58, 0, 168, 
  173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 113, 62, 0, 4, 0, 0, 0, 0, 0, 0, 0, 255, 
  255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 24, 175, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 113, 62, 
  0, 176, 175, 58, 0, 136, 175, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 200, 175, 58, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 248, 175, 58, 0, 32, 176, 58, 0, 136, 176, 58, 0, 48, 174, 58, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 113, 62, 0, 4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 176, 
  175, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 114, 62, 0, 3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 72, 176, 
  58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 96, 176, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 176, 58, 0, 136, 
  176, 58, 0, 48, 174, 58, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 114, 62, 0, 2, 0, 0, 
  0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 176, 176, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 
  0, 0, 0, 200, 176, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 176, 58, 0, 48, 174, 58, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 114, 62, 0, 16, 177, 58, 0, 232, 176, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 40, 177, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 177, 58, 0, 208, 173, 58, 0, 48, 174, 58, 0, 168, 
  173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 114, 62, 0, 3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 
  255, 0, 0, 0, 0, 64, 0, 0, 0, 16, 177, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 114, 62, 0, 160, 
  177, 58, 0, 120, 177, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 184, 177, 58, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 232, 177, 58, 0, 136, 174, 58, 0, 208, 173, 58, 0, 48, 174, 58, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 114, 62, 0, 4, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 160, 177, 58}; // its end is not proven
__declspec(align(16)) struct data_1403ab2a0 data_1403ab2a0 = {
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200, 114, 62, 0, 200, 178, 58, 0, 160, 178, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 5, 0, 0, 0, 224, 178, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 179, 58, 0, 136, 174, 58, 0, 208, 173, 58, 0, 48, 174, 58, 0, 168, 
  173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200, 114, 62, 0, 4, 0, 0, 0, 0, 0, 0, 0, 255, 
  255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 200, 178, 58},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 114, 62, 0, 96, 179, 58, 0, 56, 179, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 5, 0, 0, 0, 120, 179, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 179, 58, 0, 136, 174, 58, 0, 208, 173, 58, 0, 48, 174, 58, 0, 168, 
  173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 114, 62, 0, 4, 0, 0, 0, 0, 0, 0, 0, 255, 
  255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 96, 179, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 232, 179, 58, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 180, 58, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 115, 62, 0, 1, 0, 0, 0, 0, 0, 
  0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 208, 179, 58},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 115, 62, 0, 80, 180, 58, 0, 40, 180, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 3, 0, 0, 0, 104, 180, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 180, 58, 0, 0, 180, 58, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 115, 62, 0, 2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 80, 180, 58},
};
struct data_1403ab7b8 data_1403ab7b8 = {
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 117, 62, 0, 224, 183, 58, 0, 184, 183, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 248, 183, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 184, 58, 0, 144, 183, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 144, 117, 62, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 224, 183, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 192, 117, 62, 0, 96, 184, 58, 0, 56, 184, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 120, 184, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 184, 58, 0, 144, 183, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 192, 117, 62, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 96, 184, 58, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 117, 62, 0, 224, 184, 58, 0, 184, 184, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 248, 184, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 185, 58, 0, 144, 183, 58, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 232, 117, 62, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 224, 184, 58, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 118, 62, 0, 96, 185, 58, 0, 56, 185, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 120, 185, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 152, 185, 58, 0, 144, 184, 58, 0, 144, 183, 58, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 118, 62, 0, 2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 
  0, 0, 96, 185, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 118, 62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 
  0, 232, 185, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 192, 185, 
  58},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 118, 62, 0, 232, 185, 58, 0, 16, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 118, 
  62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 96, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 1, 0, 0, 0, 120, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 118, 62, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 176, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  1, 0, 0, 0, 200, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 176, 118, 62, 0, 1, 0, 0, 0, 0, 0, 
  0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 0, 187, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 24, 
  187, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 216, 186, 58, 0, 56, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  2, 0, 0, 0, 72, 187, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 187, 58, 0, 56, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 118, 
  62, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 48, 187, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 104, 113, 62, 0, 248, 173, 58, 0, 136, 187, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 2, 0, 0, 0, 200, 187, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 187, 58, 0, 56, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  32, 119, 62, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 176, 187, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 32, 188, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 188, 58, 0, 216, 186, 58, 0, 56, 186, 58, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 119, 62, 0, 2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 8, 188, 58},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 112, 119, 62, 0, 144, 188, 58, 0, 104, 188, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 168, 188, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 184, 188, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 112, 119, 62, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 144, 188, 58},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 152, 119, 62, 0, 8, 189, 58, 0, 224, 188, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 1, 0, 0, 0, 32, 189, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 189, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 152, 119, 62, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 8, 189, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 200, 119, 62, 0, 128, 189, 58, 0, 88, 189, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 
  0, 152, 189, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 176, 189, 58, 0, 144, 183, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 200, 119, 62, 
  0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 128, 189, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 5, 
  0, 0, 0, 11, 0, 0, 0, 240, 189, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 190, 58, 0, 120, 190, 58, 0, 248, 190, 58, 0, 32, 191, 58, 0, 64, 188, 58, 
  0, 216, 186, 58, 0, 152, 191, 58, 0, 192, 191, 58, 0, 232, 191, 58, 0, 16, 192, 58, 0, 56, 192, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 119, 62, 0, 10, 0, 
  0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 216, 189, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 120, 62, 0, 1, 0, 0, 
  0, 40, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 160, 190, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 
  0, 0, 0, 184, 190, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 208, 190, 58, 0, 136, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 120, 
  62, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 160, 190, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 118, 
  62, 0, 0, 0, 0, 0, 40, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 176, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 128, 120, 
  62, 0, 5, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 72, 191, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  5, 0, 0, 0, 6, 0, 0, 0, 96, 191, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 191, 58, 0, 64, 188, 58, 0, 216, 186, 58, 0, 152, 191, 58, 0, 192, 191, 
  58, 0, 232, 191, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 118, 62, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 66, 0, 0, 0, 96, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 119, 62, 0, 1, 0, 0, 
  0, 8, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 176, 187, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 118, 62, 0, 0, 0, 0, 0, 
  8, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 66, 0, 0, 0, 96, 186, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 118, 62, 0, 1, 0, 0, 0, 32, 
  0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 48, 187, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 118, 62, 0, 0, 0, 0, 0, 32, 0, 
  0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 66, 0, 0, 0, 96, 186, 58},
};
struct data_1403ad098 data_1403ad098 = {
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 184, 125, 62, 0, 192, 208, 58, 0, 152, 208, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 216, 208, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 208, 58, 0, 0, 180, 58, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 184, 125, 62, 0, 2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 192, 208, 58, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 125, 62, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 72, 209, 58, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 96, 209, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 32, 209, 58, 0, 168, 173, 58},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 125, 62, 0, 72, 209, 58, 0, 120, 209, 58},
};
unsigned __int8 byte_1403ae378[536] = {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 133, 62, 0, 160, 227, 58, 0, 120, 227, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 4, 0, 0, 0, 184, 227, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 227, 58, 0, 208, 173, 58, 0, 48, 174, 58, 0, 168, 173, 58, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 80, 133, 62, 0, 3, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 
  64, 0, 0, 0, 160, 227, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 112, 133, 62, 0, 48, 228, 58, 0, 8, 
  228, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 72, 228, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 
  228, 58, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 112, 133, 62, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 
  0, 0, 0, 64, 0, 0, 0, 48, 228, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 133, 62, 0, 176, 228, 58, 
  0, 136, 228, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 200, 228, 58, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 224, 228, 58, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 168, 133, 62, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 
  255, 0, 0, 0, 0, 64, 0, 0, 0, 176, 228, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 133, 62, 0, 48, 
  229, 58, 0, 8, 229, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 72, 229, 58, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 104, 229, 58, 0, 88, 225, 58, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 133, 62, 0, 2, 0, 
  0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 48, 229, 58}; // its end is not proven
__declspec(align(16)) struct data_1403af710 data_1403af710 = {
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 216, 130, 62, 0, 232, 219, 58, 0, 16, 247, 58},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 184, 130, 62, 0, 120, 219, 58, 0, 56, 247, 58},
};
unsigned __int8 byte_1403afde8[40] = {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 144, 130, 62, 0, 0, 219, 58, 0, 232, 253, 58}; // its end is not proven
unsigned __int8 byte_1403b0a40[992] = {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 16, 135, 62, 0, 24, 233, 58, 0, 64, 10, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 145, 62, 0, 144, 10, 59, 0, 104, 10, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 9, 0, 0, 0, 176, 10, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 11, 59, 0, 40, 11, 59, 0, 88, 218, 58, 0, 216, 218, 58, 
  0, 80, 219, 58, 0, 192, 219, 58, 0, 208, 173, 58, 0, 48, 174, 58, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 56, 145, 62, 0, 8, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 
  0, 0, 0, 64, 0, 0, 0, 144, 10, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 96, 145, 62, 0, 7, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 
  0, 0, 64, 0, 0, 0, 80, 11, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 112, 11, 59, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 40, 11, 59, 0, 88, 218, 58, 0, 216, 218, 58, 0, 80, 219, 58, 0, 192, 219, 58, 0, 208, 173, 58, 0, 48, 174, 58, 
  0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 145, 62, 0, 224, 11, 59, 0, 184, 11, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 3, 0, 0, 0, 248, 11, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 24, 12, 59, 0, 64, 12, 59, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 136, 145, 62, 0, 2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 224, 11, 59, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 184, 145, 62, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 104, 12, 59, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 128, 12, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 12, 59, 0, 168, 173, 58, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 145, 62, 0, 192, 12, 59, 0, 152, 12, 59, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 216, 12, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 240, 12, 59, 0, 168, 173, 58, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 224, 145, 62, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 192, 
  12, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 146, 62, 0, 64, 13, 59, 0, 24, 13, 59, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 88, 13, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 112, 13, 59, 0, 192, 185, 58, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 146, 62, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 64, 
  13, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 146, 62, 0, 192, 13, 59, 0, 152, 13, 59, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3, 0, 0, 0, 216, 13, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 13, 59, 0, 64, 12, 
  59, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 104, 146, 62, 0, 2, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 
  255, 0, 0, 0, 0, 64, 0, 0, 0, 192, 13, 59}; // its end is not proven
unsigned __int8 byte_1403b2660[208] = {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 72, 143, 62, 0, 40, 3, 59, 0, 96, 38, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 88, 155, 62, 0, 176, 38, 59, 0, 136, 38, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 7, 0, 0, 0, 200, 38, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 8, 39, 59, 0, 128, 3, 59, 0, 80, 219, 58, 0, 192, 219, 58, 0, 208, 173, 58, 0, 48, 
  174, 58, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 88, 
  155, 62, 0, 6, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 176, 38, 59}; // its end is not proven
struct data_1403b83e8 data_1403b83e8 = {
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 186, 62, 0, 16, 132, 59, 0, 232, 131, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 2, 0, 0, 0, 40, 132, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 64, 132, 59, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 186, 62, 0, 1, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 0, 0, 0, 16, 132, 59},
  {1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 186, 62, 0, 144, 132, 59, 0, 104, 132, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 8, 0, 0, 0, 176, 132, 59, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 248, 132, 59, 0, 88, 218, 58, 0, 216, 218, 58, 
  0, 80, 219, 58, 0, 192, 219, 58, 0, 208, 173, 58, 0, 48, 174, 58, 0, 168, 173, 58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 
  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 48, 186, 62, 0, 7, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 0, 0, 0, 0, 64, 
  0, 0, 0, 144, 132, 59},
};
__declspec(align(16)) struct data_1403e51f0 data_1403e51f0 = {
  {(void *)&off_14034d800, (void *)&off_1403e51f0},
  {0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 255, 255, 255, 255, 255, 255, 255, 255},
  {255, 255, 255, 255},
  -1LL,
};
__declspec(align(16)) struct data_1403e5280 data_1403e5280 = {
  {"CStringArray"},
  {(void *)0x28ULL, (void *)sub_14018e954, (void *)&off_140355e98, 0, (void *)&byte_1403ef280},
};
__declspec(align(16)) struct data_1403e52c0 data_1403e52c0 = {
  {"NoRun"},
  {(void *)0x1ULL, "NoDrives", (void *)0x2ULL, "RestrictRun", (void *)0x4ULL, "NoNetConnectDisconnect", (void *)0x8ULL, "NoRecentDocsHistory", 
  (void *)0x20ULL, "NoClose", (void *)0x40ULL},
  {"NoEntireNetwork"},
  {16},
  {"NoPlacesBar"},
  {(void *)0x80ULL, "NoBackButton", (void *)0x100ULL, "NoFileMru", (void *)0x200ULL},
  {"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer", (void *)&off_1403e52c0, 
  "Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Network", (void *)&off_1403e5330, 
  "Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Comdlg32", (void *)&off_1403e5350},
};
struct data_1403e5408 data_1403e5408 = {
  {"CByteArray"},
  {(void *)0x28ULL, (void *)sub_1401ab2d0, (void *)&off_140355e98, 0, (void *)&byte_1403efb79},
  {"CObList"},
  {(void *)0x38ULL, (void *)CObList_CreateObject_or_CStringList_CreateObject_1ab6f0, (void *)&off_140355e98, 0, (void *)&byte_1403efb7a},
  {"CObArray"},
  {(void *)0x28ULL, (void *)sub_1401ac220, (void *)&off_140355e98, 0, (void *)&byte_1403efb88},
  {"CStringList"},
  {(void *)0x38ULL, (void *)CObList_CreateObject_or_CStringList_CreateObject_1ae354, (void *)&off_140355e98, 0, (void *)&byte_1403efb9c, 
  (void *)0x8000000080000000ULL},
  {"CMapWordToOb"},
  {(void *)0x38ULL, (void *)CMapStringToOb_CreateObject_or_CMapStringToString_CreateObject_or_CMapWordToOb_CreateObject, (void *)&off_140355e98, 
  0, (void *)&byte_1403efbb0, (void *)0x100000001ULL},
};
struct data_1403e5688 data_1403e5688 = {
  {"CMFCToolBar"},
  {(void *)0x8000000100001350ULL, (void *)CMFCToolBar_CreateObject, (void *)&off_1403633e8, 0, (void *)&byte_1403f0684, (void *)0x400000004ULL, 
  (void *)0xf000ULL},
  {"CMFCOutlookBar"},
  {(void *)0x100000568ULL, (void *)CMFCOutlookBar_CreateObject, (void *)&off_1403773e8, 0, (void *)&byte_1403f15b8},
  {"CMFCOutlookBarPane"},
  {(void *)0x100002b68ULL, (void *)CMFCOutlookBarPane_CreateObject, (void *)&off_1403e5688, 0, (char *)&byte_1403f16a0 + 408, (void *)0x1ULL},
};
struct data_1403e58d8 data_1403e58d8 = {
  {"CMFCPopupMenu"},
  {(void *)0x80000001000019c8ULL, (void *)CMFCPopupMenu_CreateObject, (void *)&off_14036b808, 0, (void *)&byte_1403f24d4},
  {"CMFCColorBar"},
  {(void *)0x100001508ULL, (void *)CMFCColorBar_CreateObject, (void *)&off_1403e5bb0, 0, (char *)&byte_1403f2540 + 1, (void *)&off_14036c7f0, 0, 
  (void *)0x11ULL, 0, 0, 0, (void *)0xaULL},
  {"CMFCToolBarColorButton"},
  {(void *)0x1000000b0ULL, (void *)CMFCToolBarColorButton_CreateObject, (void *)&off_1403e5e20, 0, (void *)&byte_1403f2540, 
  (void *)0x100000001ULL},
  {"CMFCToolBarComboBoxButton"},
  {(void *)0x100000150ULL, (void *)CMFCToolBarComboBoxButton_CreateObject, (void *)&off_1403e5e20, 0, (void *)&byte_1403f2618, 0, 
  (void *)0x900000008ULL, (void *)0xb0000000aULL, (void *)0xe0000000cULL, (void *)0x1200000010ULL, (void *)0x1600000014ULL, 
  (void *)0x1a00000018ULL, (void *)0x240000001cULL, (void *)0x4800000030ULL},
  {"CMFCToolBarFontComboBox"},
  {(void *)0x100000160ULL, (void *)CMFCToolBarFontComboBox_CreateObject, (void *)&off_1403e59a8, 0, (void *)&byte_1403f2690},
  {"CMFCToolBarFontSizeComboBox"},
  {(void *)0x100000158ULL, (void *)CMFCToolBarFontSizeComboBox_CreateObject, (void *)&off_1403e59a8, 0, (void *)&byte_1403f2691},
};
struct data_1403e5b48 data_1403e5b48 = {
  {"CPaneFrameWnd"},
  {(void *)0x8000000200000258ULL, (void *)CPaneFrameWnd_CreateObject, (void *)&off_14034e490, 0, (void *)&byte_1403f2c18, 
  (void *)0xdc000000c8ULL},
};
__declspec(align(16)) struct data_1403e5bb0 data_1403e5bb0 = {
  {"CMFCPopupMenuBar"},
  {(void *)0x100001420ULL, (void *)CMFCPopupMenuBar_CreateObject, (void *)&off_1403e5688, 0, (void *)&byte_1403f3010},
};
__declspec(align(16)) struct data_1403e5bf0 data_1403e5bf0 = {
  {"CMultiPaneFrameWnd"},
  {(void *)0x8000000200000300ULL, (void *)CMultiPaneFrameWnd_CreateObject, (void *)&off_1403e5b48, 0, (void *)&byte_1403f3158},
  {"CDockablePaneAdapter"},
  {(void *)0x8000000200000500ULL, (void *)CDockablePaneAdapter_CreateObject, (void *)&off_1403e5fd8, 0, (void *)&byte_1403f3230},
};
__declspec(align(16)) struct data_1403e5cc0 data_1403e5cc0 = {
  {"CTabbedPane"},
  {(void *)0x8000000200000518ULL, (void *)CTabbedPane_CreateObject, (void *)&off_1403773e8, 0, (void *)&byte_1403f3450, (void *)0xfffffff6ULL},
  {"CMFCOutlookBarPaneButton"},
  {(void *)0x1000000a0ULL, (void *)CMFCOutlookBarPaneButton_CreateObject, (void *)&off_1403e5e20, 0, (void *)&byte_1403f3668},
  {"CMFCToolBarMenuButton"},
  {(void *)0x8000000100000128ULL, (void *)CMFCToolBarMenuButton_CreateObject, (void *)&off_1403e5e20, 0, (void *)&byte_1403f36e0, 
  (void *)0x200000001ULL},
};
__declspec(align(16)) struct data_1403e5db0 data_1403e5db0 = {
  {"CUserTool"},
  {(void *)0x8000000100000038ULL, (void *)CUserTool_CreateObject, (void *)&off_140355e98, 0, (void *)&byte_1403f3914},
};
__declspec(align(16)) struct data_1403e5e20 data_1403e5e20 = {
  {"CMFCToolBarButton"},
  {(void *)0x8000000100000088ULL, (void *)CMFCToolBarButton_CreateObject, (void *)&off_140355e98, 0, (void *)&byte_1403f39f0, (void *)0x5ULL},
  {"CMFCCustomizeButton"},
  {(void *)0x8000000100000198ULL, (void *)CMFCCustomizeButton_CreateObject, (void *)&off_1403e5d28, 0, (void *)&byte_1403f3bb8, 
  (void *)0x1fffffffeULL, (void *)0x100000001ULL},
  {"CMFCMenuBar"},
  {(void *)0x80000001000013c0ULL, (void *)CMFCMenuBar_CreateObject, (void *)&off_1403e5688, 0, (char *)&byte_1403f3ce0 + 1},
  {"CHelpComboBoxButton"},
  {(void *)0x8000000100000158ULL, (void *)CHelpComboBoxButton_CreateObject, (void *)&off_1403e59a8, 0, (void *)&byte_1403f3ce0},
  {"CMFCToolBarSystemMenuButton"},
  {(void *)0x8000000100000138ULL, (void *)CMFCToolBarSystemMenuButton_CreateObject, (void *)&off_1403e5d28, 0, (void *)&byte_1403f3d50, 
  (void *)0x1f4ULL},
  {"CMFCDropDownToolBar"},
  {(void *)0x100001350ULL, (void *)CMFCDropDownToolBar_CreateObject, (void *)&off_1403e5688, 0, (void *)&byte_1403f3dc8},
  {"CMFCDropDownFrame"},
  {(void *)0x8000000100001570ULL, (void *)CMFCDropDownFrame_CreateObject, (void *)&off_14036b808, 0, (void *)&byte_1403f3dc9},
  {"CMFCDropDownToolbarButton"},
  {(void *)0x80000001000000b0ULL, (void *)CMFCDropDownToolbarButton_CreateObject, (void *)&off_1403e5e20, 0, (void *)&byte_1403f3dca, 
  (void *)0x200000001ULL, (void *)0x2bc00000002ULL, (void *)0x10000000cULL},
  {"CDockablePane"},
  {(void *)0x80000002000004e0ULL, (void *)CDockablePane_CreateObject, (void *)&off_1403614c0, 0, (void *)&byte_1403f3e60},
  {"CMFCOutlookBarPaneAdapter"},
  {(void *)0x8000000200000500ULL, (void *)CMFCOutlookBarPaneAdapter_CreateObject, (void *)&off_1403e5c20, 0, (void *)&byte_1403f3fc8, 
  (void *)0x6400000064ULL},
};
struct data_1403e6078 data_1403e6078 = {
  {"CMFCColorMenuButton"},
  {(void *)0x80000001000001a0ULL, (void *)CMFCColorMenuButton_CreateObject, (void *)&off_1403e5d28, 0, (void *)&byte_1403f43ac, 
  (void *)&off_14038aed0, 0, (void *)0x11ULL, 0, 0, 0, (void *)0xaULL},
  {"CDockState"},
  {(void *)0x60ULL, (void *)CDockState_CreateObject, (void *)&off_140355e98, 0, (void *)&byte_1403f43b8},
  {"CMouseManager"},
  {(void *)0x1000000b0ULL, (void *)CMouseManager_CreateObject, (void *)&off_140355e98, 0, (void *)&byte_1403f43c8},
};
__declspec(align(16)) struct data_1403e6190 data_1403e6190 = {
  {"CMFCTasksPaneFrameWnd"},
  {(void *)0x8000000200000260ULL, (void *)CMFCTasksPaneFrameWnd_CreateObject, (void *)&off_1403e5b48, 0, (void *)&byte_1403f4640},
};
struct data_1403e61f8 data_1403e61f8 = {
  {"CDocItem"},
  {(void *)0x48ULL, (void *)CDocItem_CreateObject, (void *)&off_14034da70, 0, (void *)&byte_1403f4b38, (void *)0x1ULL, (void *)0x428d0000428bULL, 
  (void *)0x428a00004289ULL, (void *)0x428cULL, (void *)0x42e1000042dfULL, (void *)0x42de000042ddULL, (void *)0x42e0ULL, 
  (void *)0x42e6000042e4ULL, (void *)0x42e3000042e2ULL, (void *)0x1000042e5ULL},
  {"CMFCToolBarEditBoxButton"},
  {(void *)0x1000000b0ULL, (void *)CMFCToolBarEditBoxButton_CreateObject, (void *)&off_1403e5e20, 0, (void *)&byte_1403f53a8, 
  (void *)&off_14039eb88, 0, (void *)0x11ULL, 0, 0, 0, (void *)0xaULL},
  {"CMFCTasksPaneToolBar"},
  {(void *)0x100001360ULL, (void *)CMFCTasksPaneToolBar_CreateObject, (void *)&off_1403e5688, 0, (char *)&byte_1403f54c2 + 1},
  {"CMFCTasksPane"},
  {(void *)0x8000000100001b18ULL, (void *)CMFCTasksPane_CreateObject, (void *)&off_1403e5fd8, 0, (char *)&byte_1403f54c2 + 2},
  {"CTasksPaneNavigateButton"},
  {(void *)0x100000088ULL, (void *)CTasksPaneNavigateButton_CreateObject, (void *)&off_1403e5e20, 0, (void *)&byte_1403f54c0},
  {"CTasksPaneHistoryButton"},
  {(void *)0x100000168ULL, (void *)CTasksPaneHistoryButton_CreateObject, (void *)&off_1403e5d28, 0, (void *)&byte_1403f54c1},
  {"CTasksPaneMenuButton"},
  {(void *)0x100000130ULL, (void *)CTasksPaneMenuButton_CreateObject, (void *)&off_1403e5d28, 0, (void *)&byte_1403f54c2, "NAME", "VALUE", 
  "TEXT", "TOOLTIP", "DESCRIPTION", "KEYS", "KEYS_MENU", "ID", "ID_HDPI", "PALETTE_TOP", "ALWAYS_LARGE", "ALWAYS_DESCRIPTION", "INDEX", 
  "INDEX_SMALL", "INDEX_LARGE", "DEFAULT_COMMAND", "LINK", "WIDTH", "HEIGHT", "WIDTH_FLOATY", "SPIN_BUTTONS", "MIN", "MAX", "EDIT_BOX", 
  "DROPDOWN_LIST", "DROPDOWN_LIST_RESIZE", "FONT_TYPE", "CHAR_SET", "PITCH_AND_FAMILY", "BUTTON_MODE", "MENU_RESIZE", "MENU_RESIZE_VERTICAL", 
  "ICONS_IN_ROW", "SIZE_ICON", "COLOR", "SIMPLE_LOOK", "AUTOMATIC_BTN", "OTHER_BTN", "BORDER", "STYLE", "POS", "ZOOM_BUTTONS", "HORIZ", 
  "ALMOST_LARGE_TEXT", "STATIC", "QAT_TOP", "JUSTIFY_COLUMNS", "CENTER_COLUMN_VERT", "ENABLE", "ENABLE_TOOLTIPS", 
  "ENABLE_TOOLTIPS_DESCRIPTION", "ENABLE_KEYS", "ENABLE_PRINTPREVIEW", "ENABLE_DRAWUSINGFONT", "LABEL", "VISIBLE", "INFINITE", 
  "RECENT_FILE_LIST", "ELEMENT_NAME", "ELEMENT", "ELEMENTS", "ELEMENTS_EXTENDED", "ITEM", "ITEMS", "PANEL", "PANELS", "CATEGORY", "CATEGORIES", 
  "CONTEXT", "CONTEXTS", "GROUP", "GROUPS", "BUTTON_MAIN", "QAT_ELEMENTS", "TAB_ELEMENTS", "BUTTON_LAUNCH", "CATEGORY_MAIN", "IMAGE", 
  "IMAGE_SMALL", "IMAGE_LARGE", "Button", "Button_Check", "Button_Color", "Button_Undo", "Button_Gallery", "Button_LinkCtrl", "Button_Main", 
  "Button_Main_Panel", "Button_Launch", "Label", "Edit", "ComboBox", "ComboBox_Font", "Slider", "Progress", "Separator", "Group", "Panel", 
  "Category", "Context", "Category_Main", "QAT", "RibbonBar", "TRUE", "FALSE", "AFX_RIBBON", "HEADER", "VERSION", "SIZES", "RIBBON_BAR", 
  "IMAGE_SMALL", "IMAGE_LARGE"},
};
__int64 qword_1403e6760 = 0x2b992ddfa232LL;
__declspec(align(16)) struct data_1403ebc40 data_1403ebc40;
unsigned __int8 byte_1403ef280[16]; // its end is not proven
int dword_1403ef990;
struct data_1403efb79 data_1403efb79;
unsigned __int8 byte_1403efbb0[80]; // its end is not proven
unsigned __int8 byte_1403f0684[12]; // its end is not proven
unsigned __int8 byte_1403f0750[352]; // its end is not proven
__declspec(align(16)) struct data_1403f08f0 data_1403f08f0;
unsigned __int8 byte_1403f15b8[8]; // its end is not proven
unsigned __int8 byte_1403f16a0[528]; // its end is not proven
unsigned __int8 byte_1403f1a20[160]; // its end is not proven
__declspec(align(16)) struct data_1403f1bc0 data_1403f1bc0;
struct data_1403f24d4 data_1403f24d4;
__int64 qword_1403f27b0;
__int64 qword_1403f2b98;
unsigned __int8 byte_1403f2c18[8]; // its end is not proven
unsigned __int8 byte_1403f3010[112]; // its end is not proven
struct data_1403f3158 data_1403f3158;
__declspec(align(16)) struct data_1403f3450 data_1403f3450;
unsigned __int8 byte_1403f36e0[224]; // its end is not proven
unsigned __int8 byte_1403f3914[108]; // its end is not proven
__declspec(align(16)) struct data_1403f39f0 data_1403f39f0;
unsigned __int8 byte_1403f3bb8[40]; // its end is not proven
__declspec(align(16)) struct data_1403f3ce0 data_1403f3ce0;
unsigned __int8 byte_1403f3e60[16]; // its end is not proven
unsigned __int8 byte_1403f3fc8[472]; // its end is not proven
struct data_1403f43ac data_1403f43ac;
unsigned __int8 byte_1403f4b38[8]; // its end is not proven
__int64 qword_1403f4dd8;
unsigned __int8 byte_1403f53a8[168]; // its end is not proven
__declspec(align(16)) struct data_1403f54c0 data_1403f54c0;
unsigned __int8 byte_1403f59c8[88]; // its end is not proven
__int64 qword_1403f6240;
__int64 qword_1403f6248;
__int64 qword_1403f6ad0;
unsigned __int8 byte_1403f6d4a;
__declspec(align(16)) struct data_1403f6d50 data_1403f6d50;
#pragma pack(pop)


// called before main: the constructors of the variables of the program
#pragma section(".CRT$XCU", read)
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_1)(void) = (void (__cdecl *)(void))sub_140001060;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_1")
#else
#pragma comment(linker, "/include:startup_1")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_2)(void) = (void (__cdecl *)(void))sub_140001054;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_2")
#else
#pragma comment(linker, "/include:startup_2")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_3)(void) = (void (__cdecl *)(void))sub_140001db8;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_3")
#else
#pragma comment(linker, "/include:startup_3")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_4)(void) = (void (__cdecl *)(void))sub_140001f68;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_4")
#else
#pragma comment(linker, "/include:startup_4")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_5)(void) = (void (__cdecl *)(void))sub_140001f74;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_5")
#else
#pragma comment(linker, "/include:startup_5")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_7)(void) = (void (__cdecl *)(void))sub_14000208c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_7")
#else
#pragma comment(linker, "/include:startup_7")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_8)(void) = (void (__cdecl *)(void))sub_140001000;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_8")
#else
#pragma comment(linker, "/include:startup_8")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_9)(void) = (void (__cdecl *)(void))sub_14000103c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_9")
#else
#pragma comment(linker, "/include:startup_9")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_10)(void) = (void (__cdecl *)(void))sub_140001048;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_10")
#else
#pragma comment(linker, "/include:startup_10")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_11)(void) = (void (__cdecl *)(void))sub_140001030;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_11")
#else
#pragma comment(linker, "/include:startup_11")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_12)(void) = (void (__cdecl *)(void))sub_140001158;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_12")
#else
#pragma comment(linker, "/include:startup_12")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_20)(void) = (void (__cdecl *)(void))sub_140001164;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_20")
#else
#pragma comment(linker, "/include:startup_20")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_24)(void) = (void (__cdecl *)(void))sub_140001220;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_24")
#else
#pragma comment(linker, "/include:startup_24")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_25)(void) = (void (__cdecl *)(void))sub_14000122c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_25")
#else
#pragma comment(linker, "/include:startup_25")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_26)(void) = (void (__cdecl *)(void))sub_140001240;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_26")
#else
#pragma comment(linker, "/include:startup_26")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_27)(void) = (void (__cdecl *)(void))sub_14000124c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_27")
#else
#pragma comment(linker, "/include:startup_27")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_28)(void) = (void (__cdecl *)(void))sub_140001258;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_28")
#else
#pragma comment(linker, "/include:startup_28")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_29)(void) = (void (__cdecl *)(void))sub_140001264;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_29")
#else
#pragma comment(linker, "/include:startup_29")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_31)(void) = (void (__cdecl *)(void))sub_14000128c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_31")
#else
#pragma comment(linker, "/include:startup_31")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_32)(void) = (void (__cdecl *)(void))sub_140001298;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_32")
#else
#pragma comment(linker, "/include:startup_32")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_37)(void) = (void (__cdecl *)(void))sub_1400013c0;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_37")
#else
#pragma comment(linker, "/include:startup_37")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_52)(void) = (void (__cdecl *)(void))sub_14000148c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_52")
#else
#pragma comment(linker, "/include:startup_52")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_53)(void) = (void (__cdecl *)(void))sub_1400013e8;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_53")
#else
#pragma comment(linker, "/include:startup_53")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_54)(void) = (void (__cdecl *)(void))sub_14000152c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_54")
#else
#pragma comment(linker, "/include:startup_54")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_55)(void) = (void (__cdecl *)(void))sub_14000141c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_55")
#else
#pragma comment(linker, "/include:startup_55")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_56)(void) = (void (__cdecl *)(void))sub_140001444;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_56")
#else
#pragma comment(linker, "/include:startup_56")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_57)(void) = (void (__cdecl *)(void))sub_140001504;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_57")
#else
#pragma comment(linker, "/include:startup_57")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_58)(void) = (void (__cdecl *)(void))sub_1400014b4;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_58")
#else
#pragma comment(linker, "/include:startup_58")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_59)(void) = (void (__cdecl *)(void))sub_1400014dc;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_59")
#else
#pragma comment(linker, "/include:startup_59")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_60)(void) = (void (__cdecl *)(void))sub_140001410;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_60")
#else
#pragma comment(linker, "/include:startup_60")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_61)(void) = (void (__cdecl *)(void))sub_140001580;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_61")
#else
#pragma comment(linker, "/include:startup_61")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_62)(void) = (void (__cdecl *)(void))sub_140001574;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_62")
#else
#pragma comment(linker, "/include:startup_62")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_64)(void) = (void (__cdecl *)(void))sub_1400016c0;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_64")
#else
#pragma comment(linker, "/include:startup_64")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_70)(void) = (void (__cdecl *)(void))sub_140001780;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_70")
#else
#pragma comment(linker, "/include:startup_70")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_71)(void) = (void (__cdecl *)(void))sub_14000178c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_71")
#else
#pragma comment(linker, "/include:startup_71")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_72)(void) = (void (__cdecl *)(void))sub_1400017b4;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_72")
#else
#pragma comment(linker, "/include:startup_72")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_79)(void) = (void (__cdecl *)(void))sub_1400017c0;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_79")
#else
#pragma comment(linker, "/include:startup_79")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_81)(void) = (void (__cdecl *)(void))sub_1400018b8;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_81")
#else
#pragma comment(linker, "/include:startup_81")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_82)(void) = (void (__cdecl *)(void))sub_1400018e0;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_82")
#else
#pragma comment(linker, "/include:startup_82")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_83)(void) = (void (__cdecl *)(void))sub_140001908;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_83")
#else
#pragma comment(linker, "/include:startup_83")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_84)(void) = (void (__cdecl *)(void))sub_140001930;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_84")
#else
#pragma comment(linker, "/include:startup_84")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_85)(void) = (void (__cdecl *)(void))sub_140001958;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_85")
#else
#pragma comment(linker, "/include:startup_85")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_86)(void) = (void (__cdecl *)(void))sub_140001890;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_86")
#else
#pragma comment(linker, "/include:startup_86")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_88)(void) = (void (__cdecl *)(void))sub_14000199c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_88")
#else
#pragma comment(linker, "/include:startup_88")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_89)(void) = (void (__cdecl *)(void))sub_1400019c0;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_89")
#else
#pragma comment(linker, "/include:startup_89")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_90)(void) = (void (__cdecl *)(void))sub_1400019b4;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_90")
#else
#pragma comment(linker, "/include:startup_90")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_91)(void) = (void (__cdecl *)(void))sub_1400019a8;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_91")
#else
#pragma comment(linker, "/include:startup_91")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_92)(void) = (void (__cdecl *)(void))sub_1400019cc;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_92")
#else
#pragma comment(linker, "/include:startup_92")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_93)(void) = (void (__cdecl *)(void))sub_140001a00;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_93")
#else
#pragma comment(linker, "/include:startup_93")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_95)(void) = (void (__cdecl *)(void))sub_140001a0c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_95")
#else
#pragma comment(linker, "/include:startup_95")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_96)(void) = (void (__cdecl *)(void))sub_140001a18;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_96")
#else
#pragma comment(linker, "/include:startup_96")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_97)(void) = (void (__cdecl *)(void))sub_140001a70;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_97")
#else
#pragma comment(linker, "/include:startup_97")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_99)(void) = (void (__cdecl *)(void))sub_140001a9c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_99")
#else
#pragma comment(linker, "/include:startup_99")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_101)(void) = (void (__cdecl *)(void))sub_140001b28;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_101")
#else
#pragma comment(linker, "/include:startup_101")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_102)(void) = (void (__cdecl *)(void))sub_140001b00;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_102")
#else
#pragma comment(linker, "/include:startup_102")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_103)(void) = (void (__cdecl *)(void))sub_140001af4;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_103")
#else
#pragma comment(linker, "/include:startup_103")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_106)(void) = (void (__cdecl *)(void))sub_140001b70;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_106")
#else
#pragma comment(linker, "/include:startup_106")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_107)(void) = (void (__cdecl *)(void))sub_140001b7c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_107")
#else
#pragma comment(linker, "/include:startup_107")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_108)(void) = (void (__cdecl *)(void))sub_140001b88;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_108")
#else
#pragma comment(linker, "/include:startup_108")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_109)(void) = (void (__cdecl *)(void))sub_140001b94;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_109")
#else
#pragma comment(linker, "/include:startup_109")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_110)(void) = (void (__cdecl *)(void))sub_140001ba0;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_110")
#else
#pragma comment(linker, "/include:startup_110")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_111)(void) = (void (__cdecl *)(void))sub_140001bac;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_111")
#else
#pragma comment(linker, "/include:startup_111")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_112)(void) = (void (__cdecl *)(void))sub_140001bb8;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_112")
#else
#pragma comment(linker, "/include:startup_112")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_113)(void) = (void (__cdecl *)(void))sub_140001bc4;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_113")
#else
#pragma comment(linker, "/include:startup_113")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_114)(void) = (void (__cdecl *)(void))sub_140001bd0;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_114")
#else
#pragma comment(linker, "/include:startup_114")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_115)(void) = (void (__cdecl *)(void))sub_140001bdc;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_115")
#else
#pragma comment(linker, "/include:startup_115")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_117)(void) = (void (__cdecl *)(void))sub_140001c04;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_117")
#else
#pragma comment(linker, "/include:startup_117")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_118)(void) = (void (__cdecl *)(void))sub_140001c74;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_118")
#else
#pragma comment(linker, "/include:startup_118")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_119)(void) = (void (__cdecl *)(void))sub_140001c1c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_119")
#else
#pragma comment(linker, "/include:startup_119")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_120)(void) = (void (__cdecl *)(void))sub_140001c10;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_120")
#else
#pragma comment(linker, "/include:startup_120")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_121)(void) = (void (__cdecl *)(void))sub_140001c80;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_121")
#else
#pragma comment(linker, "/include:startup_121")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_122)(void) = (void (__cdecl *)(void))sub_140001c8c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_122")
#else
#pragma comment(linker, "/include:startup_122")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_123)(void) = (void (__cdecl *)(void))sub_140001c98;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_123")
#else
#pragma comment(linker, "/include:startup_123")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_124)(void) = (void (__cdecl *)(void))sub_140001ca4;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_124")
#else
#pragma comment(linker, "/include:startup_124")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_125)(void) = (void (__cdecl *)(void))sub_140001d14;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_125")
#else
#pragma comment(linker, "/include:startup_125")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_126)(void) = (void (__cdecl *)(void))sub_140001cb0;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_126")
#else
#pragma comment(linker, "/include:startup_126")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_127)(void) = (void (__cdecl *)(void))sub_140001d08;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_127")
#else
#pragma comment(linker, "/include:startup_127")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_128)(void) = (void (__cdecl *)(void))sub_140001d20;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_128")
#else
#pragma comment(linker, "/include:startup_128")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_130)(void) = (void (__cdecl *)(void))sub_140001d78;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_130")
#else
#pragma comment(linker, "/include:startup_130")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_133)(void) = (void (__cdecl *)(void))sub_140001da0;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_133")
#else
#pragma comment(linker, "/include:startup_133")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_134)(void) = (void (__cdecl *)(void))sub_140001dac;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_134")
#else
#pragma comment(linker, "/include:startup_134")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_135)(void) = (void (__cdecl *)(void))sub_140001dc4;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_135")
#else
#pragma comment(linker, "/include:startup_135")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_137)(void) = (void (__cdecl *)(void))sub_140001dec;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_137")
#else
#pragma comment(linker, "/include:startup_137")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_138)(void) = (void (__cdecl *)(void))sub_140001df8;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_138")
#else
#pragma comment(linker, "/include:startup_138")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_139)(void) = (void (__cdecl *)(void))sub_140001e04;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_139")
#else
#pragma comment(linker, "/include:startup_139")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_140)(void) = (void (__cdecl *)(void))sub_140001e10;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_140")
#else
#pragma comment(linker, "/include:startup_140")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_141)(void) = (void (__cdecl *)(void))sub_140001e1c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_141")
#else
#pragma comment(linker, "/include:startup_141")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_148)(void) = (void (__cdecl *)(void))sub_140001edc;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_148")
#else
#pragma comment(linker, "/include:startup_148")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_150)(void) = (void (__cdecl *)(void))sub_140001f04;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_150")
#else
#pragma comment(linker, "/include:startup_150")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_151)(void) = (void (__cdecl *)(void))sub_140001f5c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_151")
#else
#pragma comment(linker, "/include:startup_151")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_152)(void) = (void (__cdecl *)(void))sub_140001f80;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_152")
#else
#pragma comment(linker, "/include:startup_152")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_153)(void) = (void (__cdecl *)(void))sub_140001ffc;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_153")
#else
#pragma comment(linker, "/include:startup_153")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_155)(void) = (void (__cdecl *)(void))sub_140002038;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_155")
#else
#pragma comment(linker, "/include:startup_155")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_156)(void) = (void (__cdecl *)(void))sub_140002020;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_156")
#else
#pragma comment(linker, "/include:startup_156")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_157)(void) = (void (__cdecl *)(void))sub_14000202c;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_157")
#else
#pragma comment(linker, "/include:startup_157")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_158)(void) = (void (__cdecl *)(void))sub_140002014;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_158")
#else
#pragma comment(linker, "/include:startup_158")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_159)(void) = (void (__cdecl *)(void))sub_140002008;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_159")
#else
#pragma comment(linker, "/include:startup_159")
#endif
__declspec(allocate(".CRT$XCU")) void (__cdecl *const startup_161)(void) = (void (__cdecl *)(void))sub_140002060;
#ifdef _M_IX86
#pragma comment(linker, "/include:_startup_161")
#else
#pragma comment(linker, "/include:startup_161")
#endif
// function at 0x1000, read from the machine it runs on

void sub_140001000(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  sub_140190418(&qword_1403ebc40, 0);
  qword_1403ebc40[0] = (__int64)&off_14034be40;
  atexit(sub_1403488e0);
  return;
}

// function at 0x122c, read from the machine it runs on

void sub_14000122c(void)
{
  int v1;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = _AfxInitDBCS();
  dword_1403ef990 = v1;
  return;
}

// function at 0x13e8, read from the machine it runs on

void sub_1400013e8(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f08f0, 1);
  atexit(sub_140348b10);
  return;
}

// function at 0x141c, read from the machine it runs on

void sub_14000141c(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f0c30, 1);
  atexit(sub_140348b28);
  return;
}

// function at 0x1444, read from the machine it runs on

void sub_140001444(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f0dd0, 1);
  atexit(sub_140348b34);
  return;
}

// function at 0x148c, read from the machine it runs on

void sub_14000148c(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f0750, 1);
  atexit(sub_140348b4c);
  return;
}

// function at 0x14b4, read from the machine it runs on

void sub_1400014b4(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f1110, 1);
  atexit(sub_140348b58);
  return;
}

// function at 0x14dc, read from the machine it runs on

void sub_1400014dc(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f12b0, 1);
  atexit(sub_140348b64);
  return;
}

// function at 0x1504, read from the machine it runs on

void sub_140001504(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f0f70, 1);
  atexit(sub_140348b70);
  return;
}

// function at 0x152c, read from the machine it runs on

void sub_14000152c(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f0a90, 1);
  atexit(sub_140348b7c);
  return;
}

// function at 0x178c, read from the machine it runs on

void sub_14000178c(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f16a0, 1);
  atexit(sub_140348c58);
  return;
}

// function at 0x1890, read from the machine it runs on

void sub_140001890(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f2240, 1);
  atexit(sub_140348c70);
  return;
}

// function at 0x18b8, read from the machine it runs on

void sub_1400018b8(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f1a20, 1);
  atexit(sub_140348c7c);
  return;
}

// function at 0x18e0, read from the machine it runs on

void sub_1400018e0(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f1bc0, 1);
  atexit(sub_140348c88);
  return;
}

// function at 0x1908, read from the machine it runs on

void sub_140001908(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f1d60, 1);
  atexit(sub_140348c94);
  return;
}

// function at 0x1930, read from the machine it runs on

void sub_140001930(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f1f00, 1);
  atexit(sub_140348ca0);
  return;
}

// function at 0x1958, read from the machine it runs on

void sub_140001958(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  CMFCToolBarImages_CMFCToolBarImages_1d63ac(&byte_1403f20a0, 1);
  atexit(sub_140348cac);
  return;
}

// function at 0x1a18, read from the machine it runs on

void sub_140001a18(void)
{
  void **v1;
  __int64 v2;
  __int64 v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_14017e8e0();
  if (v1 == (void **)0x0) {
    // never ran
    ATL_AtlThrowImpl(-0x7fffbffb);
  }
  v2 = *(__int64 *)((__int64)*v1 + 0x18);
  _guard_check_icall();
  v3 = (*(code *)v2)(v1);
  qword_1403f27b0 = v3 + 24;
  atexit(sub_140348cd0);
  return;
}

// function at 0x1a9c, read from the machine it runs on

void sub_140001a9c(void)
{
  void **v1;
  __int64 v2;
  __int64 v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_14017e8e0();
  if (v1 == (void **)0x0) {
    // never ran
    ATL_AtlThrowImpl(-0x7fffbffb);
  }
  v2 = *(__int64 *)((__int64)*v1 + 0x18);
  _guard_check_icall();
  v3 = (*(code *)v2)(v1);
  qword_1403f2b98 = v3 + 24;
  atexit(sub_140348d48);
  return;
}

// function at 0x1c1c, read from the machine it runs on

void sub_140001c1c(void)
{
  void **v1;
  __int64 v2;
  __int64 v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_14017e8e0();
  if (v1 == (void **)0x0) {
    // never ran
    ATL_AtlThrowImpl(-0x7fffbffb);
  }
  v2 = *(__int64 *)((__int64)*v1 + 0x18);
  _guard_check_icall();
  v3 = (*(code *)v2)(v1);
  qword_1403f39f8 = v3 + 24;
  atexit(sub_140348e94);
  return;
}

// function at 0x1cb0, read from the machine it runs on

void sub_140001cb0(void)
{
  void **v1;
  __int64 v2;
  __int64 v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_14017e8e0();
  if (v1 == (void **)0x0) {
    // never ran
    ATL_AtlThrowImpl(-0x7fffbffb);
  }
  v2 = *(__int64 *)((__int64)*v1 + 0x18);
  _guard_check_icall();
  v3 = (*(code *)v2)(v1);
  qword_1403f3dd0 = v3 + 24;
  atexit(sub_140348f14);
  return;
}

// function at 0x1f04, read from the machine it runs on

void sub_140001f04(void)
{
  void **v1;
  __int64 v2;
  __int64 v3;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_14017e8e0();
  if (v1 == (void **)0x0) {
    // never ran
    ATL_AtlThrowImpl(-0x7fffbffb);
  }
  v2 = *(__int64 *)((__int64)*v1 + 0x18);
  _guard_check_icall();
  v3 = (*(code *)v2)(v1);
  qword_1403f4dd8 = v3 + 24;
  atexit(sub_140349090);
  return;
}

// function at 0x208c, read from the machine it runs on

void sub_14000208c(void)
{
  struct_138 *v1;
  int v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = AfxGetModuleState();
  v1->f_28 = 0;
  sub_14033933c(-3);
  v2 = atexit(AfxTermDllState);
  byte_1403f6d4a = (unsigned __int8)v2;
  return;
}

// function at 0x2520, read from the machine it runs on

void sub_140002520(void **a1, __int64 a2)
{
  unsigned __int8 *v1;
  void **v2;
  int v3;
  void **v4;
  __int64 *v5;
  struct_140 *v6;
  int v7;
  int v8;
  void **v9;
  void **v10;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = (_BYTE *)*a1;
  v2 = (void **)*(void **)(v1 - 24);
  v3 = *(int *)(v1 - 16);
  v4 = (void **)(*(code *)*(__int64 *)((__int64)*v2 + 0x20))(v2, a2);
  v5 = (__int64 *)*v4;
  v6 = (struct_140 *)(*(code *)*v5)(v4,(unsigned __int64)(unsigned int)a2, 1, v5);
  if (v6 == (struct_140 *)0x0) {
    // never ran
    ATL_CSimpleStringT_ThrowMemoryException();
  }
  v7 = min(v3,(int)a2) + 1;
  sub_140002b20((int *)((__int64)v6 + 0x18),(__int64)v7, v1,(__int64)v7);
  v6->f_8 = v3;
  v8 = _InterlockedExchangeAdd((int *)(v1 - 8),-1);
  if (v8 < 2) {
    // never ran
    v9 = (void **)(v1 - 24);
    v10 = (void **)*v9;
    (*(code *)*(__int64 *)((__int64)*v10 + 8))(v10, v9);
  }
  *a1 = (void *)((__int64)v6 + 0x18);
  return;
}

// function at 0x2b10, read from the machine it runs on

__int64 sub_140002b10(_QWORD a1, _QWORD a2, _QWORD a3)
{

  return InitializeCriticalSectionEx(a1, a2, a3);
}

// function at 0x2b20, read from the machine it runs on

__int64 sub_140002b20(void *a1, unsigned __int64 a2, void *a3, unsigned __int64 a4)
{
  int *v1;
  int *v2;

  if (a4 == 0) {
    return 0;
  }
  if (a1 != (void *)0x0) {
    if (a3 != (void *)0x0 && a2 >= a4) {
      memcpy(a1, a3, a4);
      return 0;
    }
    memset(a1, 0, a2);
    if (a3 != (void *)0x0) {
      // never ran
      if (a2 >= a4) {
        return 22;
      }
      v1 = _errno();
      *v1 = 34;
      _invalid_parameter_noinfo();
      return 34;
    }
  }
  v2 = _errno();
  *v2 = 22;
  _invalid_parameter_noinfo();
  return 22;
}

// function at 0x2cb0, read from the machine it runs on
// a way not written: it writes at a place no argument leads to, at 0x2cc2
// a way not written: it depends on where its stack is
// UNRECOVERED
// function at 0x179df0, read from the machine it runs on

void sub_140179df0(struct_144 *a1, _QWORD a2)
{
  __int64 *v1;
  void **v2;
  __int64 v3;
  struct_146 *v4;
  __int64 v5;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  CDialog_CDialog_18af5c(a1, 102, a2);
  a1->f_0 = &CSpellDlg__vtable;
  CStringArray_CStringArray((__int64 *)((__int64)a1 + 0x130));
  CStringArray_CStringArray((__int64 *)((__int64)a1 + 0x158));
  v1 = (__int64 *)&a1->f_180;
  CWnd_CWnd_18051c(v1);
  *v1 = (__int64)&CEdit__vtable;
  v2 = sub_14017e8e0();
  if (v2 == (void **)0x0) {
    // never ran
    ATL_AtlThrowImpl(-0x7fffbffb);
    __debugbreak();
  }
  v3 = (*(code *)*(__int64 *)((__int64)*v2 + 0x18))(v2, 0, 0, 0,-2LL);
  a1->f_268 = v3 + 24;
  ATL_CSimpleStringT_SetString_2a20((void **)&a1->f_268,&byte_14034b9f8, 0);
  AfxGetModuleState();
  v4 = AfxGetModuleState();
  v5 = LoadIconW(v4->f_18, 128);
  a1->f_270 = v5;
  return;
}

// function at 0x17a100, read from the machine it runs on

void sub_14017a100(void **a1, void **a2)
{

  DDX_Control(a2, 1000, a1 + 48);
  sub_14017f508(a2, 1000, a1 + 77);
  return;
}

// function at 0x17a860, read from the machine it runs on

__int64 sub_14017a860(struct_147 *a1)
{
  __int64 v1;
  struct_149 *v2;
  void **v3;
  unsigned __int8 *v4;
  unsigned __int8 *v5;
  __int64 v6;
  int v7;
  void **v8;
  void **v9;
  void **v10;
  void **v11;
  void *auStack_res8 [4];

  // when an exception passes through it, what it destroys is not written
  CDialog_OnInitDialog(a1);
  v1 = GetSystemMenu(a1->f_40, 0);
  v2 = CMenu_FromHandle(v1);
  if (v2 != (struct_149 *)0x0) {
    v3 = sub_14017e8e0();
    if (v3 == (void **)0x0) {
      // never ran
      ATL_AtlThrowImpl(-0x7fffbffb);
      __debugbreak();
    }
    v4 = (_BYTE *)(*(code *)*(__int64 *)((__int64)*v3 + 0x18))(v3, 0, 0, 0,-2LL);
    v5 = v4 + 24;
    auStack_res8[0] = (void *)v5;
    v6 = AfxFindStringResourceHandle();
    if (v6 != 0) {
      ATL_CStringT_LoadStringA(auStack_res8, v6, 101);
      v5 = (_BYTE *)auStack_res8[0];
    }
    if (*(int *)(v5 - 16) != 0) {
      AppendMenuA(v2->f_8, 2048, 0, 0);
      AppendMenuA(v2->f_8, 0, 16, v5);
    }
    v7 = _InterlockedExchangeAdd((int *)(v5 - 8),-1);
    if (v7 < 2) {
      v8 = (void **)(v5 - 24);
      v9 = (void **)*v8;
      (*(code *)*(__int64 *)((__int64)*v9 + 8))(v9, v8, 0, 0,-2LL);
    }
  }
  SendMessageA(a1->f_40, 128, 1, a1->f_270);
  SendMessageA(a1->f_40, 128, 0, a1->f_270);
  SendMessageA(a1->f_1c0, 197, 1024000, 0);
  CWnd_SetWindowTextA((void **)((__int64)a1 + 0x180),"An error occurred. Please close the application and try again.");
  SendMessageA(a1->f_1c0, 207, 1, 0);
  v10 = CWnd_GetDlgItem_18a6b8(a1, 1001);
  CWnd_EnableWindow(v10, 0);
  v11 = CWnd_GetDlgItem_18a6b8(a1, 1014);
  CWnd_EnableWindow(v11, 0);
  return 1;
}

// function at 0x17aa90, read from the machine it runs on

void sub_14017aa90(struct_152 *a1)
{
  typedef struct {
    unsigned __int8 unknown_0[32];
    int f_20;
    int f_24;
    int f_28;
    int f_2c;
    unsigned __int8 unknown_30[8];
    __int64 f_38;
    unsigned __int8 unknown_40[96];
    __int64 f_a0;
    unsigned __int8 unknown_a8[16];
  } LocalFrame;
  __int64 v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  frame.f_a0 = qword_1403e6760 ^ (__int64)&frame;
  v1 = IsIconic(a1->f_40);
  if ((int)v1 == 0) {
    CDialog_OnPaint(a1);
    return;
  }
  CPaintDC_CPaintDC((void **)((__int64)&frame + 0x30), a1);
  SendMessageA(a1->f_40, 39, frame.f_38, 0);
  v2 = GetSystemMetrics(11);
  v3 = GetSystemMetrics(12);
  v4 = a1->f_40;
  *(__int64 *)((__int64)&frame + 0x20) = 0;
  *(__int64 *)((__int64)&frame + 0x28) = 0;
  GetClientRect(v4,(void *)&frame.f_20);
  DrawIcon(frame.f_38,(unsigned __int64)(unsigned int)((frame.f_28 - frame.f_20 - (int)v2 + 1) / 2),(unsigned __int64)(unsigned int)((frame.f_2c - frame.f_24 - (int)v3 + 1) / 2), a1->f_270);
  CPaintDC_destroy_CPaintDC((void **)((__int64)&frame + 0x30));
  return;
}

// function at 0x17e350, read from the machine it runs on

__int64 sub_14017e350(void)
{

  return (__int64)&byte_1403ebdc8;
}

// function at 0x17e8e0, read from the machine it runs on

__int64 sub_14017e8e0(void)
{

  return (__int64)&off_1403e51f0;
}

// function at 0x17e960, read from the machine it runs on

__int64 sub_14017e960(_QWORD a1)
{

  return a1;
}

// function at 0x17f508, read from the machine it runs on

void sub_14017f508(struct_153 *a1, _QWORD a2, void **a3)
{
  __int64 v1;
  __int64 v2;
  int *v3;
  int v4;
  int *v5;
  unsigned __int8 *v6;
  int v7;
  __int64 v8;
  int *v9;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = CDataExchange_PrepareCtrl(a1, a2);
  a1->f_14 = 1;
  if (a1->f_0 == 0) {
    AfxSetWindowText(v1,(char *)*a3);
    return;
  }
  v2 = GetWindowTextLengthA(v1);
  if ((int)v2 < 0) {
    // never ran
    ATL_AtlThrowImpl(-0x7ff8ffa9);
    __debugbreak();
  }
  v3 = (int *)*a3;
  v4 = 1 - v3[-2] | v3[-3] - (int)v2;
  if (v4 < 0) {
    // never ran
    ATL_CSimpleStringT_PrepareWrite2_2970(a3,(int)v2);
  }
  v5 = (int *)*a3;
  if (v5[-3] < (int)v2) {
    // never ran
    ATL_AtlThrowImpl(-0x7ff8ffa9);
  }
  v5[-4] = (int)v2;
  *(_BYTE *)((int)v2 + (__int64)*a3) = 0;
  GetWindowTextA(v1, v5,(unsigned __int64)((unsigned int)v2 + 1));
  v6 = (_BYTE *)*a3;
  if (v6 == (_BYTE *)0x0) {
    v7 = 0;
  }
  else {
    // never ran
    v8 = strnlen((char *)v6,(__int64)*(int *)(v6 - 12));
    if ((int)v8 < 0) {
      goto LABEL_14017f5db;
    }
    v7 = (int)v8;
  }
  v9 = (int *)*a3;
  if (v9[-3] >= v7) {
    // never ran
    v9[-4] = v7;
    *(_BYTE *)(v7 + (__int64)*a3) = 0;
    return;
  }
LABEL_14017f5db:
  ATL_AtlThrowImpl(-0x7ff8ffa9);
  __debugbreak();
}

// function at 0x17f7f0, read from the machine it runs on

__int64 sub_14017f7f0(void)
{

  return (__int64)&byte_1403ebde0;
}

// function at 0x189ecc, read from the machine it runs on

__int64 sub_140189ecc(_QWORD a1, _QWORD a2, _QWORD a3)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  unsigned int v6;
  __int64 local_res20;

  // when an exception passes through it, what it destroys is not written
  local_res20 = 0;
  if (dword_1403ebdec != 0) {
    // never ran
    OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
    if (dword_1403ebdec != 0) {
      goto LABEL_140189f1f;
    }
  }
  v1 = WinbaseIsolationAwarePrivatetRgzlnPgpgk();
  if (v1 == 0) {
    return 0;
  }
LABEL_140189f1f:
  v2 = ActivateActCtx(qword_1403e5228,&local_res20);
  if ((int)v2 != 0) {
    v3 = GetClassInfoExA(a1, a2, a3);
    if ((int)v3 == 0) {
      v4 = GetLastError();
      v5 = 1;
      v6 = (int)v4;
    }
    else {
      v5 = 0;
      v6 = 0;
    }
    DeactivateActCtx(0, local_res20);
    if (v5 != 0) {
      // never ran
      SetLastError((unsigned __int64)v6);
    }
    return (unsigned int)v3;
  }
  return 0;
}

// function at 0x18b1fc, read from the machine it runs on

__int64 sub_14018b1fc(struct_154 *a1)
{
  struct_156 *v1;
  __int64 v2;
  struct_155 *v3;
  __int64 v4;
  __int64 v5;
  unsigned int v6;
  unsigned __int16 v7;
  unsigned __int16 v8;
  unsigned int v9;

  // no call of it is known and it sets rdx before it returns: a second value it may give back is not written
  v1 = a1->f_100;
  v2 = a1->f_f8;
  if (a1->f_f0 != 0) {
    v3 = AfxGetModuleState();
    v4 = v3->f_18;
    v5 = FindResourceA(v4, a1->f_f0, 5);
    v2 = LoadResource(v4, v5);
  }
  if (v2 != 0) {
    v1 = (struct_156 *)LockResource(v2);
  }
  if (v1 == (struct_156 *)0x0) {
    v6 = 1;
  }
  else {
    if (*(_WORD *)((__int64)v1 + 2) == 0xffff) {
      v7 = v1->f_14;
      v8 = v1->f_12;
      v1 = (struct_156 *)&v1->f_c;
    }
    else {
      // never ran
      v7 = v1->f_c;
      v8 = v1->f_a;
    }
    v9 = (unsigned int)v1->f_0;
    if ((v9 & 1) == 0 && (v9 & 0x800) == 0 && (v9 & 0x1000) == 0 && (v8 == 0 && v7 == 0)) {
      v6 = 1;
    }
    else {
      v6 = 0;
    }
  }
  if (a1->f_f0 == 0) {
    return v6;
  }
  FreeResource(v2);
  return v6;
}

// function at 0x18c1c8, read from the machine it runs on

__int64 sub_14018c1c8(_QWORD a1, _QWORD a2, _QWORD a3, _QWORD a4, _QWORD a5)
{
  int v1;
  __int64 v2;
  __int64 v3;
  __int64 v4;
  int v5;
  unsigned int v6;
  struct_157 var_18;

  // when an exception passes through it, what it destroys is not written
  var_18.f_8 = 0;
  var_18.f_0 = 0;
  if (dword_1403ebdec != 0) {
    // never ran
    OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
    if (dword_1403ebdec != 0) {
      goto LABEL_14018c223;
    }
  }
  v1 = WinbaseIsolationAwarePrivatetRgzlnPgpgk();
  if (v1 == 0) {
    return 0;
  }
LABEL_14018c223:
  v2 = ActivateActCtx(qword_1403e5228,&var_18);
  if ((int)v2 != 0) {
    v3 = CreateDialogIndirectParamA(a1, a2, a3, a4, a5);
    var_18.f_8 = v3;
    if (v3 == 0) {
      v4 = GetLastError();
      v5 = 1;
      v6 = (int)v4;
    }
    else {
      v5 = 0;
      v6 = 0;
    }
    DeactivateActCtx(0, var_18.f_0);
    if (v5 != 0) {
      // never ran
      SetLastError((unsigned __int64)v6);
    }
    return v3;
  }
  return 0;
}

// function at 0x190418, read from the machine it runs on
// a way not written: it depends on what nobody knows
// UNRECOVERED
// function at 0x191de4, read from the machine it runs on

__int64 sub_140191de4(struct_163 *a1)
{
  void **v1;
  __int64 v2;
  struct_164 *v3;
  __int64 v4;
  unsigned int v5;
  _BYTE auStack_res8 [32];

  *(__int64 *)((__int64)auStack_res8 + 0x18) = 0;
  *(int *)auStack_res8 = 0;
  *(int *)((__int64)auStack_res8 + 8) = 0;
  a1->f_148 = 0;
  *(int *)((__int64)auStack_res8 + 0x10) = 4;
  for (v1 = (void **)&off_1403e5390; *v1 != (void *)0x0; v1 += 2) {
    v2 = RegOpenKeyExA(-0x7fffffffLL,*v1, 0, 1,(__int64 *)((__int64)auStack_res8 + 0x18));
    if ((int)v2 == 0) {
      // never ran
      v3 = v1[1];
      while (true) {
        if (v3->f_0 == 0) {
          RegCloseKey(*(__int64 *)((__int64)auStack_res8 + 0x18));
          *(__int64 *)((__int64)auStack_res8 + 0x18) = 0;
          break;
        }
        v4 = RegQueryValueExA(*(__int64 *)((__int64)auStack_res8 + 0x18), v3->f_0, 0,(int *)((__int64)auStack_res8 + 8), auStack_res8,(int *)((__int64)auStack_res8 + 0x10));
        if ((int)v4 == 0 && *(int *)((__int64)auStack_res8 + 8) == 4) {
          v5 = (unsigned int)v3->f_8;
          if (*(int *)auStack_res8 == 0) {
            a1->f_148 &= ~v5;
          }
          else {
            a1->f_148 |= v5;
          }
        }
        *(int *)auStack_res8 = 0;
        *(int *)((__int64)auStack_res8 + 8) = 0;
        *(int *)((__int64)auStack_res8 + 0x10) = 4;
        v3 = (struct_164 *)&v3[1].f_0;
      }
    }
  }
  return 1;
}

// function at 0x193b0c, read from the machine it runs on

void sub_140193b0c(_QWORD a1, int a2)
{

  CWinApp_DoEnableModeless(a2);
  return;
}

// function at 0x1ce19c, read from the machine it runs on

void sub_1401ce19c(struct_166 *a1)
{
  typedef struct {
    unsigned __int8 unknown_0[48];
    __int64 f_30;
    unsigned __int8 unknown_38[16];
    __int64 f_48;
    int f_50;
    unsigned __int8 unknown_54[20];
    int f_68;
    unsigned __int8 unknown_6c[28];
    __int64 f_88;
    unsigned __int8 unknown_90[24];
  } LocalFrame;
  __int64 *v1;
  int v2;
  int v3;
  int v4;
  int v5;
  LocalFrame frame;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  // when an exception passes through it, what it destroys is not written
  frame.f_48 = -2;
  frame.f_88 = qword_1403e6760 ^ (__int64)&frame;
  CWindowDC_CWindowDC((void **)((__int64)&frame + 0x20), 0);
  v1 = CDC_SelectObject_198d60((void **)((__int64)&frame + 0x20),(__int64 *)((__int64)a1 + 0x1a8));
  if (v1 == (__int64 *)0x0) {
    // never ran
    AfxThrowInvalidArgException();
    __debugbreak();
  }
  GetTextMetricsA(frame.f_30,(int *)&frame.f_50);
  v2 = frame.f_50;
  v3 = v2 < 15 ? 2 : 5;
  a1->f_2a8 = v2 + v3;
  a1->f_2b0 = v3 + frame.f_68;
  CDC_SelectObject_198d60((void **)((__int64)&frame + 0x20),(__int64 *)((__int64)a1 + 0x208));
  GetTextMetricsA(frame.f_30,(int *)&frame.f_50);
  v4 = frame.f_50;
  v5 = v4 < 15 ? 2 : 5;
  a1->f_2ac = v4 + v5;
  a1->f_2b4 = frame.f_68 + v5;
  CDC_SelectObject_198d60((void **)((__int64)&frame + 0x20), v1);
  CWindowDC_destroy_CWindowDC((void **)((__int64)&frame + 0x20));
  return;
}

// function at 0x31f3ec, read from the machine it runs on

__int64 sub_14031f3ec(void)
{

  sub_14031fecc();
  return 0;
}

// function at 0x31f3fc, read from the machine it runs on

void sub_14031f3fc(void)
{
  int v1;

  __scrt_set_unhandled_exception_filter();
  v1 = _matherr();
  _set_new_mode(v1);
  return;
}

// function at 0x31f584, read from the machine it runs on

__int64 sub_14031f584(void)
{

  // how many arguments the function at 0x14031f418 takes could not be read: it is given what the registers hold
  __security_init_cookie();
  return __scrt_common_main_seh();
}

// function at 0x31fecc, read from the machine it runs on

void sub_14031fecc(void)
{
  __int64 *v1;
  __int64 *v2;

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  v1 = sub_14017e350();
  *v1 |= 4;
  v2 = sub_14017f7f0();
  *v2 |= 2;
  return;
}

// function at 0x31fef4, read from the machine it runs on

__int64 sub_14031fef4(void)
{

  return (__int64)&byte_1403f6d58;
}

// function at 0x31fefc, read from the machine it runs on

__int64 sub_14031fefc(void)
{

  return (__int64)&byte_1403f6d50;
}

// function at 0x32cd10, read from the machine it runs on

__int64 sub_14032cd10(void)
{
  __int64 v1;
  __int64 v2;

  v1 = GetCommandLineA();
  qword_1403f6240 = v1;
  v2 = GetCommandLineW();
  qword_1403f6248 = v2;
  return (unsigned __int64)v2 & 0xffffffffffffff00ULL | (unsigned __int64)1;
}

// function at 0x32edf4, read from the machine it runs on

__int64 sub_14032edf4(char *a1, char *a2)
{

  return (unsigned int)_mbsicoll_l(a1, a2, 0);
}

// function at 0x332344, read from the machine it runs on

__int64 sub_140332344(void)
{

  return 1;
}

// function at 0x336600, read from the machine it runs on

__int64 sub_140336600(void)
{
  __int64 v1;

  v1 = GetProcessHeap();
  qword_1403f6ad0 = v1;
  return (unsigned __int64)v1 & 0xffffffffffffff00ULL | (unsigned __int64)(unsigned __int8)(v1 != 0);
}

// function at 0x33933c, read from the machine it runs on

void sub_14033933c(int a1)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  setmbcp_internal(a1, 0);
  return;
}

// function at 0x33c714, read from the machine it runs on

__int64 sub_14033c714(void)
{

  return __acrt_initialize_multibyte() == 0;
}

// function at 0x33d328, read from the machine it runs on

__int64 sub_14033d328(_QWORD a1, _QWORD a2, _QWORD a3, int a4)
{

  return WinMain(a1, a2, a3, a4);
}

// function at 0x33d330, read from the machine it runs on

__int64 sub_14033d330(_QWORD a1, _QWORD a2, _QWORD a3, int a4)
{
  struct_169 *v1;
  struct_167 *v2;
  void **v3;
  int v4;
  unsigned int v5;
  __int64 v6;
  __int64 v7;
  __int64 v8;
  __int64 v9;
  void **v10;
  __int64 v11;
  __int64 v12;
  __int64 v13;

  v1 = AfxGetThread();
  v2 = AfxGetModuleState();
  v3 = v2->f_8;
  v4 = AfxWinInit(a1, a2, a3, a4);
  if (v4 == 0) {
    v5 = 0xffffffffU;
  }
  else {
    if (v3 != (void **)0x0) {
      v6 = *(__int64 *)((__int64)*v3 + 0x158);
      _guard_check_icall();
      v7 = (*(code *)v6)(v3);
      if ((int)v7 == 0) {
        v5 = 0xffffffffU;
        AfxWinTerm();
        return v5;
      }
    }
    v8 = (__int64)v1->f_0->f_a0;
    _guard_check_icall();
    v9 = (*(code *)v8)(v1);
    if ((int)v9 == 0) {
      // never ran
      v10 = v1->f_40;
      if (v10 != (void **)0x0) {
        v11 = *(__int64 *)((__int64)*v10 + 0xc0);
        _guard_check_icall();
        (*(code *)v11)(v10);
      }
      v12 = v1->f_0->f_d0;
    }
    else {
      // never ran
      v12 = v1->f_0->f_a8;
    }
    _guard_check_icall();
    v13 = (*(code *)v12)(v1);
    v5 = (int)v13;
  }
  AfxWinTerm();
  return v5;
}

// function at 0x1060, read from the machine it runs on

void sub_140001060(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348928);
  return;
}

// function at 0x1054, read from the machine it runs on

void sub_140001054(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_14034891c);
  return;
}

// function at 0x1db8, read from the machine it runs on

void sub_140001db8(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348fc0);
  return;
}

// function at 0x1f68, read from the machine it runs on

void sub_140001f68(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_1403490ec);
  return;
}

// function at 0x1f74, read from the machine it runs on

void sub_140001f74(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_1403490f8);
  return;
}

// function at 0x103c, read from the machine it runs on

void sub_14000103c(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_1403488fc);
  return;
}

// function at 0x1048, read from the machine it runs on

void sub_140001048(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_14034890c);
  return;
}

// function at 0x1030, read from the machine it runs on

void sub_140001030(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_1403488ec);
  return;
}

// function at 0x1158, read from the machine it runs on

void sub_140001158(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348964);
  return;
}

// function at 0x1164, read from the machine it runs on

void sub_140001164(void)
{

  AfxClassInit(&off_1403e5280);
  return;
}

// function at 0x1220, read from the machine it runs on

void sub_140001220(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348a24);
  return;
}

// function at 0x1240, read from the machine it runs on

void sub_140001240(void)
{

  AfxClassInit(&off_1403e5408);
  return;
}

// function at 0x124c, read from the machine it runs on

void sub_14000124c(void)
{

  AfxClassInit(&off_1403e5438);
  return;
}

// function at 0x1258, read from the machine it runs on

void sub_140001258(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348a30);
  return;
}

// function at 0x1264, read from the machine it runs on

void sub_140001264(void)
{

  AfxClassInit(&off_1403e5468);
  return;
}

// function at 0x128c, read from the machine it runs on

void sub_14000128c(void)
{

  AfxClassInit(&off_1403e5498);
  return;
}

// function at 0x1298, read from the machine it runs on

void sub_140001298(void)
{

  AfxClassInit(&off_1403e54d8);
  return;
}

// function at 0x13c0, read from the machine it runs on

void sub_1400013c0(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(dynamic_atexit_destructor_for_toolbarTerm);
  return;
}

// function at 0x1410, read from the machine it runs on

void sub_140001410(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348b1c);
  return;
}

// function at 0x1580, read from the machine it runs on

void sub_140001580(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348ba0);
  return;
}

// function at 0x1574, read from the machine it runs on

void sub_140001574(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348b94);
  return;
}

// function at 0x16c0, read from the machine it runs on

void sub_1400016c0(void)
{

  AfxClassInit(&off_1403e5688);
  return;
}

// function at 0x1780, read from the machine it runs on

void sub_140001780(void)
{

  AfxClassInit(&off_1403e56c8);
  return;
}

// function at 0x17b4, read from the machine it runs on

void sub_1400017b4(void)
{

  AfxClassInit(&off_1403e56f8);
  return;
}

// function at 0x17c0, read from the machine it runs on

void sub_1400017c0(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348c64);
  return;
}

// function at 0x199c, read from the machine it runs on

void sub_14000199c(void)
{

  AfxClassInit(&off_1403e58d8);
  return;
}

// function at 0x19c0, read from the machine it runs on

void sub_1400019c0(void)
{

  AfxClassInit(&off_1403e5970);
  return;
}

// function at 0x19b4, read from the machine it runs on

void sub_1400019b4(void)
{

  AfxClassInit(&off_1403e5908);
  return;
}

// function at 0x19a8, read from the machine it runs on

void sub_1400019a8(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348cb8);
  return;
}

// function at 0x19cc, read from the machine it runs on

void sub_1400019cc(void)
{

  AfxClassInit(&off_1403e59a8);
  return;
}

// function at 0x1a00, read from the machine it runs on

void sub_140001a00(void)
{

  AfxClassInit(&off_1403e5a20);
  return;
}

// function at 0x1a0c, read from the machine it runs on

void sub_140001a0c(void)
{

  AfxClassInit(&off_1403e5a50);
  return;
}

// function at 0x1a70, read from the machine it runs on

void sub_140001a70(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(dynamic_atexit_destructor_for_afxMenuHash);
  return;
}

// function at 0x1b28, read from the machine it runs on

void sub_140001b28(void)
{

  AfxClassInit(&off_1403e5b48);
  return;
}

// function at 0x1b00, read from the machine it runs on

void sub_140001b00(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348da4);
  return;
}

// function at 0x1af4, read from the machine it runs on

void sub_140001af4(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348d98);
  return;
}

// function at 0x1b70, read from the machine it runs on

void sub_140001b70(void)
{

  AfxClassInit(&off_1403e5bb0);
  return;
}

// function at 0x1b7c, read from the machine it runs on

void sub_140001b7c(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348e04);
  return;
}

// function at 0x1b88, read from the machine it runs on

void sub_140001b88(void)
{

  AfxClassInit(&off_1403e5bf0);
  return;
}

// function at 0x1b94, read from the machine it runs on

void sub_140001b94(void)
{

  AfxClassInit(&off_1403e5c20);
  return;
}

// function at 0x1ba0, read from the machine it runs on

void sub_140001ba0(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348e14);
  return;
}

// function at 0x1bac, read from the machine it runs on

void sub_140001bac(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348e20);
  return;
}

// function at 0x1bb8, read from the machine it runs on

void sub_140001bb8(void)
{

  AfxClassInit(&off_1403e5cc0);
  return;
}

// function at 0x1bc4, read from the machine it runs on

void sub_140001bc4(void)
{

  AfxClassInit(&off_1403e5cf8);
  return;
}

// function at 0x1bd0, read from the machine it runs on

void sub_140001bd0(void)
{

  AfxClassInit(&off_1403e5d28);
  return;
}

// function at 0x1bdc, read from the machine it runs on

void sub_140001bdc(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348e7c);
  return;
}

// function at 0x1c04, read from the machine it runs on

void sub_140001c04(void)
{

  AfxClassInit(&off_1403e5db0);
  return;
}

// function at 0x1c74, read from the machine it runs on

void sub_140001c74(void)
{

  AfxClassInit(&off_1403e5e20);
  return;
}

// function at 0x1c10, read from the machine it runs on

void sub_140001c10(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348e88);
  return;
}

// function at 0x1c80, read from the machine it runs on

void sub_140001c80(void)
{

  AfxClassInit(&off_1403e5e58);
  return;
}

// function at 0x1c8c, read from the machine it runs on

void sub_140001c8c(void)
{

  AfxClassInit(&off_1403e5ec8);
  return;
}

// function at 0x1c98, read from the machine it runs on

void sub_140001c98(void)
{

  AfxClassInit(&off_1403e5e98);
  return;
}

// function at 0x1ca4, read from the machine it runs on

void sub_140001ca4(void)
{

  AfxClassInit(&off_1403e5ef8);
  return;
}

// function at 0x1d14, read from the machine it runs on

void sub_140001d14(void)
{

  AfxClassInit(&off_1403e5f30);
  return;
}

// function at 0x1d08, read from the machine it runs on

void sub_140001d08(void)
{

  AfxClassInit(&off_1403e5f60);
  return;
}

// function at 0x1d20, read from the machine it runs on

void sub_140001d20(void)
{

  AfxClassInit(&off_1403e5f90);
  return;
}

// function at 0x1d78, read from the machine it runs on

void sub_140001d78(void)
{

  AfxClassInit(&off_1403e5fd8);
  return;
}

// function at 0x1da0, read from the machine it runs on

void sub_140001da0(void)
{

  AfxClassInit(&off_1403e6008);
  return;
}

// function at 0x1dac, read from the machine it runs on

void sub_140001dac(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348fb4);
  return;
}

// function at 0x1dc4, read from the machine it runs on

void sub_140001dc4(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348fcc);
  return;
}

// function at 0x1dec, read from the machine it runs on

void sub_140001dec(void)
{

  AfxClassInit(&off_1403e6078);
  return;
}

// function at 0x1df8, read from the machine it runs on

void sub_140001df8(void)
{

  AfxClassInit(&off_1403e60e0);
  return;
}

// function at 0x1e04, read from the machine it runs on

void sub_140001e04(void)
{

  AfxClassInit(&off_1403e6110);
  return;
}

// function at 0x1e10, read from the machine it runs on

void sub_140001e10(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140348fd8);
  return;
}

// function at 0x1e1c, read from the machine it runs on

void sub_140001e1c(void)
{

  AfxClassInit(&off_1403e6190);
  return;
}

// function at 0x1edc, read from the machine it runs on

void sub_140001edc(void)
{

  AfxClassInit(&off_1403e61f8);
  return;
}

// function at 0x1f5c, read from the machine it runs on

void sub_140001f5c(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_1403490e0);
  return;
}

// function at 0x1f80, read from the machine it runs on

void sub_140001f80(void)
{

  AfxClassInit(&off_1403e6278);
  return;
}

// function at 0x1ffc, read from the machine it runs on

void sub_140001ffc(void)
{

  // in the run, nobody used what it leaves in rax or xmm0 when it comes back: it is not said here
  atexit(sub_140349134);
  return;
}

// function at 0x2038, read from the machine it runs on

void sub_140002038(void)
{

  AfxClassInit(&off_1403e6340);
  return;
}

// function at 0x2020, read from the machine it runs on

void sub_140002020(void)
{

  AfxClassInit(&off_1403e6370);
  return;
}

// function at 0x202c, read from the machine it runs on

void sub_14000202c(void)
{

  AfxClassInit(&off_1403e63a0);
  return;
}

// function at 0x2014, read from the machine it runs on

void sub_140002014(void)
{

  AfxClassInit(&off_1403e62e0);
  return;
}

// function at 0x2008, read from the machine it runs on

void sub_140002008(void)
{

  AfxClassInit(&off_1403e6310);
  return;
}

// function at 0x2060, read from the machine it runs on

void sub_140002060(void)
{

  OLE_DATA_OLE_DATA(&byte_1403f59c8);
  return;
}

// function at 0x348cd0, read from the machine it runs on

__int64 sub_140348cd0(void)
{
  unsigned __int8 *v1;
  int v2;
  void **v3;
  void **v4;
  __int64 v5;

  v1 = (_BYTE *)(*(void **)&qword_1403f27b0);
  v2 = _InterlockedExchangeAdd((int *)(v1 - 8),-1);
  if (v2 >= 2) {
    return (unsigned __int64)((unsigned int)v2 - 1);
  }
  v3 = (void **)(v1 - 24);
  v4 = (void **)*v3;
  v5 = *(__int64 *)((__int64)*v4 + 8);
  _guard_check_icall();
  return (*(code *)v5)(v4, v3);
}

// function at 0x348d48, read from the machine it runs on

__int64 sub_140348d48(void)
{
  unsigned __int8 *v1;
  int v2;
  void **v3;
  void **v4;
  __int64 v5;

  v1 = (_BYTE *)(*(void **)&qword_1403f2b98);
  v2 = _InterlockedExchangeAdd((int *)(v1 - 8),-1);
  if (v2 >= 2) {
    return (unsigned __int64)((unsigned int)v2 - 1);
  }
  v3 = (void **)(v1 - 24);
  v4 = (void **)*v3;
  v5 = *(__int64 *)((__int64)*v4 + 8);
  _guard_check_icall();
  return (*(code *)v5)(v4, v3);
}

// function at 0x348e94, read from the machine it runs on

__int64 sub_140348e94(void)
{
  unsigned __int8 *v1;
  int v2;
  void **v3;
  void **v4;
  __int64 v5;

  v1 = (_BYTE *)(*(void **)&qword_1403f39f8);
  v2 = _InterlockedExchangeAdd((int *)(v1 - 8),-1);
  if (v2 >= 2) {
    return (unsigned __int64)((unsigned int)v2 - 1);
  }
  v3 = (void **)(v1 - 24);
  v4 = (void **)*v3;
  v5 = *(__int64 *)((__int64)*v4 + 8);
  _guard_check_icall();
  return (*(code *)v5)(v4, v3);
}

// function at 0x348f14, read from the machine it runs on

__int64 sub_140348f14(void)
{
  unsigned __int8 *v1;
  int v2;
  void **v3;
  void **v4;
  __int64 v5;

  v1 = (_BYTE *)(*(void **)&qword_1403f3dd0);
  v2 = _InterlockedExchangeAdd((int *)(v1 - 8),-1);
  if (v2 >= 2) {
    return (unsigned __int64)((unsigned int)v2 - 1);
  }
  v3 = (void **)(v1 - 24);
  v4 = (void **)*v3;
  v5 = *(__int64 *)((__int64)*v4 + 8);
  _guard_check_icall();
  return (*(code *)v5)(v4, v3);
}

// function at 0x349090, read from the machine it runs on

__int64 sub_140349090(void)
{
  unsigned __int8 *v1;
  int v2;
  void **v3;
  void **v4;
  __int64 v5;

  v1 = (_BYTE *)(*(void **)&qword_1403f4dd8);
  v2 = _InterlockedExchangeAdd((int *)(v1 - 8),-1);
  if (v2 >= 2) {
    return (unsigned __int64)((unsigned int)v2 - 1);
  }
  v3 = (void **)(v1 - 24);
  v4 = (void **)*v3;
  v5 = *(__int64 *)((__int64)*v4 + 8);
  _guard_check_icall();
  return (*(code *)v5)(v4, v3);
}

// machine code of spel.exe, besides 397 functions of libraries: 135 written of 178
//   not written: sub_2cb0: it writes at a place no argument leads to, at 0x2cc2; it depends on where its stack is
//   not written: sub_190418: it depends on what nobody knows
//   not written: code at +0x17a2f0 to +0x17a2f8: it ran, and no function that is listed here reaches it
//   not written: code at +0x17ea08 to +0x17ea11: it ran, and no function that is listed here reaches it
//   not written: code at +0x17fbec to +0x17fbf4: it ran, and no function that is listed here reaches it
//   not written: code at +0x1824c8 to +0x1824d2: it ran, and no function that is listed here reaches it
//   not written: code at +0x1834e0 to +0x1834e8: it ran, and no function that is listed here reaches it
//   not written: code at +0x1837a4 to +0x1837ac: it ran, and no function that is listed here reaches it
//   not written: code at +0x185b4e to +0x185b93: it ran, and no function that is listed here reaches it
//   not written: code at +0x185baf to +0x185bf6: it ran, and no function that is listed here reaches it
//   not written: code at +0x185c84 to +0x185cab: it ran, and no function that is listed here reaches it
//   not written: code at +0x185d11 to +0x185d1b: it ran, and no function that is listed here reaches it
//   not written: code at +0x185d33 to +0x185d45: it ran, and no function that is listed here reaches it
//   not written: code at +0x185e2b to +0x185e3e: it ran, and no function that is listed here reaches it
//   not written: code at +0x185e79 to +0x185e83: it ran, and no function that is listed here reaches it
//   not written: code at +0x18a228 to +0x18a22f: it ran, and no function that is listed here reaches it
//   not written: code at +0x18bb44 to +0x18bb54: it ran, and no function that is listed here reaches it
//   not written: code at +0x18fee4 to +0x18feec: it ran, and no function that is listed here reaches it
//   not written: code at +0x190088 to +0x190090: it ran, and no function that is listed here reaches it
//   not written: code at +0x190274 to +0x190279: it ran, and no function that is listed here reaches it
//   not written: code at +0x19112c to +0x191131: it ran, and no function that is listed here reaches it
//   not written: code at +0x1984a8 to +0x1984bd: it ran, and no function that is listed here reaches it
//   not written: code at +0x1989e0 to +0x1989e6: it ran, and no function that is listed here reaches it
//   not written: code at +0x198e44 to +0x198e49: it ran, and no function that is listed here reaches it
//   not written: code at +0x199630 to +0x199645: it ran, and no function that is listed here reaches it
//   not written: code at +0x298a7c to +0x298a84: it ran, and no function that is listed here reaches it
//   not written: code at +0x321788 to +0x32178f: it ran, and no function that is listed here reaches it
//   not written: code at +0x32179f to +0x3217ae: it ran, and no function that is listed here reaches it
//   not written: code at +0x3217b0 to +0x3217cb: it ran, and no function that is listed here reaches it
//   not written: code at +0x3217d0 to +0x3217de: it ran, and no function that is listed here reaches it
//   not written: code at +0x3217e0 to +0x3217ef: it ran, and no function that is listed here reaches it
//   not written: code at +0x3217f0 to +0x32181e: it ran, and no function that is listed here reaches it
//   not written: code at +0x321820 to +0x32182e: it ran, and no function that is listed here reaches it
//   not written: code at +0x321830 to +0x32183f: it ran, and no function that is listed here reaches it
//   not written: code at +0x321840 to +0x32184d: it ran, and no function that is listed here reaches it
//   not written: code at +0x321850 to +0x321867: it ran, and no function that is listed here reaches it
//   not written: code at +0x321870 to +0x321890: it ran, and no function that is listed here reaches it
//   not written: code at +0x32231c to +0x322320: it ran, and no function that is listed here reaches it
//   not written: code at +0x322338 to +0x322340: it ran, and no function that is listed here reaches it
//   not written: code at +0x3233c4 to +0x3233c9: it ran, and no function that is listed here reaches it
//   not written: code at +0x3322fc to +0x33230d: it ran, and no function that is listed here reaches it
//   not written: code at +0x332e80 to +0x332eb9: it ran, and no function that is listed here reaches it
//   not written: code at +0x33563c to +0x33566b: it ran, and no function that is listed here reaches it
// code in memory of no module (allocated, unpacked or generated while it ran): 0 written of 1
//   not written: region 0x7ffe6c1a0000, 2 blocks ran: not part of this answer (ProtoPseudo <recording> --module memory:0x7ffe6c1a0000)
// other modules where code ran: 0 written of 33
//   not written: 33 modules of Windows: they are not the program: not read
