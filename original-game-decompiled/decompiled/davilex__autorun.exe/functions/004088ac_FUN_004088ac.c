
/* ==== FUN_004088ac @ 004088ac ==== 
 * signature: undefined __register FUN_004088ac(void)
 * body: 004088ac-004089b9
 */

void FUN_004088ac(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  int local_c;
  LCID local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_00402e18;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = GetThreadLocale();
  iVar1 = 1;
  piVar2 = (int *)&DAT_00411510;
  piVar3 = (int *)&DAT_00411540;
  do {
    FUN_00408870(iVar1 + 0x43,iVar1 + -1,0x410158,(int *)&local_10,0xb,(int)&stack0xfffffffc);
    FUN_004033ac(piVar2,local_10);
    FUN_00408870(iVar1 + 0x37,iVar1 + -1,0x410188,(int *)&local_10,0xb,(int)&stack0xfffffffc);
    FUN_004033ac(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0xd);
  iVar1 = 1;
  piVar2 = (int *)&DAT_00411570;
  piVar3 = (int *)&DAT_0041158c;
  do {
    local_c = (iVar1 + 5) % 7;
    FUN_00408870(local_c + 0x31,iVar1 + -1,0x4101b8,(int *)&local_10,6,(int)&stack0xfffffffc);
    FUN_004033ac(piVar2,local_10);
    FUN_00408870(local_c + 0x2a,iVar1 + -1,0x4101d4,(int *)&local_10,6,(int)&stack0xfffffffc);
    FUN_004033ac(piVar3,local_10);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 8);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004089c1;
  pcStack_24 = (code *)0x4089b9;
  FUN_00403358((int *)&local_10);
  return;
}


