
/* ==== FUN_00564cd0 @ 00564cd0 ==== 
 * signature: void * __cdecl FUN_00564cd0(uint param_1)
 * body: 00564cd0-00564e6c
 */

void * __cdecl FUN_00564cd0(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  void *pvVar4;
  size_t _Size;
  
  if (DAT_007a7510 < param_1) {
    if (DAT_007a7520 == 0) {
      FUN_005a8032(DAT_007a7534,(byte *)s_qhull_internal_error__qh_memallo_00617ff0);
      FUN_005654a0(5,(int *)0x0);
    }
    DAT_007a7544 = DAT_007a7544 + 1;
    DAT_007a7558 = DAT_007a7558 + param_1;
    DAT_007a7548 = DAT_007a7548 + 1;
    if (DAT_007a755c < DAT_007a7558) {
      DAT_007a755c = DAT_007a7558;
    }
    pvVar4 = _malloc(param_1);
    if (pvVar4 == (void *)0x0) {
      FUN_005a8032(DAT_007a7534,(byte *)s_qhull_error__qh_memalloc___insuf_00618038);
      FUN_005654a0(4,(int *)0x0);
    }
    if (4 < DAT_007a7538) {
      FUN_005a8032(DAT_007a7534,(byte *)s_qh_memalloc_long___d_bytes_at__p_00617fcc);
    }
    return pvVar4;
  }
  iVar1 = *(int *)(DAT_007a7520 + param_1 * 4) * 4;
  pvVar4 = *(void **)(iVar1 + DAT_007a7518);
  if (pvVar4 == (void *)0x0) {
    iVar1 = *(int *)(iVar1 + DAT_007a751c);
    DAT_007a7540 = DAT_007a7540 + 1;
    if (DAT_007a752c < iVar1) {
      _Size = DAT_007a7504;
      if (DAT_007a7524 != (int *)0x0) {
        _Size = DAT_007a7500;
      }
      DAT_007a7554 = DAT_007a7554 + _Size;
      piVar2 = _malloc(_Size);
      if (piVar2 == (int *)0x0) {
        FUN_005a8032(DAT_007a7534,(byte *)s_qhull_error__qh_memalloc___insuf_00618038);
        FUN_005654a0(4,(int *)0x0);
      }
      *piVar2 = (int)DAT_007a7524;
      uVar3 = DAT_007a7514 + 4 & ~DAT_007a7514;
      DAT_007a752c = _Size - uVar3;
      DAT_007a7528 = (void *)(uVar3 + (int)piVar2);
      DAT_007a7524 = piVar2;
    }
    pvVar4 = DAT_007a7528;
    DAT_007a752c = DAT_007a752c - iVar1;
    DAT_007a7528 = (void *)((int)DAT_007a7528 + iVar1);
    return pvVar4;
  }
  DAT_007a753c = DAT_007a753c + 1;
  *(undefined4 *)(iVar1 + DAT_007a7518) = **(undefined4 **)(iVar1 + DAT_007a7518);
  return pvVar4;
}


