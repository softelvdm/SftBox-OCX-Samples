// ItemImagesDlg.h : header file
//
//{{AFX_INCLUDES()
#include "sftbox.h"
//}}AFX_INCLUDES

#if !defined(AFX_ITEMIMAGESDLG_H__88C83DC1_6B79_4861_8544_6891A999B372__INCLUDED_)
#define AFX_ITEMIMAGESDLG_H__88C83DC1_6B79_4861_8544_6891A999B372__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

/////////////////////////////////////////////////////////////////////////////
// CItemImagesDlg dialog

class CItemImagesDlg : public CDialog
{
// Construction
public:
	CItemImagesDlg(CWnd* pParent = NULL);	// standard constructor
    ~CItemImagesDlg();

    ISftBoxPtr m_vBox; // The combo box control
    BOOL m_fSortDirection; // True=Ascending

// Dialog Data
	//{{AFX_DATA(CItemImagesDlg)
	enum { IDD = IDD_ITEMIMAGES_DIALOG };
	CSftBox	m_Box;
	//}}AFX_DATA

	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CItemImagesDlg)
	protected:
	virtual void DoDataExchange(CDataExchange* pDX);	// DDX/DDV support
	//}}AFX_VIRTUAL
	virtual BOOL OnWndMsg(UINT message, WPARAM wParam, LPARAM lParam, LRESULT* pResult);   // Dark mode message routing

// Implementation
protected:
    void UpdateBitmap(long ItemIndex, const CBitmap& bmp, SftBoxHAlignConstants Align);
    void UpdateImage(long ItemIndex, int id, SftBoxHAlignConstants Align);
    void UpdateIcon(long ItemIndex, HICON hIcon, SftBoxHAlignConstants Align);
    void UpdateImageList(long ItemIndex, HIMAGELIST hImgList, short iImage, SftBoxHAlignConstants Align);
    void UpdateColorSample(long ItemIndex, COLORREF Clr, SftBoxHAlignConstants Align);
    void AddBuiltinImage(LPCTSTR lpszName, SftPictureImageConstants Appearance, long Width, long Height);
    void PropagateImage(long ItemIndex, ISftPictureObjectPtr Img);
    void ShowSortDirection(BOOL fAscending);
    void SetSortDirection(BOOL fNewDirection);
    void ToggleImage(ISftPictureObjectPtr pImg);
    void CopyImageFromCurrentItem();
    void ExpandCollapseItem(long ItemIndex, short Shift);

    CBitmap m_Logo, m_SmallBitmap;
	HICON m_hIcon, m_hIconSmall;
    CImageList m_ImgList;                /* Imagelist control */

	// Generated message map functions
	//{{AFX_MSG(CItemImagesDlg)
	virtual BOOL OnInitDialog();
	afx_msg void OnPaint();
	afx_msg HCURSOR OnQueryDragIcon();
	afx_msg void OnItemClickSftBox1(long Part, long AreaType, long ItemIndex, short ColNum, short Button, short Shift);
	afx_msg void OnItemDblClkSftBox1(long Part, long AreaType, long ItemIndex, short ColNum, short Button, short Shift);
	afx_msg void OnSelectionChangeSftBox1();
	DECLARE_EVENTSINK_MAP()
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ITEMIMAGESDLG_H__88C83DC1_6B79_4861_8544_6891A999B372__INCLUDED_)
