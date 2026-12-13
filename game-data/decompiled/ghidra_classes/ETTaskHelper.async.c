// ==== ET.ETTaskHelper.<WaitAll>d__3<object>$$MoveNext -> FUN_181412820 @ 181412820

void FUN_181412820(int *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ET_ETTask_c *pEVar4;
  ET_ETTask_o *pEVar5;
  ET_ETTaskHelper_CoroutineBlocker_o *__this;
  undefined8 uVar6;
  uint uVar7;
  bool bVar8;
  ET_ETTask_o *local_res18 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826ca377 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53994 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca377 = '\x01';
  }
  pEVar4 = ET_ETTask_TypeInfo;
  if (*param_1 == 0) {
    lVar1 = *(longlong *)(param_1 + 8);
    if (lVar1 == 0) {
      pEVar5 = (ET_ETTask_o *)0x0;
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
    else {
      pEVar5 = (ET_ETTask_o *)FUN_18011e180(lVar1);
      if (pEVar5 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(lVar1,pEVar4);
      }
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar1 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar1 = **(longlong **)(lVar1 + 0xc0);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    pEVar5 = (ET_ETTask_o *)FUN_18011e230(lVar1);
    lVar1 = *(longlong *)(param_2 + 0x18);
    local_res18[0] = pEVar5;
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar2 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    (*(code *)**(undefined8 **)(*(longlong *)(lVar2 + 0xc0) + 8))
              (pEVar5,*(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 8));
    lVar1 = *(longlong *)(param_1 + 4);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar1 + 0x18) == 0) {
      bVar8 = false;
      goto LAB_181412acc;
    }
    __this = (ET_ETTaskHelper_CoroutineBlocker_o *)
             FUN_18011e230(ET_ETTaskHelper_CoroutineBlocker_TypeInfo);
    ET_ETTaskHelper_CoroutineBlocker___ctor(__this,*(int *)(lVar1 + 0x18) + 1,(MethodInfo *)0x0);
    if (pEVar5 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(ET_ETTaskHelper_CoroutineBlocker_o **)&pEVar5->fields = __this;
    lVar1 = *(longlong *)(param_1 + 4);
    uVar7 = 0;
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    for (; (int)uVar7 < (int)*(uint *)(lVar1 + 0x18); uVar7 = uVar7 + 1) {
      if (*(uint *)(lVar1 + 0x18) <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      uVar6 = *(undefined8 *)(lVar1 + 0x20 + (longlong)(int)uVar7 * 8);
      lVar2 = *(longlong *)(param_2 + 0x18);
      if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar2);
      }
      lVar3 = *(longlong *)(param_2 + 0x18);
      if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar3);
      }
      pEVar5 = local_res18[0];
      (*(code *)**(undefined8 **)(*(longlong *)(lVar3 + 0xc0) + 0x10))
                (local_res18[0],uVar6,*(undefined8 *)(*(longlong *)(lVar2 + 0xc0) + 0x10));
    }
    if (*(ET_ETTaskHelper_CoroutineBlocker_o **)&pEVar5->fields ==
        (ET_ETTaskHelper_CoroutineBlocker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar5 = ET_ETTaskHelper_CoroutineBlocker__WaitAsync
                       (*(ET_ETTaskHelper_CoroutineBlocker_o **)&pEVar5->fields,(MethodInfo *)0x0);
    if (pEVar5 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res18[0] = pEVar5;
    if ((pEVar5->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 8) = pEVar5;
      lVar1 = *(longlong *)(param_2 + 0x18);
      if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar1);
      }
      FUN_180431e20(param_1 + 2,local_res18,param_1,
                    *(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 0x18));
      return;
    }
  }
  if (pEVar5 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar5,(MethodInfo *)0x0);
  if (*(longlong *)(param_1 + 6) == 0) {
    bVar8 = true;
  }
  else {
    bVar8 = *(longlong *)(*(longlong *)(param_1 + 6) + 0x10) != 0;
  }
LAB_181412acc:
  *param_1 = -2;
  FUN_18000a8a0(param_1 + 2,bVar8,Method_ET_ETAsyncTaskMethodBuilder<bool>_SetResult__);
  return;
}


// ==== ET.ETTaskHelper.<WaitAll>d__4<object>$$MoveNext -> FUN_181412b60 @ 181412b60

/* WARNING: Removing unreachable block (ram,0x00018141307f) */

