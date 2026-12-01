
/* ==== FUN_00480344 @ 00480344 ==== 
 * signature: undefined __register FUN_00480344(undefined4 param_1, int param_2)
 * body: 00480344-004804e0
 */

void FUN_00480344(undefined4 param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  uVar3 = FUN_0047d478(CONCAT31((int3)((uint)*(int *)(param_2 + 0x18) >> 8),
                                *(undefined1 *)(*(int *)(param_2 + 0x18) + 0x20)));
  if ((char)uVar3 != '\0') {
    uVar3 = FUN_0047d478(CONCAT31((int3)((uint)*(int *)(param_2 + 0x1c) >> 8),
                                  *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x20)));
    if ((char)uVar3 != '\0') {
      *(undefined1 *)(param_2 + 0x20) = 6;
      goto LAB_004804cb;
    }
  }
  cVar1 = *(char *)(*(int *)(param_2 + 0x18) + 0x20);
  if (((((cVar1 == '\x01') || ((byte)(cVar1 - 0x17U) < 2)) || (cVar1 == '#')) &&
      (((cVar1 = *(char *)(*(int *)(param_2 + 0x1c) + 0x20), cVar1 == '\x01' ||
        ((byte)(cVar1 - 0x17U) < 2)) || (cVar1 == '#')))) && (*(char *)(param_2 + 6) == '\x10')) {
    *(undefined1 *)(param_2 + 0x20) = 1;
  }
  else {
    bVar2 = FUN_0047d494(*(char *)(*(int *)(param_2 + 0x18) + 0x20));
    if (bVar2) {
      uVar3 = FUN_0047d478(CONCAT31((int3)((uint)*(int *)(param_2 + 0x1c) >> 8),
                                    *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x20)));
      if (((char)uVar3 != '\0') && (*(char *)(param_2 + 6) == '\x10')) {
        *(undefined1 *)(param_2 + 0x20) = 0xb;
        goto LAB_004804cb;
      }
    }
    bVar2 = FUN_0047d494(*(char *)(*(int *)(param_2 + 0x18) + 0x20));
    if (bVar2) {
      uVar3 = FUN_0047d478(CONCAT31((int3)((uint)*(int *)(param_2 + 0x1c) >> 8),
                                    *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x20)));
      if (((char)uVar3 != '\0') && (*(char *)(param_2 + 6) == '\x11')) {
        *(undefined1 *)(param_2 + 0x20) = *(undefined1 *)(*(int *)(param_2 + 0x18) + 0x20);
        goto LAB_004804cb;
      }
    }
    bVar2 = FUN_0047d494(*(char *)(*(int *)(param_2 + 0x18) + 0x20));
    if (bVar2) {
      bVar2 = FUN_0047d494(*(char *)(*(int *)(param_2 + 0x1c) + 0x20));
      if ((bVar2) && (*(char *)(param_2 + 6) == '\x11')) {
        *(undefined1 *)(param_2 + 0x20) = 6;
        goto LAB_004804cb;
      }
    }
    cVar1 = *(char *)(*(int *)(param_2 + 0x18) + 0x20);
    if ((cVar1 == '\x01') || (((byte)(cVar1 - 0x17U) < 2 || (cVar1 == '#')))) {
      bVar2 = FUN_0047d494(*(char *)(*(int *)(param_2 + 0x1c) + 0x20));
      if ((bVar2) && (*(char *)(param_2 + 6) == '\x11')) {
        *(undefined1 *)(*(int *)(param_2 + 0x18) + 0x20) =
             *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x20);
        *(undefined1 *)(param_2 + 0x20) = 6;
        goto LAB_004804cb;
      }
    }
    cVar1 = *(char *)(*(int *)(param_2 + 0x18) + 0x20);
    if (((cVar1 == '\x01') || ((byte)(cVar1 - 0x17U) < 2)) || (cVar1 == '#')) {
      uVar3 = FUN_0047d478(CONCAT31((int3)((uint)*(int *)(param_2 + 0x1c) >> 8),
                                    *(undefined1 *)(*(int *)(param_2 + 0x1c) + 0x20)));
      if (((char)uVar3 != '\0') && (*(char *)(*(int *)(param_2 + 0x18) + 4) == '\x01')) {
        *(undefined1 *)(*(int *)(param_2 + 0x18) + 0x20) = 0xb;
        goto LAB_004804cb;
      }
    }
    FUN_004065fc((undefined4 *)PTR_PTR_00524160,(int *)&local_8);
    FUN_004681ec(local_8,0);
  }
LAB_004804cb:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004804e8;
  pcStack_14 = (code *)0x4804e0;
  FUN_00403ed8((int *)&local_8);
  return;
}


