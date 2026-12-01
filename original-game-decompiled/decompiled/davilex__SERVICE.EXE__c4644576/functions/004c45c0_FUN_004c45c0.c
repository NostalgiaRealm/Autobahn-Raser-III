
/* ==== FUN_004c45c0 @ 004c45c0 ==== 
 * signature: undefined __register FUN_004c45c0(int param_1)
 * body: 004c45c0-004c46a9
 */

void FUN_004c45c0(int param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  byte *local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (byte *)0x0;
  local_10 = (char *)0x0;
  local_14 = (char *)0x0;
  local_18 = (char *)0x0;
  local_1c = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_1;
  FUN_004c0ea8(*(int **)(param_1 + 8),(byte *)"Content-type",(int *)&local_c);
  FUN_00409268(local_c,(int *)&local_10);
  iVar1 = FUN_00404460("multipart/alternative",local_10);
  if (iVar1 == 0) {
    FUN_00409268(local_c,(int *)&local_14);
    iVar1 = FUN_00404460("multipart",local_14);
    if (iVar1 == 0) {
      if (local_c != (byte *)0x0) {
        FUN_00409268(local_c,(int *)&local_18);
        iVar1 = FUN_00404460("text/",local_18);
        if (iVar1 < 1) {
          FUN_004c3a54(local_8);
          goto LAB_004c468f;
        }
      }
      FUN_004bdf14(&DAT_004c471c,local_c,&local_1c);
      if (local_1c == 0) {
        FUN_004c41bc(local_8);
      }
      else {
        FUN_004c3a54(local_8);
      }
    }
    else {
      FUN_004c392c(local_8);
    }
  }
  else {
    FUN_004c4514(local_8);
  }
LAB_004c468f:
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004c46b1;
  pcStack_24 = (code *)0x4c46a9;
  FUN_00403efc(&local_1c,5);
  return;
}