void FUN_181412b60(int *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ET_ETTask_c *pEVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  ET_ETTask_o *__this;
  longlong lVar8;
  ET_ETTaskHelper_CoroutineBlocker_o *__this_00;
  undefined8 *puVar9;
  ushort uVar10;
  longlong *plVar11;
  bool bVar12;
  ET_ETTask_o *local_res18;
  undefined4 *local_res20;
  undefined4 local_c8 [8];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  longlong *local_90;
  undefined8 *local_88;
  longlong local_78 [2];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  
  if (DAT_1826ca362 == '\0') {
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539a4 + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca362 = '\x01';
  }
  pEVar4 = ET_ETTask_TypeInfo;
  local_res20 = local_c8;
  local_res18 = (ET_ETTask_o *)CONCAT44(local_res18._4_4_,*param_1);
  if (*param_1 == 0) {
    lVar1 = *(longlong *)(param_1 + 8);
    if (lVar1 == 0) {
      __this = (ET_ETTask_o *)0x0;
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
      local_res20 = local_c8;
    }
    else {
      local_res20 = local_c8;
      __this = (ET_ETTask_o *)FUN_18011e180(lVar1);
      if (__this == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(lVar1,pEVar4);
      }
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
  }
  else {
    plVar11 = (longlong *)(param_2 + 0x18);
    lVar1 = *plVar11;
    puVar5 = local_c8;
    local_90 = plVar11;
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
      puVar5 = local_res20;
    }
    local_res20 = puVar5;
    lVar1 = **(longlong **)(lVar1 + 0xc0);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar8 = FUN_18011e230(lVar1);
    lVar1 = *plVar11;
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar2 = *plVar11;
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    (*(code *)**(undefined8 **)(*(longlong *)(lVar2 + 0xc0) + 8))
              (lVar8,*(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 8));
    lVar1 = *(longlong *)(param_1 + 4);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar2 = *plVar11;
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    lVar3 = *plVar11;
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar3);
    }
    iVar7 = (*(code *)**(undefined8 **)(*(longlong *)(lVar3 + 0xc0) + 0x10))
                      (lVar1,*(undefined8 *)(*(longlong *)(lVar2 + 0xc0) + 0x10));
    if (iVar7 == 0) {
      bVar12 = false;
      goto LAB_181413020;
    }
    lVar1 = *(longlong *)(param_1 + 4);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar2 = *plVar11;
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    lVar3 = *plVar11;
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar3);
    }
    iVar7 = (*(code *)**(undefined8 **)(*(longlong *)(lVar3 + 0xc0) + 0x10))
                      (lVar1,*(undefined8 *)(*(longlong *)(lVar2 + 0xc0) + 0x10));
    __this_00 = (ET_ETTaskHelper_CoroutineBlocker_o *)
                FUN_18011e230(ET_ETTaskHelper_CoroutineBlocker_TypeInfo);
    ET_ETTaskHelper_CoroutineBlocker___ctor(__this_00,iVar7 + 1,(MethodInfo *)0x0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_88 = (undefined8 *)(lVar8 + 0x10);
    *local_88 = __this_00;
    lVar1 = *(longlong *)(param_1 + 4);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar2 = *plVar11;
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    lVar3 = *plVar11;
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar3);
    }
    puVar9 = (undefined8 *)
             (*(code *)**(undefined8 **)(*(longlong *)(lVar3 + 0xc0) + 0x18))
                       (local_78,lVar1,*(undefined8 *)(*(longlong *)(lVar2 + 0xc0) + 0x18));
    local_a8 = *puVar9;
    uStack_a0 = puVar9[1];
    local_98 = puVar9[2];
    while( true ) {
      if ((*(byte *)(*plVar11 + 0x12e) & 1) == 0) {
        FUN_180114120(*plVar11);
      }
      cVar6 = FUN_180c27ae0(&local_a8);
      if (cVar6 == '\0') break;
      if ((*(byte *)(*plVar11 + 0x12e) & 1) == 0) {
        FUN_180114120();
      }
      lVar1 = *plVar11;
      if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar1);
      }
      lVar2 = *plVar11;
      if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar2);
      }
      (*(code *)**(undefined8 **)(*(longlong *)(lVar2 + 0xc0) + 0x28))
                (lVar8,local_98,*(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 0x28));
    }
    *local_res20 = 0x84;
    if ((int)local_res18 < 0) {
      lVar1 = *plVar11;
      if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar1);
      }
      lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0xc0) + 0x38);
      if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar1);
      }
      local_78[1] = 0xffffffffffffffff;
      local_68 = (undefined4)local_a8;
      uStack_64 = local_a8._4_4_;
      uStack_60 = (undefined4)uStack_a0;
      uStack_5c = uStack_a0._4_4_;
      local_58 = local_98;
      uVar10 = 0;
      local_78[0] = lVar1;
      if (*(ushort *)(lVar1 + 0x126) != 0) {
        do {
          if (*(System_IDisposable_c **)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
              System_IDisposable_TypeInfo) {
            puVar9 = (undefined8 *)
                     (((ulonglong)
                       *(uint *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) + 0x13)
                      * 0x10 + lVar1);
            goto LAB_181412f64;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ushort *)(lVar1 + 0x126));
      }
      puVar9 = (undefined8 *)FUN_180114510(local_78,System_IDisposable_TypeInfo,0);
