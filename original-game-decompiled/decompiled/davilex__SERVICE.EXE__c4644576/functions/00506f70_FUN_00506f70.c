
/* ==== FUN_00506f70 @ 00506f70 ==== 
 * signature: undefined __register FUN_00506f70(int * param_1, uint param_2)
 * body: 00506f70-00506fa4
 */

void FUN_00506f70(int *param_1,uint param_2)

{
  uint uVar1;
  uint extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar1 = param_2 & 0xff;
  if (uVar1 != param_1[0x4b]) {
    param_1[0x4b] = uVar1;
    if (99 < uVar1) {
      param_1[0x4b] = 0;
    }
    FUN_00432ab8(param_1);
    FUN_004506e0(*(int *)PTR_DAT_00524514,extraout_EDX,extraout_ECX);
  }
  return;
}


