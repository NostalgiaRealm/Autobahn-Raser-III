
/* ==== OLE32.DLL::OleSetMenuDescriptor @ 0040f4f0 ==== 
 * signature: HRESULT __stdcall OleSetMenuDescriptor(HOLEMENU holemenu, HWND hwndFrame, HWND hwndActiveObject, LPOLEINPLACEFRAME lpFrame, LPOLEINPLACEACTIVEOBJECT lpActiveObj)
 * body: 0040f4f0-0040f4f5
 * thunk to: OLE32.DLL::OleSetMenuDescriptor
 */

HRESULT __stdcall
OleSetMenuDescriptor
          (HOLEMENU holemenu,HWND hwndFrame,HWND hwndActiveObject,LPOLEINPLACEFRAME lpFrame,
          LPOLEINPLACEACTIVEOBJECT lpActiveObj)

{
  HRESULT HVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0040f4f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HVar1 = OleSetMenuDescriptor(holemenu,hwndFrame,hwndActiveObject,lpFrame,lpActiveObj);
  return HVar1;
}


