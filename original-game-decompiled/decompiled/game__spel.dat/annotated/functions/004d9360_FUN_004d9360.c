
/* ==== FUN_004d9360 @ 004d9360 ==== 
 * signature: undefined __cdecl FUN_004d9360(byte * param_1)
 * body: 004d9360-004d93eb
 */

void __cdecl FUN_004d9360(byte *param_1)

{
  FILE *pFVar1;
  byte local_400 [1023];
  undefined1 local_1;
  
  if (DAT_0079b698 == 1) {
    if (DAT_0079b69c == 0) {
      pFVar1 = (FILE *)FUN_005a8084(s_debug_txt_00603a20,&DAT_00604608);
      if (pFVar1 != (FILE *)0x0) {
        local_1 = 0;
        FUN_005a90b4(local_400,0x3ff,param_1,(undefined4 *)&stack0x00000008);
        FUN_005a8032((int *)pFVar1,local_400);
        FUN_005a7fdc(pFVar1);
      }
    }
    else if (DAT_0079b69c == 1) {
      OutputDebugStringA((LPCSTR)local_400);
      return;
    }
  }
  return;
}