LAB_181412f64:
      (*(code *)*puVar9)(local_78);
    }
    if ((ET_ETTaskHelper_CoroutineBlocker_o *)*local_88 == (ET_ETTaskHelper_CoroutineBlocker_o *)0x0
       ) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = ET_ETTaskHelper_CoroutineBlocker__WaitAsync
                       ((ET_ETTaskHelper_CoroutineBlocker_o *)*local_88,(MethodInfo *)0x0);
    if (__this == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res18 = __this;
    if ((__this->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 8) = __this;
      lVar1 = *plVar11;
      if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar1);
      }
      FUN_180431f90(param_1 + 2,&local_res18,param_1,
                    *(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 0x40));
      return;
    }
  }
  if (__this == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(__this,(MethodInfo *)0x0);
  if (*(longlong *)(param_1 + 6) == 0) {
    bVar12 = true;
  }
  else {
    bVar12 = *(longlong *)(*(longlong *)(param_1 + 6) + 0x10) != 0;
  }
LAB_181413020:
  *param_1 = -2;
  FUN_18000a8a0(param_1 + 2,bVar12,Method_ET_ETAsyncTaskMethodBuilder<bool>_SetResult__);
  return;
}


// ==== ET.ETTaskHelper.<WaitAny>d__1<object>$$MoveNext -> FUN_1814130b0 @ 1814130b0

