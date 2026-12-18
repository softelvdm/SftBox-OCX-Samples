// ColorsDlg.h : header file
//
//{{AFX_INCLUDES()
#include "sftbox.h"
//}}AFX_INCLUDES

#if !defined(AFX_COLORSDLG_H__9F3EBA74_F358_40AD_9B52_2A3AAFD1B9E6__INCLUDED_)
#define AFX_COLORSDLG_H__9F3EBA74_F358_40AD_9B52_2A3AAFD1B9E6__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CColorsDlg dialog

class CColorsDlg : public CDialog
{
// Construction
public:
	CColorsDlg(CWnd* pParent = NULL);	// standard constructor
    void AddColors(ISftBoxPtr vCombo, BOOL fSmallSample);
    void AddColor(ISftBoxPtr vCombo, BOOL fSmallSample, LPCTSTR lpszDescription, COLORREF color);

// Dialog Data
	//{{AFX_DATA(CColorsDlg)
	enum { IDD = IDD_COLORS_DIALOG };
	CSftBox	m_Box1;
	CSftBox	m_Box2;
	CSftBox	m_Box3;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CColorsDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL
	virtual BOOL OnWndMsg(UINT message, WPARAM wParam, LPARAM lParam, LRESULT* pResult);   // Dark mode message routing

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CColorsDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_COLORSDLG_H__9F3EBA74_F358_40AD_9B52_2A3AAFD1B9E6__INCLUDED_)
