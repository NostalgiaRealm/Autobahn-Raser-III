
/* ==== TSession.vmt_010 @ 00488d4c ==== 
 * signature: undefined TSession.vmt_010(void)
 * body: 00488d4c-00488da2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSession_vmt_010(int param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  
  TComponent_vmt_010(param_1,(int)param_2,param_3);
  if ((*(char *)(param_1 + 0x43) != '\0') && (param_3 == '\0')) {
    uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_00486138);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_004851c0);
      if ((char)uVar1 != '\0') {
        param_2[0x1e] = param_1;
      }
    }
    else {
      FUN_00403f2c(param_2 + 0x8d,*(undefined4 **)(param_1 + 0x48));
    }
  }
  return;
}


