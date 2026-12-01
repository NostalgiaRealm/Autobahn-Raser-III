
/* ==== FUN_0046bd88 @ 0046bd88 ==== 
 * signature: undefined __register FUN_0046bd88(int * param_1, int param_2)
 * body: 0046bd88-0046be0c
 */

void FUN_0046bd88(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  UINT UVar3;
  undefined4 *in_FS_OFFSET;
  OLECHAR *pOVar4;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  OLECHAR local_c [2];
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_c[0] = L'\0';
  local_c[1] = L'\0';
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = param_2;
  iVar1 = (**(code **)(*param_1 + 0x80))();
  uVar2 = FUN_0040467c(local_8);
  if (iVar1 < (int)uVar2) {
    pOVar4 = local_c;
    UVar3 = (**(code **)(*param_1 + 0x80))();
    FUN_00404788(local_8,1,UVar3,pOVar4);
    FUN_0046af34((int)param_1,local_c,0);
  }
  else {
    FUN_0046af34((int)param_1,&local_8,0);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046be14;
  pcStack_1c = (code *)0x46be0c;
  FUN_0040454c((undefined4 *)local_c);
  return;
}


