# SftBox/OCX Samples

C#, VB.NET and C++/MFC sample projects for **SftBox/OCX 6.0**, an ActiveX combo box control with a multi-column, hierarchical dropdown list, for Windows Forms and C++/MFC applications.

![A SftBox/OCX combo box with a multi-column dropdown list, column headers and row headers](images/sftbox-ocx.png)

**[Product page and free trial](https://softelvdm.com/Store/Product-Detail/Name/SftBox%20OCX%206%200?ProductId=3136)** · **[Documentation](https://softelvdm.com/Documentation/SftBox%20OCX%206%200)**

## What SftBox/OCX does

- A replacement for the standard combo box, or a dropdown grid with multiple columns
- Column headers with images, resizable and reorderable columns, row headers and a row/column header
- Hierarchical items, fixed or variable item height, and multi-line cell text with word wrap
- Pictures, colors and fonts for each cell, and GDI+ images (PNG, TIFF, JPEG, GIF and more)
- Autocomplete of entered text, sorting, OLE drag and drop, and lists of font names, styles and sizes
- Dark mode through the `DarkMode` property (`darkSftBoxAuto` follows the Windows light/dark setting, the default is `darkSftBoxOff`), Windows High Contrast, Per-Monitor DPI, and UI Automation for screen readers
- An ATL-based control for Windows 10 and Windows 11 that needs no MFC DLLs or other DLLs
- Applications you build with SftBox/OCX ship royalty-free

## Samples

| Sample | C# | VB.NET | C++ | Shows |
| --- | --- | --- | --- | --- |
| Colors | [Visual Studio - CSharp/Colors](Visual%20Studio%20-%20CSharp/Colors) | [Visual Studio - VB.NET/Colors](Visual%20Studio%20-%20VB.NET/Colors) | [VC++/Colors](VC++/Colors) | Color selection |
| DataInput | [Visual Studio - CSharp/DataInput](Visual%20Studio%20-%20CSharp/DataInput) | [Visual Studio - VB.NET/DataInput](Visual%20Studio%20-%20VB.NET/DataInput) | [VC++/DataInput](VC++/DataInput) | A multi-column combo box used for data input |
| DragDrop | [Visual Studio - CSharp/DragDrop](Visual%20Studio%20-%20CSharp/DragDrop) | [Visual Studio - VB.NET/DragDrop](Visual%20Studio%20-%20VB.NET/DragDrop) | — | Drag and drop |
| Features | [Visual Studio - CSharp/Features](Visual%20Studio%20-%20CSharp/Features) | [Visual Studio - VB.NET/Features](Visual%20Studio%20-%20VB.NET/Features) | [VC++/Features](VC++/Features) | A simple combo box with fonts and bitmaps |
| FontDlg | [Visual Studio - CSharp/FontDlg](Visual%20Studio%20-%20CSharp/FontDlg) | [Visual Studio - VB.NET/FontDlg](Visual%20Studio%20-%20VB.NET/FontDlg) | [VC++/FontDlg](VC++/FontDlg) | A font dialog for font selection |
| ItemImages | [Visual Studio - CSharp/ItemImages](Visual%20Studio%20-%20CSharp/ItemImages) | [Visual Studio - VB.NET/ItemImages](Visual%20Studio%20-%20VB.NET/ItemImages) | [VC++/ItemImages](VC++/ItemImages) | Images, check boxes, radio buttons and more |
| Speed | — | — | [VC++/Speed](VC++/Speed) | The control's performance |

The documentation's [Samples](https://softelvdm.com/Documentation/SftBox%20OCX%206%200/Topic/g_samples) topic has a page for each sample.

## Building the samples

1. Install SftBox/OCX from the [product page](https://softelvdm.com/Store/Product-Detail/Name/SftBox%20OCX%206%200?ProductId=3136); the free trial works. Setup installs the product in `C:\Program Files (x86)\Softelvdm\SftBox OCX 6.0`, where the sample projects look for it, and registers the ActiveX control.
2. Open a sample's `.sln` file in Visual Studio 2019 or later and run it.

The C# and VB.NET samples are .NET Framework 4.8 projects. They reference the control's type library, which Setup registers, and `Softelvdm.OCXHelperV2.dll` in the product's `Redist` folder.

The C++ samples are MFC dialog applications that build 32-bit (Win32) and 64-bit (x64) applications. They include `SftDarkMode.h` from the `Softelvdm\DLLControl` folder that Setup installs next to the product folder, and use the Visual Studio 2019 (v142) toolset, which later versions of Visual Studio can retarget.

If the product is installed in another folder, set the `SftBoxOCXDir` environment variable to that folder, or change the default in `Directory.Build.props`.

## AI coding assistants

GitHub Copilot, Claude Code and other assistants that support remote MCP servers can search and read the SftBox/OCX documentation through `https://softelvdm.com/mcp` after you sign in once with a softelvdm.com account. The documentation is also published as [llms.txt](https://softelvdm.com/llms.txt).

## License

The sample code in this repository is available under the [MIT License](LICENSE), so you can copy it into your own applications. SftBox/OCX itself is commercial software, licensed under the [Softel vdm License Agreement](https://softelvdm.com/Purchase/License%20Agreement).
