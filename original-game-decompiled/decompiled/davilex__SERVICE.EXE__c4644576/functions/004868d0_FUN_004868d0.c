
/* ==== FUN_004868d0 @ 004868d0 ==== 
 * signature: undefined __register FUN_004868d0(int param_1, double * param_2)
 * body: 004868d0-00486a40
 */

/* WARNING: Removing unreachable block (ram,0x0048699a) */
/* WARNING: Removing unreachable block (ram,0x00486951) */

void FUN_004868d0(int param_1,double *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  ULONG *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar5 = 4;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  LOCK();
  UNLOCK();
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (ULONG)&uStack_28;
  cVar1 = TParam_get_DataType(param_1);
  if (((cVar1 == '\x01') || (cVar1 == '\x10')) || (cVar1 == '\x17')) {
    TParam_get_Value(param_1,(VARIANT *)&stack0xffffffe4);
    FUN_004057b8((VARIANTARG *)&stack0xffffffe4,(int *)(param_1 + 0x10));
    iVar5 = FUN_00404174(*(int *)(param_1 + 0x10));
    if ((iVar5 < 0x100) && (cVar1 = TParam_get_DataType(param_1), cVar1 != '\x10')) {
      FUN_004705f4(param_1,param_2);
    }
    else {
      pcVar2 = FUN_00404338(*(undefined **)(param_1 + 0x10));
      *(char **)param_2 = pcVar2;
      iVar5 = FUN_00409fe8(pcVar2);
      *(int *)((int)param_2 + 4) = iVar5;
    }
  }
  else {
    cVar1 = TParam_get_DataType(param_1);
    if (((byte)(cVar1 - 0xfU) < 7) || ((byte)(cVar1 - 0x1eU) < 2)) {
      TParam_get_Value(param_1,(VARIANT *)&stack0xffffffd4);
      FUN_004057b8((VARIANTARG *)&stack0xffffffd4,(int *)(param_1 + 0x10));
      uVar3 = FUN_00404174(*(int *)(param_1 + 0x10));
      *(undefined4 *)((int)param_2 + 4) = uVar3;
      puVar4 = FUN_00404338(*(undefined **)(param_1 + 0x10));
      *(undefined **)param_2 = puVar4;
    }
    else {
      FUN_004705f4(param_1,param_2);
    }
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00486a48;
  pcStack_24 = (code *)0x486a40;
  FUN_00404910((VARIANTARG *)&stack0xffffffd4,&DAT_0040111c,2);
  return;
}


