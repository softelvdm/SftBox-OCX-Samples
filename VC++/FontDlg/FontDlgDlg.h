// FontDlgDlg.h : header file
//
//{{AFX_INCLUDES()
#include "sftbox.h"
//}}AFX_INCLUDES

#if !defined(AFX_FONTDLGDLG_H__F17190DE_CECF_492C_957A_7950762A7F43__INCLUDED_)
#define AFX_FONTDLGDLG_H__F17190DE_CECF_492C_957A_7950762A7F43__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CFontDlgDlg dialog

class CFontDlgDlg : public CDialog
{
// Construction
public:
	CFontDlgDlg(CWnd* pParent = NULL);	// standard constructor
    CBrush m_Brush;                     // background brush for sample
    SftBoxSortConstants m_fontNamesDirection;
    SftBoxSortConstants m_fontStylesDirection;
    SftBoxSortConstants m_fontSizesDirection;
    CFont m_SampleFont;
    void PerformSort(ISftBoxPtr box, SftBoxSortConstants currDirection);
    void PerformSortSize(ISftBoxPtr box, SftBoxSortConstants currDirection);
    void ReverseSortOrder(ISftBoxPtr box, SftBoxSortConstants& currDirection);
    IPictureDispPtr m_pIPictureDispSortAsc, m_pIPictureDispSortDesc;

    void UpdateFontNames();
    void UpdateFontStyles();
    void UpdateFontSizes();
    void UpdateSample();


// Dialog Data
	//{{AFX_DATA(CFontDlgDlg)
	enum { IDD = IDD_FONTDLG_DIALOG };
	CButton	m_CondHeaders;
	CStatic	m_Sample;
	CStatic	m_Frame;
	CSftBox	m_FontNames;
	CSftBox	m_FontStyles;
	CSftBox	m_FontSizes;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFontDlgDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL
	virtual BOOL OnWndMsg(UINT message, WPARAM wParam, LPARAM lParam, LRESULT* pResult);   // Dark mode message routing

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CFontDlgDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg HBRUSH OnCtlColor(CDC* pDC, CWnd* pWnd, UINT nCtlColor);
	afx_msg void OnSelectionChangeFontnames();
	afx_msg void OnSelectionChangeFontstyles();
	afx_msg void OnSelectionChangeFontsizes();
	afx_msg void OnCondheaders();
	afx_msg void OnItemClickFontnames(long Part, long AreaType, long ItemIndex, short ColNum, short Button, short Shift);
	afx_msg void OnItemDblClkFontnames(long Part, long AreaType, long ItemIndex, short ColNum, short Button, short Shift);
	afx_msg void OnItemClickFontstyles(long Part, long AreaType, long ItemIndex, short ColNum, short Button, short Shift);
	afx_msg void OnItemDblClkFontstyles(long Part, long AreaType, long ItemIndex, short ColNum, short Button, short Shift);
	afx_msg void OnItemClickFontsizes(long Part, long AreaType, long ItemIndex, short ColNum, short Button, short Shift);
	afx_msg void OnItemDblClkFontsizes(long Part, long AreaType, long ItemIndex, short ColNum, short Button, short Shift);
	DECLARE_EVENTSINK_MAP()
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FONTDLGDLG_H__F17190DE_CECF_492C_957A_7950762A7F43__INCLUDED_)
