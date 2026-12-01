
/* ==== FUN_00449654 @ 00449654 ==== 
 * signature: undefined __register FUN_00449654(int * param_1, byte param_2, undefined4 param_3)
 * body: 00449654-004496b7
 */

void FUN_00449654(int *param_1,byte param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  *(byte *)((int)param_1 + 0x20e) = param_2;
  if (param_1[0x97] != 0) {
    FUN_0043250c(param_1[0x97],0xb02b,(uint)param_2,0);
    param_3 = extraout_ECX;
  }
  if (param_2 != 0) {
    if ((param_1[0x80] == 0) && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
      piVar1 = (int *)FUN_004377c0(param_1,0,CONCAT31((int3)((uint)param_3 >> 8),1),'\0','\x01');
      TForm_set_ActiveControl(param_1,piVar1,extraout_ECX_00);
    }
    FUN_00449708(param_1,'\x01');
    FUN_00449604(param_1);
  }
  return;
}


