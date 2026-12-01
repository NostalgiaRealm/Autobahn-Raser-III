
/* ==== FUN_0043d7b0 @ 0043d7b0 ==== 
 * signature: undefined __register FUN_0043d7b0(int * param_1, undefined4 param_2, undefined4 param_3, undefined1 param_4, undefined4 param_5, undefined4 param_6)
 * body: 0043d7b0-0043d7fb
 */

void FUN_0043d7b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  
  bVar1 = FUN_0043cd2c((int)param_1);
  if (bVar1) {
    (**(code **)(*param_1 + 0x30))
              (param_1,param_5,param_2,
               CONCAT31((int3)((*(uint *)(&DAT_00507884 + (uint)*(byte *)(param_1 + 0xd) * 4) |
                               *(uint *)(&DAT_00507894 + (uint)*(byte *)((int)param_1 + 0x37) * 4))
                              >> 8),param_4),
               *(uint *)(&DAT_00507884 + (uint)*(byte *)(param_1 + 0xd) * 4) |
               *(uint *)(&DAT_00507894 + (uint)*(byte *)((int)param_1 + 0x37) * 4),param_6,param_3);
  }
  return;
}


