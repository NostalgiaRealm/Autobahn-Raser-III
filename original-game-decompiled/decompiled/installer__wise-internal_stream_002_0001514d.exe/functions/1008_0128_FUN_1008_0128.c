
/* ==== FUN_1008_0128 @ 1008:0128 ==== 
 * signature: ulong __cdecl16near FUN_1008_0128(int param_1, int param_2)
 * body: 1008:0128-1008:01ca
 */

ulong __cdecl16near FUN_1008_0128(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  ulong uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 local_8;
  undefined2 local_6;
  
  uVar2 = FUN_1008_00c8(param_1);
  if (uVar2 == 0) {
    if (param_2 == 6) {
      local_8 = DAT_1018_0402;
      local_6 = DAT_1018_0404;
    }
    else {
      local_8 = *(undefined2 *)(param_2 * 0x18 + 0x376);
      local_6 = *(undefined2 *)(param_2 * 0x18 + 0x378);
    }
    SETPROP(unaff_CS,local_8,DAT_1018_0178,0);
    uVar4 = 0;
    uVar3 = DAT_1018_0176;
    uVar1 = FUN_1008_3ed0();
    SETPROP(0x1030,uVar1,uVar3,uVar4);
    uVar2 = CONCAT22(local_6,local_8);
  }
  return uVar2;
}


