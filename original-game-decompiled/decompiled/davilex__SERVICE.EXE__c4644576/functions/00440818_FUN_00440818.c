
/* ==== FUN_00440818 @ 00440818 ==== 
 * signature: undefined __register FUN_00440818(undefined * param_1)
 * body: 00440818-004408f2
 */

void FUN_00440818(undefined *param_1)

{
  undefined4 uVar1;
  int iVar2;
  ushort uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *local_c;
  undefined *local_8;
  
  local_c = (undefined *)0x0;
  pcStack_1c = (code *)0x440831;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  do {
    do {
      uVar1 = FUN_004407bc((int *)&local_8,DAT_00520904);
    } while ((char)uVar1 != '\0');
    uVar1 = FUN_004407bc((int *)&local_8,&DAT_0044090c);
  } while ((((char)uVar1 != '\0') ||
           (uVar1 = FUN_004407bc((int *)&local_8,DAT_00520908), (char)uVar1 != '\0')) ||
          (uVar1 = FUN_004407bc((int *)&local_8,DAT_0052090c), (char)uVar1 != '\0'));
  if (local_8 != (undefined *)0x0) {
    uVar3 = 8;
    do {
      FUN_004405b8(uVar3,(int *)&local_c);
      iVar2 = FUN_0040940c(local_8,local_c);
      if (iVar2 == 0) break;
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x256);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004408fa;
  pcStack_20 = (code *)0x4408f2;
  FUN_00403efc((int *)&local_c,2);
  return;
}


