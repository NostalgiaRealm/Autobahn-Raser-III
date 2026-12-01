
/* ==== FUN_00406ebc @ 00406ebc ==== 
 * signature: undefined __register FUN_00406ebc(void)
 * body: 00406ebc-00406fce
 */

void FUN_00406ebc(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  int local_c;
  LCID local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_00402cf8;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_8 = GetThreadLocale();
  iVar1 = 1;
  piVar2 = (int *)&DAT_0040e514;
  piVar3 = (int *)&DAT_0040e544;
  do {
    FUN_00406e80(iVar1 + 0x43,iVar1 + -1,0x40d130,(int *)&local_10,0xb,(int)&stack0xfffffffc);
    FUN_00403328(piVar2,local_10);
    FUN_00406e80(iVar1 + 0x37,iVar1 + -1,0x40d160,(int *)&local_14,0xb,(int)&stack0xfffffffc);
    FUN_00403328(piVar3,local_14);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 0xd);
  iVar1 = 1;
  piVar2 = (int *)&DAT_0040e574;
  piVar3 = (int *)&DAT_0040e590;
  do {
    local_c = (iVar1 + 5) % 7;
    FUN_00406e80(local_c + 0x31,iVar1 + -1,0x40d190,(int *)&local_18,6,(int)&stack0xfffffffc);
    FUN_00403328(piVar2,local_18);
    FUN_00406e80(local_c + 0x2a,iVar1 + -1,0x40d1ac,(int *)&local_1c,6,(int)&stack0xfffffffc);
    FUN_00403328(piVar3,local_1c);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 != 8);
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00406fd6;
  pcStack_30 = (code *)0x406fce;
  FUN_004032f8((int *)&local_1c,4);
  return;
}


