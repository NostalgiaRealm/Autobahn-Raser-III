
/* ==== TStatusPanel.vmt_008 @ 0049d4fc ==== 
 * signature: undefined __register TStatusPanel.vmt_008(int * param_1, int * param_2)
 * body: 0049d4fc-0049d556
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStatusPanel_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00497a20);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_008(param_1,param_2);
  }
  else {
    TStatusPanel_set_Text((int)param_1,(uint *)param_2[3]);
    TStatusPanel_set_Width((int)param_1,param_2[4]);
    TStatusPanel_set_Alignment((int)param_1,(char)param_2[5]);
    TStatusPanel_set_Bevel((int)param_1,*(char *)((int)param_2 + 0x15));
    TStatusPanel_set_Style((int)param_1,(char)param_2[6]);
  }
  return;
}


