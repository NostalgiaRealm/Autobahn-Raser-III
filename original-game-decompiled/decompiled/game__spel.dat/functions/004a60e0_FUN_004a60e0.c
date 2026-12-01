
/* ==== FUN_004a60e0 @ 004a60e0 ==== 
 * signature: undefined __cdecl FUN_004a60e0(byte * param_1)
 * body: 004a60e0-004a6141
 */

void __cdecl FUN_004a60e0(byte *param_1)

{
  FILE *pFVar1;
  byte local_800 [2047];
  undefined1 local_1;
  
  pFVar1 = (FILE *)FUN_005a8084(s_PhysicsReport_txt_006045f4,&DAT_00604608);
  if (pFVar1 != (FILE *)0x0) {
    local_1 = 0;
    FUN_005a90b4(local_800,0x7ff,param_1,(undefined4 *)&stack0x00000008);
    FUN_005a8032((int *)pFVar1,local_800);
    FUN_005a7fdc(pFVar1);
  }
  return;
}


