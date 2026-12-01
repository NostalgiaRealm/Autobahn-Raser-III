
/* ==== TDateTimeField.vmt_084 @ 0046d274 ==== 
 * signature: undefined TDateTimeField.vmt_084(void)
 * body: 0046d274-0046d31e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDateTimeField_vmt_084(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *extraout_ECX_02;
  undefined1 *puVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 auStack_14 [12];
  byte *pbStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  cVar1 = FUN_0046d330(param_1,(int)auStack_14);
  if (cVar1 == '\0') {
    FUN_00403ed8(param_2);
  }
  else {
    if ((param_3 == '\0') || (param_1[0x34] == 0)) {
      if ((char)param_1[0xd] == '\t') {
        FUN_00403f70((int *)&pbStack_8,*(int *)PTR_DAT_0052432c);
        puVar2 = extraout_ECX_01;
      }
      else {
        puVar2 = extraout_ECX;
        if ((char)param_1[0xd] == '\n') {
          FUN_00403f70((int *)&pbStack_8,*(int *)PTR_DAT_005244c0);
          puVar2 = extraout_ECX_02;
        }
      }
    }
    else {
      FUN_00403f70((int *)&pbStack_8,param_1[0x34]);
      puVar2 = extraout_ECX_00;
    }
    FUN_0040bbb0(param_2,pbStack_8,puVar2);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0046d326;
  pcStack_28 = (code *)0x46d31e;
  FUN_00403ed8((int *)&pbStack_8);
  return;
}


