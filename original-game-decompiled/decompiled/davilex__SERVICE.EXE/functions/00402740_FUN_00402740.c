
/* ==== FUN_00402740 @ 00402740 ==== 
 * signature: undefined4 __register FUN_00402740(undefined4 * param_1, uint param_2)
 * body: 00402740-004027f0;004027f8-00402800
 */

undefined4 FUN_00402740(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  if ((DAT_0050b430 == '\0') && (cVar1 = FUN_00401b70(), cVar1 == '\0')) {
    return 0;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0050b049 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0050b438);
  }
  uVar2 = FUN_00402570((int)param_1,param_2);
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_00402244(param_2);
    uVar4 = (param_1[-1] & 0x7ffffffc) - 4;
    if ((int)param_2 < (int)uVar4) {
      uVar4 = param_2;
    }
    if (puVar3 != (uint *)0x0) {
      FUN_00402a98(param_1,puVar3,uVar4);
      FUN_004023cc((int)param_1);
    }
  }
  uVar2 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0050b049 != '\0') {
    uStack_20 = 0x4027f0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0050b438);
  }
  return uVar2;
}


