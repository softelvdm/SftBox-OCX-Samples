// FeaturesDlg.h : header file
//
//{{AFX_INCLUDES()
#include "sftbox.h"
//}}AFX_INCLUDES

#if !defined(AFX_FEATURESDLG_H__128511AD_E49D_479D_939B_01B279055BC1__INCLUDED_)
#define AFX_FEATURESDLG_H__128511AD_E49D_479D_939B_01B279055BC1__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CFeaturesDlg dialog

class CFeaturesDlg : public CDialog
{
// Construction
public:
	CFeaturesDlg(CWnd* pParent = NULL);	// standard constructor
    long AddOneItem(LPCTSTR lpszCell0, LPCTSTR lpszCell1, LPCTSTR lpszCell2);
    IPictureDispPtr m_pIPictureDispPicture, m_pIPictureDispPin, m_pIPictureDispSpecial; // bitmaps
    IFontDispPtr m_pBoldFont, m_pItalicFont;

// Dialog Data
	//{{AFX_DATA(CFeaturesDlg)
	enum { IDD = IDD_FEATURES_DIALOG };
	CSftBox	m_Box1;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CFeaturesDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL
	virtual BOOL OnWndMsg(UINT message, WPARAM wParam, LPARAM lParam, LRESULT* pResult);   // Dark mode message routing

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CFeaturesDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_FEATURESDLG_H__128511AD_E49D_479D_939B_01B279055BC1__INCLUDED_)
