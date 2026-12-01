
/* ==== FUN_004c6d10 @ 004c6d10 ==== 
 * signature: undefined __cdecl FUN_004c6d10(uint * param_1, int param_2, int param_3, int param_4)
 * body: 004c6d10-004c6d97
 */

void __cdecl FUN_004c6d10(uint *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int local_10 [2];
  int local_8;
  
  iVar1 = FUN_004c6aa0(param_2,param_3,param_4);
  if ((DAT_007962a8 != '\0') && (iVar1 != 0)) {
    iVar1 = iVar1 + 1;
    puVar2 = (undefined4 *)FUN_004d6780();
    uVar3 = FUN_004dabd0(param_4,param_4,0x4005000,puVar2,iVar1);
    *param_1 = uVar3;
    return;
  }
  FUN_004c6ae0(param_2,param_3,param_4,local_10);
  puVar2 = (undefined4 *)FUN_004d6780();
  uVar3 = FUN_004daa60(local_8 - local_10[0],local_8 - local_10[0],0x4005000,puVar2);
  *param_1 = uVar3;
  return;
}


