
/* ==== TSession.vmt_010 @ 004806f8 ==== 
 * signature: undefined TSession.vmt_010(void)
 * body: 004806f8-0048074e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSession_vmt_010(int param_1,int *param_2,char param_3)

{
  undefined4 uVar1;
  
  TComponent_vmt_010(param_1,(int)param_2,param_3);
  if ((*(char *)(param_1 + 0x43) != '\0') && (param_3 == '\0')) {
    uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_0047e484);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_0047d788);
      if ((char)uVar1 != '\0') {
        param_2[0x11] = param_1;
      }
    }
    else {
      FUN_00403e84(param_2 + 0x85,*(undefined4 **)(param_1 + 0x48));
    }
  }
  return;
}


