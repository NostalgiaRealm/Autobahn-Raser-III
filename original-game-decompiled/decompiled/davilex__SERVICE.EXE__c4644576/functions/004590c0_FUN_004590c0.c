
/* ==== FUN_004590c0 @ 004590c0 ==== 
 * signature: undefined __register FUN_004590c0(int param_1, int * param_2, undefined4 param_3, uint param_4)
 * body: 004590c0-0045936f
 */

/* WARNING: Removing unreachable block (ram,0x004590f9) */
/* WARNING: Removing unreachable block (ram,0x00459120) */
/* WARNING: Removing unreachable block (ram,0x0045922f) */
/* WARNING: Removing unreachable block (ram,0x00459125) */
/* WARNING: Removing unreachable block (ram,0x0045913d) */
/* WARNING: Removing unreachable block (ram,0x00459146) */
/* WARNING: Removing unreachable block (ram,0x00459160) */
/* WARNING: Removing unreachable block (ram,0x00459173) */
/* WARNING: Removing unreachable block (ram,0x00459184) */
/* WARNING: Removing unreachable block (ram,0x0045918d) */
/* WARNING: Removing unreachable block (ram,0x00459195) */
/* WARNING: Removing unreachable block (ram,0x004591a1) */
/* WARNING: Removing unreachable block (ram,0x004591c3) */
/* WARNING: Removing unreachable block (ram,0x004591c7) */
/* WARNING: Removing unreachable block (ram,0x00459214) */
/* WARNING: Removing unreachable block (ram,0x00459215) */
/* WARNING: Removing unreachable block (ram,0x00459222) */
/* WARNING: Removing unreachable block (ram,0x00459242) */
/* WARNING: Removing unreachable block (ram,0x004592ee) */
/* WARNING: Removing unreachable block (ram,0x00459306) */
/* WARNING: Removing unreachable block (ram,0x00459307) */
/* WARNING: Removing unreachable block (ram,0x00459259) */
/* WARNING: Removing unreachable block (ram,0x00459275) */
/* WARNING: Removing unreachable block (ram,0x0045928f) */
/* WARNING: Removing unreachable block (ram,0x00459346) */
/* WARNING: Removing unreachable block (ram,0x0045922e) */

void FUN_004590c0(int param_1,int *param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  int local_38 [2];
  
  iVar2 = 6;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  LOCK();
  UNLOCK();
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd8;
  *in_FS_OFFSET = uVar1;
  FUN_00403efc(local_38,8);
  FUN_00403ed8((int *)&stack0xffffffec);
  return;
}


