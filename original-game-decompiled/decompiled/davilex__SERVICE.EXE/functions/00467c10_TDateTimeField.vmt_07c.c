
/* ==== TDateTimeField.vmt_07c @ 00467c10 ==== 
 * signature: undefined __register TDateTimeField.vmt_07c(int * param_1, int * param_2, char param_3)
 * body: 00467c10-00467cba
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDateTimeField_vmt_07c(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *extraout_ECX_02;
  undefined1 *puVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  double local_10;
  byte *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  cVar1 = FUN_00467ccc(param_1,&local_10);
  if (cVar1 == '\0') {
    FUN_00403e30(param_2);
  }
  else {
    if ((param_3 == '\0') || (param_1[0x32] == 0)) {
      if ((char)param_1[0xc] == '\t') {
        FUN_00403ec8((int *)&local_8,*(int *)PTR_DAT_0050a698);
        puVar2 = extraout_ECX_01;
      }
      else {
        puVar2 = extraout_ECX;
        if ((char)param_1[0xc] == '\n') {
          FUN_00403ec8((int *)&local_8,*(int *)PTR_DAT_0050a830);
          puVar2 = extraout_ECX_02;
        }
      }
    }
    else {
      FUN_00403ec8((int *)&local_8,param_1[0x32]);
      puVar2 = extraout_ECX_00;
    }
    FUN_0040b6cc(param_2,local_8,puVar2);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00467cc2;
  pcStack_24 = (code *)0x467cba;
  FUN_00403e30((int *)&local_8);
  return;
}


