
/* ==== FUN_0057fa00 @ 0057fa00 ==== 
 * signature: undefined __cdecl FUN_0057fa00(int param_1, undefined4 param_2, int param_3, undefined4 * param_4)
 * body: 0057fa00-0057faf6
 */

void __cdecl FUN_0057fa00(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (((*(uint *)(param_1 + 0x50) & 0x40000000) == 0) &&
     (((*(uint *)(param_1 + 0x50) & 0x20000000) == 0 || (param_3 != 6)))) {
    puVar2 = *(undefined4 **)(DAT_007a7518 + *(int *)(DAT_007a7520 + 0x60) * 4);
    puVar1 = (undefined4 *)(DAT_007a7518 + *(int *)(DAT_007a7520 + 0x60) * 4);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = FUN_00564cd0(0x18);
    }
    else {
      DAT_007a753c = DAT_007a753c + 1;
      *puVar1 = *(undefined4 *)*puVar1;
    }
    puVar2[2] = param_1;
    puVar2[3] = param_2;
    puVar2[4] = param_3;
    if ((param_4 != (undefined4 *)0x0) && (DAT_007a6bb4 != 0)) {
      *puVar2 = *param_4;
      puVar2[1] = param_4[1];
    }
    if (param_3 < 6) {
      FUN_00559eb0(&DAT_007a7490,(int)puVar2);
      return;
    }
    if (param_3 == 6) {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x20000000;
      iVar3 = FUN_0055a6f0(DAT_007a7494);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0x10) != 6)) {
        FUN_00559db0((int *)&DAT_007a7494,0,puVar2);
        return;
      }
    }
    else {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x40000000;
    }
    FUN_00559eb0((int *)&DAT_007a7494,(int)puVar2);
  }
  return;
}


