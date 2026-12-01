
/* ==== FUN_004f8d50 @ 004f8d50 ==== 
 * signature: void * __thiscall FUN_004f8d50(void * this, char * param_1)
 * body: 004f8d50-004f8e82;004f8f48-004f8f6f
 */

void * __thiscall FUN_004f8d50(void *this,char *param_1)

{
  bool bVar1;
  char cVar2;
  int *this_00;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  facet *pfVar7;
  undefined **local_44 [3];
  uint local_38 [2];
  undefined1 local_30;
  void *local_2c;
  void *local_24;
  facet *local_20;
  int local_1c;
  void *local_18;
  undefined1 *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_005c1713;
  local_10 = ExceptionList;
  local_14 = &stack0xffffffb0;
  local_1c = 0;
  ExceptionList = &local_10;
  local_18 = this;
  local_30 = FUN_004f9880(this);
  local_8 = 0;
  iVar5 = 0;
  local_2c = this;
  if ((bool)local_30) {
    this_00 = (int *)FUN_004f8f90((void *)(*(int *)(*(int *)this + 4) + (int)this),(int *)&local_20)
    ;
    local_8._0_1_ = 2;
    uVar3 = FUN_004f8f70(&DAT_007a88c4);
    piVar4 = (int *)FUN_0059aa9e(this_00,uVar3,'\x01');
    if (piVar4 == (int *)0x0) {
      iVar5 = FUN_0059aadd(this_00);
      if ((char)iVar5 == '\0') {
        param_1 = s_missing_locale_facet_0060fbcc;
        FUN_005a7f13(local_44,&param_1);
        local_44[0] = &PTR_FUN_005cc7d4;
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(local_44,&DAT_005d7d68);
      }
      piVar4 = DAT_007a6644;
      if (DAT_007a6644 == (int *)0x0) {
        local_24 = operator_new(8);
        local_8._0_1_ = 3;
        if (local_24 == (void *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          puVar6 = FUN_004f9b90(local_24,0);
        }
        local_8._0_1_ = 2;
        piVar4 = (int *)FUN_004fb1c0((int)puVar6);
        DAT_007a6644 = piVar4;
      }
    }
    local_8._0_1_ = 0;
    if ((local_20 != (facet *)0x0) &&
       (pfVar7 = std::locale::facet::_Decref(local_20), pfVar7 != (facet *)0x0)) {
      (*(code *)**(undefined4 **)pfVar7)(1);
    }
    local_38[0] = local_38[0] & 0xffffff00;
    uVar3 = *(int *)(*(int *)this + 4) + (int)this;
    local_8 = CONCAT31(local_8._1_3_,4);
    local_24 = (void *)(CONCAT31((int3)((uint)*(undefined4 *)
                                               (*(int *)(*(int *)this + 4) + 0xc + (int)this) >> 8),
                                 *(undefined1 *)(uVar3 + 0x30)) & 0xeff);
    puVar6 = (undefined4 *)
             (**(code **)(*piVar4 + 0x14))
                       (local_38,local_38[0],*(undefined4 *)(uVar3 + 0x28),
                        -(uint)(this != (void *)0x0) & uVar3,local_24,param_1);
    local_24 = (void *)puVar6[1];
    iVar5 = local_1c;
    if ((char)*puVar6 != '\0') {
      iVar5 = 4;
    }
  }
  local_8 = 0;
  if (iVar5 != 0) {
    FUN_0059a46c();
  }
  local_8 = 0xffffffff;
  cVar2 = FUN_0059d2f8();
  if ((cVar2 == '\0') &&
     (iVar5 = *(int *)(*(int *)this + 4), (*(byte *)((int)this + iVar5 + 0xc) & 2) != 0)) {
    bVar1 = false;
    if (((*(byte *)((int)this + iVar5 + 4) & 6) == 0) &&
       (iVar5 = (**(code **)(**(int **)((int)this + iVar5 + 0x28) + 0x2c))(), iVar5 == -1)) {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_0059a46c();
    }
  }
  ExceptionList = local_10;
  return this;
}


