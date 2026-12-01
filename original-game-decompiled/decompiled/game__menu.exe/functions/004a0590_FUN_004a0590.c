
/* ==== FUN_004a0590 @ 004a0590 ==== 
 * signature: undefined FUN_004a0590(void)
 * body: 004a0590-004a05bb
 */

void FUN_004a0590(uint param_1,byte *param_2,char param_3)

{
  undefined1 uVar1;
  undefined *puVar2;
  char *pcVar3;
  int iVar4;
  char *unaff_ESI;
  undefined1 *unaff_EDI;
  uint uVar5;
  
  uVar1 = in((short)param_2);
  *unaff_EDI = uVar1;
  *param_2 = *param_2 & param_3 + (char)*(undefined4 *)param_2;
  *unaff_ESI = *unaff_ESI + (char)param_2;
  pcVar3 = (char *)(param_1 | 0x6d726f56);
  uVar1 = in((short)param_2);
  unaff_EDI[1] = uVar1;
  *pcVar3 = *pcVar3 + (char)pcVar3;
  puVar2 = PTR_DAT_004ab694;
  TBaseFormOneWay_FormShow((int)pcVar3);
  FUN_004a06a8((int)pcVar3);
  iVar4 = FUN_0048c744(*(int *)(*(int *)puVar2 + 0xc0));
  FUN_00489f60(*(int **)(*(int *)puVar2 + 0xb4),*(int **)(pcVar3 + 0x300),(undefined4 *)"trname",
               *(int *)(iVar4 + 8));
  iVar4 = FUN_0048c34c(*(int *)(*(int *)puVar2 + 0xc0));
  FUN_00489f60(*(int **)(*(int *)puVar2 + 0xb4),*(int **)(pcVar3 + 0x2dc),(undefined4 *)"win_ch",
               *(int *)(iVar4 + 0x10));
  uVar5 = 2;
  iVar4 = FUN_0048c34c(*(int *)(*(int *)puVar2 + 0xc0));
  FUN_004806b0(*(int **)puVar2,0x4a0690,*(int *)(iVar4 + 0x10),uVar5);
  TTimer_set_Interval(*(int *)(pcVar3 + 0x304),0x1194);
  TTimer_set_Enabled(*(int *)(pcVar3 + 0x304),'\x01');
  return;
}