void FUN_1814130b0(int *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ET_ETTask_c *pEVar4;
  ET_ETTask_o *pEVar5;
  ET_ETTaskHelper_CoroutineBlocker_o *__this;
  undefined8 uVar6;
  uint uVar7;
  bool bVar8;
  ET_ETTask_o *local_res18 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826ca361 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539d4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ca361 = '\x01';
  }
  pEVar4 = ET_ETTask_TypeInfo;
  if (*param_1 == 0) {
    lVar1 = *(longlong *)(param_1 + 8);
    if (lVar1 == 0) {
      pEVar5 = (ET_ETTask_o *)0x0;
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
    else {
      pEVar5 = (ET_ETTask_o *)FUN_18011e180(lVar1);
      if (pEVar5 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(lVar1,pEVar4);
      }
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar1 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar1 = **(longlong **)(lVar1 + 0xc0);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    pEVar5 = (ET_ETTask_o *)FUN_18011e230(lVar1);
    lVar1 = *(longlong *)(param_2 + 0x18);
    local_res18[0] = pEVar5;
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar2 = *(longlong *)(param_2 + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    (*(code *)**(undefined8 **)(*(longlong *)(lVar2 + 0xc0) + 8))
              (pEVar5,*(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 8));
    if (*(longlong *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(*(longlong *)(param_1 + 4) + 0x18) == 0) {
      bVar8 = false;
      goto LAB_18141335c;
    }
    __this = (ET_ETTaskHelper_CoroutineBlocker_o *)
             FUN_18011e230(ET_ETTaskHelper_CoroutineBlocker_TypeInfo);
    ET_ETTaskHelper_CoroutineBlocker___ctor(__this,2,(MethodInfo *)0x0);
    if (pEVar5 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(ET_ETTaskHelper_CoroutineBlocker_o **)&pEVar5->fields = __this;
    lVar1 = *(longlong *)(param_1 + 4);
    uVar7 = 0;
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    for (; (int)uVar7 < (int)*(uint *)(lVar1 + 0x18); uVar7 = uVar7 + 1) {
      if (*(uint *)(lVar1 + 0x18) <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      uVar6 = *(undefined8 *)(lVar1 + 0x20 + (longlong)(int)uVar7 * 8);
      lVar2 = *(longlong *)(param_2 + 0x18);
      if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar2);
      }
      lVar3 = *(longlong *)(param_2 + 0x18);
      if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar3);
      }
      pEVar5 = local_res18[0];
      (*(code *)**(undefined8 **)(*(longlong *)(lVar3 + 0xc0) + 0x10))
                (local_res18[0],uVar6,*(undefined8 *)(*(longlong *)(lVar2 + 0xc0) + 0x10));
    }
    if (*(ET_ETTaskHelper_CoroutineBlocker_o **)&pEVar5->fields ==
        (ET_ETTaskHelper_CoroutineBlocker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar5 = ET_ETTaskHelper_CoroutineBlocker__WaitAsync
                       (*(ET_ETTaskHelper_CoroutineBlocker_o **)&pEVar5->fields,(MethodInfo *)0x0);
    if (pEVar5 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res18[0] = pEVar5;
    if ((pEVar5->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 8) = pEVar5;
      lVar1 = *(longlong *)(param_2 + 0x18);
      if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar1);
      }
      FUN_1804323e0(param_1 + 2,local_res18,param_1,
                    *(undefined8 *)(*(longlong *)(lVar1 + 0xc0) + 0x18));
      return;
    }
  }
  if (pEVar5 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar5,(MethodInfo *)0x0);
  if (*(longlong *)(param_1 + 6) == 0) {
    bVar8 = true;
  }
  else {
    bVar8 = *(longlong *)(*(longlong *)(param_1 + 6) + 0x10) != 0;
  }
LAB_18141335c:
  *param_1 = -2;
  FUN_18000a8a0(param_1 + 2,bVar8,Method_ET_ETAsyncTaskMethodBuilder<bool>_SetResult__);
  return;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass2_0.<<WaitAny>g__RunOneTask|0>d$$MoveNext -> FUN_181d87610 @ 181d87610

void FUN_181d87610(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  ET_ETTaskHelper_CoroutineBlocker_o *__this;
  ET_ETTask_o *pEVar3;
  ET_ETTask_o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826d5994 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a3c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5994 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    pEVar3 = *(ET_ETTask_o **)(param_1 + 6);
    if (pEVar3 == (ET_ETTask_o *)0x0) {
      pEVar3 = (ET_ETTask_o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar3->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar3);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar3 = *(ET_ETTask_o **)(param_1 + 6);
      if (pEVar3 == (ET_ETTask_o *)0x0) {
        pEVar3 = (ET_ETTask_o *)0x0;
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar3->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar3);
        }
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      goto LAB_181d877a8;
    }
    pEVar3 = *(ET_ETTask_o **)(param_1 + 2);
    if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar3;
    if ((pEVar3->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 6) = pEVar3;
      FUN_18042dca0(param_1 + 1,&local_res10,param_1,
                    Method_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_ETTaskHelper_<>c__DisplayClass2_0_<<WaitAny>g__RunOneTask_0>d>__
                   );
      return;
    }
  }
  if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar3,(MethodInfo *)0x0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = *(ET_ETTaskHelper_CoroutineBlocker_o **)(lVar2 + 0x10);
  if (__this == (ET_ETTaskHelper_CoroutineBlocker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar3 = ET_ETTaskHelper_CoroutineBlocker__WaitAsync(__this,(MethodInfo *)0x0);
  if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar3;
  if ((pEVar3->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_o **)(param_1 + 6) = pEVar3;
    FUN_18042dca0(param_1 + 1,&local_res10,param_1,
                  Method_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_ETTaskHelper_<>c__DisplayClass2_0_<<WaitAny>g__RunOneTask_0>d>__
                 );
    return;
  }
LAB_181d877a8:
  if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar3,(MethodInfo *)0x0);
  *param_1 = -2;
  return;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass5_0.<<WaitAll>g__RunOneTask|0>d$$MoveNext -> FUN_181d87930 @ 181d87930

void FUN_181d87930(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  ET_ETTaskHelper_CoroutineBlocker_o *__this;
  ET_ETTask_o *pEVar3;
  ET_ETTask_o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826d597a == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a2c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d597a = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    pEVar3 = *(ET_ETTask_o **)(param_1 + 6);
    if (pEVar3 == (ET_ETTask_o *)0x0) {
      pEVar3 = (ET_ETTask_o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar3->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar3);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar3 = *(ET_ETTask_o **)(param_1 + 6);
      if (pEVar3 == (ET_ETTask_o *)0x0) {
        pEVar3 = (ET_ETTask_o *)0x0;
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar3->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar3);
        }
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      goto LAB_181d87ac8;
    }
    pEVar3 = *(ET_ETTask_o **)(param_1 + 2);
    if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar3;
    if ((pEVar3->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 6) = pEVar3;
      FUN_18042e0c0(param_1 + 1,&local_res10,param_1,
                    Method_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_ETTaskHelper_<>c__DisplayClass5_0_<<WaitAll>g__RunOneTask_0>d>__
                   );
      return;
    }
  }
  if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar3,(MethodInfo *)0x0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = *(ET_ETTaskHelper_CoroutineBlocker_o **)(lVar2 + 0x10);
  if (__this == (ET_ETTaskHelper_CoroutineBlocker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar3 = ET_ETTaskHelper_CoroutineBlocker__WaitAsync(__this,(MethodInfo *)0x0);
  if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar3;
  if ((pEVar3->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_o **)(param_1 + 6) = pEVar3;
    FUN_18042e0c0(param_1 + 1,&local_res10,param_1,
                  Method_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_ETTaskHelper_<>c__DisplayClass5_0_<<WaitAll>g__RunOneTask_0>d>__
                 );
    return;
  }
LAB_181d87ac8:
  if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar3,(MethodInfo *)0x0);
  *param_1 = -2;
  return;
}


// ==== ET.ETTaskHelper.<>c__DisplayClass6_0.<<WaitAll>g__RunOneTask|0>d$$MoveNext -> FUN_181d87c50 @ 181d87c50

void FUN_181d87c50(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  ET_ETTaskHelper_CoroutineBlocker_o *__this;
  ET_ETTask_o *pEVar3;
  ET_ETTask_o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826d59d3 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a14 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59d3 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    pEVar3 = *(ET_ETTask_o **)(param_1 + 6);
    if (pEVar3 == (ET_ETTask_o *)0x0) {
      pEVar3 = (ET_ETTask_o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar3->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar3);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (*param_1 == 1) {
      pEVar3 = *(ET_ETTask_o **)(param_1 + 6);
      if (pEVar3 == (ET_ETTask_o *)0x0) {
        pEVar3 = (ET_ETTask_o *)0x0;
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      else {
        bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
        if (((pEVar3->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pEVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pEVar3);
        }
        param_1[6] = 0;
        param_1[7] = 0;
        *param_1 = -1;
      }
      goto LAB_181d87de8;
    }
    pEVar3 = *(ET_ETTask_o **)(param_1 + 2);
    if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar3;
    if ((pEVar3->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 6) = pEVar3;
      FUN_18042e220(param_1 + 1,&local_res10,param_1,
                    Method_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_ETTaskHelper_<>c__DisplayClass6_0_<<WaitAll>g__RunOneTask_0>d>__
                   );
      return;
    }
  }
  if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar3,(MethodInfo *)0x0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = *(ET_ETTaskHelper_CoroutineBlocker_o **)(lVar2 + 0x10);
  if (__this == (ET_ETTaskHelper_CoroutineBlocker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar3 = ET_ETTaskHelper_CoroutineBlocker__WaitAsync(__this,(MethodInfo *)0x0);
  if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar3;
  if ((pEVar3->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_o **)(param_1 + 6) = pEVar3;
    FUN_18042e220(param_1 + 1,&local_res10,param_1,
                  Method_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_ETTaskHelper_<>c__DisplayClass6_0_<<WaitAll>g__RunOneTask_0>d>__
                 );
    return;
  }
LAB_181d87de8:
  if (pEVar3 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(pEVar3,(MethodInfo *)0x0);
  *param_1 = -2;
  return;
}


// ==== ET.ETTaskHelper.<WaitAll>d__5$$MoveNext -> FUN_181d87eb0 @ 181d87eb0

void FUN_181d87eb0(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  ET_ETTaskHelper_CoroutineBlocker_o *__this;
  undefined8 uVar4;
  uint uVar5;
  ET_ETTask_o *__this_00;
  bool bVar6;
  ET_ETTask_o *local_res10;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined1 local_4c;
  undefined2 local_4b;
  undefined1 local_49;
  undefined8 local_48;
  longlong local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826d598b == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d598b = '\x01';
  }
  if (*param_1 == 0) {
    __this_00 = *(ET_ETTask_o **)(param_1 + 8);
    if (__this_00 == (ET_ETTask_o *)0x0) {
      __this_00 = (ET_ETTask_o *)0x0;
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((__this_00->klass->_2).typeHierarchyDepth < bVar1) ||
         ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar3 = FUN_18011e230(ET_ETTaskHelper_<>c__DisplayClass5_0_TypeInfo);
    lVar2 = *(longlong *)(param_1 + 4);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar2 + 0x18) == 0) {
      bVar6 = false;
      goto LAB_181d88110;
    }
    __this = (ET_ETTaskHelper_CoroutineBlocker_o *)
             FUN_18011e230(ET_ETTaskHelper_CoroutineBlocker_TypeInfo);
    ET_ETTaskHelper_CoroutineBlocker___ctor(__this,*(int *)(lVar2 + 0x18) + 1,(MethodInfo *)0x0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(ET_ETTaskHelper_CoroutineBlocker_o **)(lVar3 + 0x10) = __this;
    lVar2 = *(longlong *)(param_1 + 4);
    uVar5 = 0;
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    for (; (int)uVar5 < (int)*(uint *)(lVar2 + 0x18); uVar5 = uVar5 + 1) {
      if (*(uint *)(lVar2 + 0x18) <= uVar5) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      uVar4 = *(undefined8 *)(lVar2 + 0x20 + (longlong)(int)uVar5 * 8);
      if (DAT_1826d59d4 == '\0') {
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529b0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529b4 + DAT_1826bf490),
                      &local_68);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d59d4 = '\x01';
      }
      local_4b = 0;
      local_49 = 0;
      local_38 = 0;
      local_4c = 0;
      local_50 = 0xffffffff;
      local_48 = uVar4;
      local_40 = lVar3;
      FUN_181d87930(&local_50);
    }
    if (*(ET_ETTaskHelper_CoroutineBlocker_o **)(lVar3 + 0x10) ==
        (ET_ETTaskHelper_CoroutineBlocker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = ET_ETTaskHelper_CoroutineBlocker__WaitAsync
                          (*(ET_ETTaskHelper_CoroutineBlocker_o **)(lVar3 + 0x10),(MethodInfo *)0x0)
    ;
    if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = __this_00;
    if ((__this_00->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 8) = __this_00;
      FUN_180432100(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask,_ETTaskHelper_<WaitAll>d__5>__
                   );
      return;
    }
  }
  if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(__this_00,(MethodInfo *)0x0);
  if (*(longlong *)(param_1 + 6) == 0) {
    bVar6 = true;
  }
  else {
    bVar6 = *(longlong *)(*(longlong *)(param_1 + 6) + 0x10) != 0;
  }
LAB_181d88110:
  *param_1 = -2;
  FUN_18000a8a0(param_1 + 2,bVar6,Method_ET_ETAsyncTaskMethodBuilder<bool>_SetResult__);
  return;
}


// ==== ET.ETTaskHelper.<WaitAll>d__6$$MoveNext -> FUN_181d881a0 @ 181d881a0

void FUN_181d881a0(int *param_1,ET_ETTask_o *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  ET_ETTaskHelper_CoroutineBlocker_o *__this;
  ET_ETTask_o *__this_00;
  bool bVar7;
  ET_ETTask_o *local_res10;
  undefined8 *local_res18;
  undefined4 uVar8;
  undefined8 local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  undefined4 local_88;
  undefined1 local_84;
  undefined2 local_83;
  undefined1 local_81;
  undefined8 local_80;
  longlong local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined8 local_58;
  
  local_res10 = param_2;
  if (DAT_1826d59c7 == '\0') {
    local_a8 = 0;
    lStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59c7 = '\x01';
  }
  if (*param_1 == 0) {
    __this_00 = *(ET_ETTask_o **)(param_1 + 8);
    if (__this_00 == (ET_ETTask_o *)0x0) {
      __this_00 = (ET_ETTask_o *)0x0;
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
    else {
      bVar2 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((__this_00->klass->_2).typeHierarchyDepth < bVar2) ||
         ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar6 = FUN_18011e230(ET_ETTaskHelper_<>c__DisplayClass6_0_TypeInfo);
    if (*(longlong *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar3 = *(int *)(*(longlong *)(param_1 + 4) + 0x18);
    if (iVar3 == 0) {
      bVar7 = false;
      goto LAB_181d88460;
    }
    __this = (ET_ETTaskHelper_CoroutineBlocker_o *)
             FUN_18011e230(ET_ETTaskHelper_CoroutineBlocker_TypeInfo);
    ET_ETTaskHelper_CoroutineBlocker___ctor(__this,iVar3 + 1,(MethodInfo *)0x0);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar1 = (undefined8 *)(lVar6 + 0x10);
    *puVar1 = __this;
    lVar4 = *(longlong *)(param_1 + 4);
    local_res18 = puVar1;
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uStack_5c = *(uint *)(lVar4 + 0x1c);
    lStack_a0 = (ulonglong)uStack_5c << 0x20;
    local_98 = 0;
    local_a8._0_4_ = (undefined4)lVar4;
    local_a8._4_4_ = (undefined4)((ulonglong)lVar4 >> 0x20);
    local_68 = (undefined4)local_a8;
    uStack_64 = local_a8._4_4_;
    uStack_60 = 0;
    local_58 = 0;
    local_a8 = lVar4;
    while (cVar5 = FUN_180c27ae0(&local_68), cVar5 != '\0') {
      if (DAT_1826d5a07 == '\0') {
        local_a8 = 0;
        lStack_a0 = 0;
        local_98 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ae0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ae4 + DAT_1826bf490),
                      &local_a8);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d5a07 = '\x01';
      }
      local_83 = 0;
      local_81 = 0;
      local_70 = 0;
      local_80 = local_58;
      local_84 = 0;
      local_88 = 0xffffffff;
      local_78 = lVar6;
      FUN_181d87c50(&local_88);
    }
    uVar8 = 0x84;
    if ((ET_ETTaskHelper_CoroutineBlocker_o *)*puVar1 == (ET_ETTaskHelper_CoroutineBlocker_o *)0x0)
    {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = ET_ETTaskHelper_CoroutineBlocker__WaitAsync
                          ((ET_ETTaskHelper_CoroutineBlocker_o *)*puVar1,(MethodInfo *)0x0);
    if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = __this_00;
    if ((__this_00->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 8) = __this_00;
      FUN_180432270(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask,_ETTaskHelper_<WaitAll>d__6>__
                    ,uVar8);
      return;
    }
  }
  if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(__this_00,(MethodInfo *)0x0);
  if (*(longlong *)(param_1 + 6) == 0) {
    bVar7 = true;
  }
  else {
    bVar7 = *(longlong *)(*(longlong *)(param_1 + 6) + 0x10) != 0;
  }
LAB_181d88460:
  *param_1 = -2;
  FUN_18000a8a0(param_1 + 2,bVar7,Method_ET_ETAsyncTaskMethodBuilder<bool>_SetResult__);
  return;
}


// ==== ET.ETTaskHelper.<WaitAny>d__2$$MoveNext -> FUN_181d884f0 @ 181d884f0

void FUN_181d884f0(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  ET_ETTaskHelper_CoroutineBlocker_o *__this;
  undefined8 uVar4;
  uint uVar5;
  ET_ETTask_o *__this_00;
  bool bVar6;
  ET_ETTask_o *local_res10;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined1 local_4c;
  undefined2 local_4b;
  undefined1 local_49;
  undefined8 local_48;
  longlong local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826d5a0b == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x539e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a0b = '\x01';
  }
  if (*param_1 == 0) {
    __this_00 = *(ET_ETTask_o **)(param_1 + 8);
    if (__this_00 == (ET_ETTask_o *)0x0) {
      __this_00 = (ET_ETTask_o *)0x0;
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((__this_00->klass->_2).typeHierarchyDepth < bVar1) ||
         ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      param_1[8] = 0;
      param_1[9] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar3 = FUN_18011e230(ET_ETTaskHelper_<>c__DisplayClass2_0_TypeInfo);
    if (*(longlong *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(*(longlong *)(param_1 + 4) + 0x18) == 0) {
      bVar6 = false;
      goto LAB_181d88750;
    }
    __this = (ET_ETTaskHelper_CoroutineBlocker_o *)
             FUN_18011e230(ET_ETTaskHelper_CoroutineBlocker_TypeInfo);
    ET_ETTaskHelper_CoroutineBlocker___ctor(__this,2,(MethodInfo *)0x0);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(ET_ETTaskHelper_CoroutineBlocker_o **)(lVar3 + 0x10) = __this;
    lVar2 = *(longlong *)(param_1 + 4);
    uVar5 = 0;
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    for (; (int)uVar5 < (int)*(uint *)(lVar2 + 0x18); uVar5 = uVar5 + 1) {
      if (*(uint *)(lVar2 + 0x18) <= uVar5) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      uVar4 = *(undefined8 *)(lVar2 + 0x20 + (longlong)(int)uVar5 * 8);
      if (DAT_1826d5979 == '\0') {
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52298 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5229c + DAT_1826bf490),
                      &local_68);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d5979 = '\x01';
      }
      local_4b = 0;
      local_49 = 0;
      local_38 = 0;
      local_4c = 0;
      local_50 = 0xffffffff;
      local_48 = uVar4;
      local_40 = lVar3;
      FUN_181d87610(&local_50);
    }
    if (*(ET_ETTaskHelper_CoroutineBlocker_o **)(lVar3 + 0x10) ==
        (ET_ETTaskHelper_CoroutineBlocker_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = ET_ETTaskHelper_CoroutineBlocker__WaitAsync
                          (*(ET_ETTaskHelper_CoroutineBlocker_o **)(lVar3 + 0x10),(MethodInfo *)0x0)
    ;
    if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = __this_00;
    if ((__this_00->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 8) = __this_00;
      FUN_180432550(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder<bool>_AwaitUnsafeOnCompleted<ETTask,_ETTaskHelper_<WaitAny>d__2>__
                   );
      return;
    }
  }
  if (__this_00 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(__this_00,(MethodInfo *)0x0);
  if (*(longlong *)(param_1 + 6) == 0) {
    bVar6 = true;
  }
  else {
    bVar6 = *(longlong *)(*(longlong *)(param_1 + 6) + 0x10) != 0;
  }
LAB_181d88750:
  *param_1 = -2;
  FUN_18000a8a0(param_1 + 2,bVar6,Method_ET_ETAsyncTaskMethodBuilder<bool>_SetResult__);
  return;
}


// ==== ET.ETTaskHelper.CoroutineBlocker.<WaitAsync>d__3$$MoveNext -> FUN_181d88940 @ 181d88940

void FUN_181d88940(int *param_1,ET_ETTask_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  ET_ETTask_o *__this;
  ET_ETTask_o *local_res10;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  ET_ETTask_o *local_28;
  
  local_res10 = param_2;
  if (DAT_1826d59dc == '\0') {
    local_50 = 0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53a14 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59dc = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 4);
  if (*param_1 == 0) {
    __this = *(ET_ETTask_o **)(param_1 + 6);
    if (__this == (ET_ETTask_o *)0x0) {
      __this = (ET_ETTask_o *)0x0;
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if (((__this->klass->_2).typeHierarchyDepth < bVar1) ||
         ((__this->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this);
      }
      param_1[6] = 0;
      param_1[7] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar5 = *(int *)(lVar2 + 0x10) + -1;
    *(int *)(lVar2 + 0x10) = iVar5;
    if (iVar5 < 0) goto LAB_181d88b5d;
    if (iVar5 == 0) {
      lVar3 = *(longlong *)(lVar2 + 0x18);
      *(undefined8 *)(lVar2 + 0x18) = 0;
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uStack_2c = *(uint *)(lVar3 + 0x1c);
      lStack_48 = (ulonglong)uStack_2c << 0x20;
      local_40 = 0;
      local_50._0_4_ = (undefined4)lVar3;
      local_50._4_4_ = (undefined4)((ulonglong)lVar3 >> 0x20);
      local_38 = (undefined4)local_50;
      uStack_34 = local_50._4_4_;
      uStack_30 = 0;
      local_28 = (ET_ETTask_o *)0x0;
      local_50 = lVar3;
      while (cVar4 = FUN_180c27ae0(&local_38), cVar4 != '\0') {
        if (local_28 == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        ET_ETTask__SetResult(local_28,(MethodInfo *)0x0);
      }
      goto LAB_181d88b5d;
    }
    if ((((ET_ETTask_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((ET_ETTask_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = ET_ETTask__Create(true,(MethodInfo *)0x0);
    if (*(longlong *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    System_Collections_Generic_List<lossItemInfo>__Add
              (*(longlong *)(lVar2 + 0x18),__this,
               Method_System_Collections_Generic_List<ETTask>_Add__);
    if (__this == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = __this;
    if ((__this->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_o **)(param_1 + 6) = __this;
      FUN_18042fa40(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_ETTaskHelper_CoroutineBlocker_<WaitAsync>d__3>__
                   );
      return;
    }
  }
  if (__this == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult(__this,(MethodInfo *)0x0);
LAB_181d88b5d:
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


