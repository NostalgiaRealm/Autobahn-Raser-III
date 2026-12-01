
/* ==== FUN_1000_3020 @ 1000:3020 ==== 
 * signature: undefined __cdecl16near FUN_1000_3020(undefined2 param_1, int param_2)
 * body: 1000:3020-1000:304d
 */

void __cdecl16near FUN_1000_3020(undefined2 param_1,int param_2)

{
  undefined2 unaff_CS;
  
  GETDLGITEM(unaff_CS,param_1);
  ENABLEWINDOW(0x11f0,param_2);
  SHOWWINDOW(0x11f0,param_2 != 0);
  return;
}


