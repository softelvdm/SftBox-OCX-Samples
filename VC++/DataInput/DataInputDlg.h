// DataInputDlg.h : header file
//
//{{AFX_INCLUDES()
#include "sftbox.h"
//}}AFX_INCLUDES

#if !defined(AFX_DATAINPUTDLG_H__E227ACDA_9953_4E73_B181_0700D2135A7E__INCLUDED_)
#define AFX_DATAINPUTDLG_H__E227ACDA_9953_4E73_B181_0700D2135A7E__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CDataInputDlg dialog

class CDataInputDlg : public CDialog
{
// Construction
public:
	CDataInputDlg(CWnd* pParent = NULL);	// standard constructor

    IPictureDispPtr m_pIPictureDispBullet;  // Bullet bitmap
    IFontDispPtr m_pBoldFont;               // Bold font
    void AddCompany(LPCTSTR CompName, LPCTSTR NotUsed1, LPCTSTR NotUsed2, LPCTSTR Address, LPCTSTR City, LPCTSTR State, LPCTSTR ZIP, LPCTSTR Country, LPCTSTR Phone, LPCTSTR Fax);
    void PerformSort(short column, SftBoxSortConstants dir);
    SftBoxSortConstants m_sortDirection;
    short m_sortedColumn;

// Dialog Data
	//{{AFX_DATA(CDataInputDlg)
	enum { IDD = IDD_DATAINPUT_DIALOG };
	CSftBox	m_CompanyList;
	CSftBox	m_CountryList;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDataInputDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL
	virtual BOOL OnWndMsg(UINT message, WPARAM wParam, LPARAM lParam, LRESULT* pResult);   // Dark mode message routing

// Implementation
protected:
	HICON m_hIcon;

	// Generated message map functions
	//{{AFX_MSG(CDataInputDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnItemClickCompanylist(long Part, long AreaType, long ItemIndex, short ColNum, short Button, short Shift);
	afx_msg void OnItemDblClkCompanylist(long Part, long AreaType, long ItemIndex, short ColNum, short Button, short Shift);
	DECLARE_EVENTSINK_MAP()
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DATAINPUTDLG_H__E227ACDA_9953_4E73_B181_0700D2135A7E__INCLUDED_)
