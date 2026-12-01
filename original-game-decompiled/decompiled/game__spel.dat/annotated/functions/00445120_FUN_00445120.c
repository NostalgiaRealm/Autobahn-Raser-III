
/* ==== FUN_00445120 @ 00445120 ==== 
 * signature: undefined __cdecl FUN_00445120(int param_1, int param_2, int param_3)
 * body: 00445120-004451d1
 */

void __cdecl FUN_00445120(int param_1,int param_2,int param_3)

{
  int iVar1;
  float local_80 [16];
  float local_40 [16];
  
  iVar1 = FUN_00444ba0(param_1);
  if (*(int *)(&DAT_00728ef0 + iVar1 * 0x1910) + 2 < 100) {
    FUN_00444db0(param_2,local_40,local_80);
    FUN_00444e60(param_3,(int)local_40,(int)local_80);
    FUN_00444ec0(0,(int)local_40,(int)local_80);
    FUN_00444f40(param_1,local_40,local_80);
    iVar1 = FUN_00444ba0(param_1);
    *(int *)(&DAT_00728ef0 + iVar1 * 0x1910) = *(int *)(&DAT_00728ef0 + iVar1 * 0x1910) + 2;
  }
  return;
}


