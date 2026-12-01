
/* ==== FUN_005b139c @ 005b139c ==== 
 * signature: undefined __stdcall FUN_005b139c(void)
 * body: 005b139c-005b1434
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b139c(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_007ab178 == 0) {
    FUN_005b0fd0();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_007a8b1c,0x104);
  _DAT_007a8a48 = &DAT_007a8b1c;
  pbVar2 = &DAT_007a8b1c;
  if (*DAT_007ac1a4 != 0) {
    pbVar2 = DAT_007ac1a4;
  }
  FUN_005b1435(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_005b1435(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_007a8a30 = puVar1;
  _DAT_007a8a2c = local_8 + -1;
  return;
}


