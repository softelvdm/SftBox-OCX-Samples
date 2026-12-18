// DataInput.h : main header file for the DATAINPUT application
//

#if !defined(AFX_DATAINPUT_H__6CD33A1F_4A20_4F73_BC43_2AE224CA0697__INCLUDED_)
#define AFX_DATAINPUT_H__6CD33A1F_4A20_4F73_BC43_2AE224CA0697__INCLUDED_

#if _MSC_VER > 1000
#pragma once
#endif // _MSC_VER > 1000

#ifndef __AFXWIN_H__
	#error include 'stdafx.h' before including this file for PCH
#endif

#include "resource.h"		// main symbols

/////////////////////////////////////////////////////////////////////////////
// CDataInputApp:
// See DataInput.cpp for the implementation of this class
//

class CDataInputApp : public CWinApp
{
public:
	CDataInputApp();

// Overrides
	// ClassWizard generated virtual function overrides
	//{{AFX_VIRTUAL(CDataInputApp)
	public:
	virtual BOOL InitInstance();
	//}}AFX_VIRTUAL

// Implementation

	//{{AFX_MSG(CDataInputApp)
		// NOTE - the ClassWizard will add and remove member functions here.
		//    DO NOT EDIT what you see in these blocks of generated code !
	//}}AFX_MSG
	DECLARE_MESSAGE_MAP()
};


/////////////////////////////////////////////////////////////////////////////

//{{AFX_INSERT_LOCATION}}
// Microsoft Visual C++ will insert additional declarations immediately before the previous line.

#endif // !defined(AFX_DATAINPUT_H__6CD33A1F_4A20_4F73_BC43_2AE224CA0697__INCLUDED_)
