// ItemImages.h : main header file for the ITEMIMAGES application
//

#if !defined(AFX_ITEMIMAGES_H__BBD7EF9F_43A9_4704_BFB5_E05DF167E5A5__INCLUDED_)
#define AFX_ITEMIMAGES_H__BBD7EF9F_43A9_4704_BFB5_E05DF167E5A5__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CItemImagesApp:
// See ItemImages.cpp for the implementation of this class
//

class CItemImagesApp : public CWinApp
{
public:
	CItemImagesApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CItemImagesApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CItemImagesApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_ITEMIMAGES_H__BBD7EF9F_43A9_4704_BFB5_E05DF167E5A5__INCLUDED_)
