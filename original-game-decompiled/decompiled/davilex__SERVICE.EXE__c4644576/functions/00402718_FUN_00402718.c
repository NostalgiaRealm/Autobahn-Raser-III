
/* ==== FUN_00402718 @ 00402718 ==== 
 * signature: undefined4 __register FUN_00402718(undefined4 * param_1, uint param_2)
 * body: 00402718-004027c8;004027d0-004027d8
 */

undefined4 FUN_00402718(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  if ((DAT_00525430 == '\0') && (cVar1 = FUN_00401b48(), cVar1 == '\0')) {
    return 0;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_00525049 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00525438);
  }
  uVar2 = FUN_00402548((int)param_1,param_2);
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_0040221c(param_2);
    uVar4 = (param_1[-1] & 0x7ffffffc) - 4;
    if ((int)param_2 < (int)uVar4) {
      uVar4 = param_2;
    }
    if (puVar3 != (uint *)0x0) {
      FUN_00402a70(param_1,puVar3,uVar4);
      FUN_004023a4((int)param_1);
    }
  }
  uVar2 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_00525049 != '\0') {
    uStack_20 = 0x4027c8;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00525438);
  }
  return uVar2;
}


