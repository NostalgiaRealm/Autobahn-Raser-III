
/* ==== GDI32.DLL::MoveToEx @ 005b9aac ==== 
 * signature: BOOL __stdcall MoveToEx(HDC hdc, int x, int y, LPPOINT lppt)
 * body: 005b9aac-005b9ab1
 * thunk to: GDI32.DLL::MoveToEx
 */

BOOL MoveToEx(HDC hdc,int x,int y,LPPOINT lppt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9aac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = MoveToEx(hdc,x,y,lppt);
  return BVar1;
}


