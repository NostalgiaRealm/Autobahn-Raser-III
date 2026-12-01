
/* ==== TContainedAction.vmt_044 @ 0043c0c4 ==== 
 * signature: undefined TContainedAction.vmt_044(void)
 * body: 0043c0c4-0043c118
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TContainedAction_vmt_044(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  LRESULT LVar4;
  uint extraout_ECX;
  
  if ((((*(int **)(param_1 + 0x44) == (int *)0x0) ||
       (cVar1 = FUN_004033fc(*(int **)(param_1 + 0x44),param_1,param_3), param_3 = extraout_ECX,
       cVar1 == '\0')) &&
      (uVar2 = FUN_0044ecec(*(int *)PTR_DAT_0050a880,param_1,param_3), (char)uVar2 == '\0')) &&
     ((uVar3 = TBasicAction_vmt_044(param_1), (char)uVar3 == '\0' &&
      (LVar4 = FUN_0042e824(0xb03f,0,param_1), LVar4 != 1)))) {
    return 0;
  }
  return 1;
}


