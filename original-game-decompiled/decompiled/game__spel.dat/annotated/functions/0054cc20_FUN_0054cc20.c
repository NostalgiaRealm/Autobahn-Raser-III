
/* ==== FUN_0054cc20 @ 0054cc20 ==== 
 * signature: undefined __thiscall FUN_0054cc20(void * this, int param_1, undefined4 * param_2, int param_3, undefined4 * param_4, int param_5)
 * body: 0054cc20-0054cd1b
 */

void __thiscall
FUN_0054cc20(void *this,int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 local_a0 [88];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_00551980(local_a0,*(int *)((int)this + 8),this,param_2,param_4);
  local_b0 = *(float *)(param_1 + 0x20);
  local_ac = *(undefined4 *)(param_1 + 0x24);
  local_a8 = *(undefined4 *)(param_1 + 0x28);
  iVar1 = FUN_00551a50(local_a0,&local_b0,(float *)(param_1 + 0x10),
                       *(float *)(param_5 * 0x20 + *(int *)((int)this + 0x24)));
  if (iVar1 != 0) {
    *(undefined4 *)(param_3 + 0x50) = local_14;
    *(undefined4 *)(param_3 + 0x10) = local_10;
    *(undefined4 *)(param_3 + 0x14) = local_c;
    *(undefined4 *)(param_3 + 0x18) = local_8;
    *(undefined4 *)(param_3 + 0x54) = local_48;
    *(undefined4 *)(param_3 + 0x20) = local_44;
    *(undefined4 *)(param_3 + 0x24) = local_40;
    *(undefined4 *)(param_3 + 0x28) = local_3c;
    *(undefined4 *)(param_3 + 0x30) = local_34;
    *(undefined4 *)(param_3 + 0x34) = local_30;
    *(undefined4 *)(param_3 + 0x38) = local_2c;
    *(undefined4 *)(param_3 + 0x40) = local_24;
    *(undefined4 *)(param_3 + 0x44) = local_20;
    *(undefined4 *)(param_3 + 0x48) = local_1c;
  }
  return;
}


