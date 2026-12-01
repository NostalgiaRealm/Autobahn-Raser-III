
/* ==== TBitmap.vmt_038 @ 0042212c ==== 
 * signature: undefined TBitmap.vmt_038(void)
 * body: 0042212c-004221c0;004221d9-004221fc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBitmap_vmt_038(int *param_1,HPALETTE param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *in_FS_OFFSET;
  byte bVar6;
  undefined4 uStack_7c;
  code *pcStack_78;
  undefined1 *puStack_74;
  undefined4 auStack_5c [21];
  HPALETTE pHStack_8;
  
  bVar6 = 0;
  iVar1 = param_1[6];
  if (param_2 != *(HPALETTE *)(iVar1 + 0x10)) {
    if ((param_2 == (HPALETTE)0x0) && (*(int *)(iVar1 + 4) == 1)) {
      FUN_0041aa30(*(HGDIOBJ *)(iVar1 + 0x10));
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else {
      FUN_00421538((int)param_1);
      FUN_00421548((int)param_1);
      puVar4 = (undefined4 *)(iVar1 + 0x18);
      puVar5 = auStack_5c;
      for (iVar3 = 0x15; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
        puVar5 = puVar5 + (uint)bVar6 * -2 + 1;
      }
      puStack_74 = (undefined1 *)0x422192;
      pHStack_8 = FUN_004205b8(*(HBITMAP *)(iVar1 + 8),*(HPALETTE *)(iVar1 + 0x10),param_2,0,
                               (int)auStack_5c);
      pcStack_78 = thunk_FUN_004036cc;
      uStack_7c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_7c;
      uVar2 = CONCAT31((int3)((uint)auStack_5c >> 8),*(undefined1 *)(iVar1 + 0x6c));
      puStack_74 = &stack0xfffffffc;
      FUN_00421894((int)param_1,pHStack_8,param_2,*(undefined1 *)(iVar1 + 0x6c),auStack_5c);
      *in_FS_OFFSET = uVar2;
    }
    uStack_7c = 0x4221e9;
    FUN_004204b0(*(HGDIOBJ *)(param_1[6] + 0x14),param_2,param_1[6] + 0x18);
    *(undefined1 *)((int)param_1 + 0x16) = 1;
    uStack_7c = 0x4221f6;
    (**(code **)(*param_1 + 0x10))(param_1,param_1);
  }
  return;
}


