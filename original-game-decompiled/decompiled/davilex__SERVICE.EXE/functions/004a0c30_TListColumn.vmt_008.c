
/* ==== TListColumn.vmt_008 @ 004a0c30 ==== 
 * signature: undefined TListColumn.vmt_008(void)
 * body: 004a0c30-004a0ca1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TListColumn_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00499810);
  if ((char)uVar1 != '\0') {
    TListColumn_set_Alignment((int)param_1,(char)param_2[3]);
    TListColumn_set_AutoSize
              ((int)param_1,
               CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)((int)param_2 + 0xd)),
               extraout_ECX);
    TListColumn_set_Caption((int)param_1,(uint *)param_2[4]);
    TListColumn_set_ImageIndex((int)param_1,param_2[7]);
    TListColumn_set_MaxWidth((int)param_1,param_2[5]);
    TListColumn_set_MinWidth((int)param_1,param_2[6]);
    iVar2 = TListColumn_get_Width((int)param_2);
    TListColumn_set_Width((int)param_1,iVar2);
    return;
  }
  TPersistent_vmt_008(param_1,param_2);
  return;
}


