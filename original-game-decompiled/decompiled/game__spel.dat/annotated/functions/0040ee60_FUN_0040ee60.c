
/* ==== FUN_0040ee60 @ 0040ee60 ==== 
 * signature: undefined __fastcall FUN_0040ee60(undefined1 * param_1)
 * body: 0040ee60-0040ee8d
 */

void __fastcall FUN_0040ee60(undefined1 *param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = DAT_0062c8bc;
  if (DAT_0062c8bc != (LPVOID)0x0) {
    FUN_0040eae0((int)DAT_0062c8bc);
    FUN_00599079(pvVar1);
    DAT_0062c8bc = (LPVOID)0x0;
  }
  *param_1 = 0;
  return;
}


