
/* ==== FUN_00472d54 @ 00472d54 ==== 
 * signature: undefined __register FUN_00472d54(int param_1, undefined4 * param_2, ushort * param_3, int param_4)
 * body: 00472d54-00472dd7
 */

void FUN_00472d54(int param_1,undefined4 *param_2,ushort *param_3,int param_4)

{
  LONG LVar1;
  undefined4 *puVar2;
  int iVar3;
  void *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x472d6e;
  LVar1 = FUN_00405910(param_1,1,(LONG)param_3);
  *param_3 = (short)LVar1 + 1;
  pcStack_14 = (code *)0x472d7a;
  puVar2 = FUN_00405938(param_1,extraout_EDX,extraout_ECX);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00402a70(puVar2,param_2,(uint)*param_3);
  iVar3 = (**(code **)(**(int **)(param_4 + -4) + 0x68))();
  if ((int)(uint)*param_3 < iVar3) {
    iVar3 = (**(code **)(**(int **)(param_4 + -4) + 0x68))();
    FUN_00402e40((undefined4 *)((uint)*param_3 + (int)param_2),iVar3 - (uint)*param_3,0);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00472ddf;
  pcStack_18 = (code *)0x472dd7;
  FUN_0040595c(param_1);
  return;
}


