
/* ==== FUN_004024cc @ 004024cc ==== 
 * signature: undefined4 __register FUN_004024cc(undefined4 * param_1, uint param_2)
 * body: 004024cc-0040257c;00402584-0040258c
 */

undefined4 FUN_004024cc(undefined4 *param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  
  if ((DAT_0040e428 == '\0') && (cVar1 = FUN_004018fc(), cVar1 == '\0')) {
    return 0;
  }
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if (DAT_0040e041 != '\0') {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  uVar2 = FUN_004022fc((int)param_1,param_2);
  if ((char)uVar2 == '\0') {
    puVar3 = FUN_00401fd0(param_2);
    uVar4 = (param_1[-1] & 0x7ffffffc) - 4;
    if ((int)param_2 < (int)uVar4) {
      uVar4 = param_2;
    }
    if (puVar3 != (uint *)0x0) {
      FUN_0040269c(param_1,puVar3,uVar4);
      FUN_00402158((int)param_1);
    }
  }
  uVar2 = 0;
  *in_FS_OFFSET = uStack_20;
  if (DAT_0040e041 != '\0') {
    uStack_20 = 0x40257c;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0040e430);
  }
  return uVar2;
}


