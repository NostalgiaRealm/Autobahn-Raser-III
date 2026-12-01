
/* ==== TAbArchive.vmt_028 @ 004ed018 ==== 
 * signature: undefined __register TAbArchive.vmt_028(int param_1, char * param_2, int * param_3)
 * body: 004ed018-004ed0d4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_028(int param_1,char *param_2,int *param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_c;
  char *local_8;
  
  local_c = 0;
  pcStack_18 = (code *)0x4ed034;
  local_8 = param_2;
  FUN_00404260((int)param_2);
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  if (*(char *)(param_1 + 0x14) != '\0') {
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_004eb954(local_8,&local_c);
    FUN_00403ec8((int *)&local_8,local_c);
  }
  if ((*(byte *)(param_1 + 0x71) & 1) != 0) {
    FUN_004ebee4((int *)&local_8);
  }
  if (*local_8 == '\\') {
    FUN_004042f0((int *)&local_8,1,1);
  }
  if ((*(byte *)(param_1 + 0x71) & 2) != 0) {
    FUN_0040988c(local_8,&local_c);
    FUN_00403ec8((int *)&local_8,local_c);
  }
  if ((*(byte *)(param_1 + 0x71) & 4) != 0) {
    FUN_004ebeb0((int *)&local_8);
  }
  FUN_00403ec8(param_3,(int)local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004ed0dc;
  pcStack_1c = (code *)0x4ed0d4;
  FUN_00403e54(&local_c,2);
  return;
}


