// ==== Examination.<<Init>b__9_0>d$$MoveNext -> FUN_1808ca740 @ 1808ca740

/* WARNING: Type propagation algorithm not settling */

void FUN_1808ca740(int *param_1,ET_ETAsyncTaskMethodBuilder_Fields param_2)

{
  byte bVar1;
  longlong lVar2;
  ET_ETAsyncTaskMethodBuilder_o __this;
  ET_ETAsyncTaskMethodBuilder_Fields local_res10;
  ulonglong local_38;
  ET_ETAsyncTaskMethodBuilder_o local_30;
  longlong local_28;
  
  local_res10.tcs = param_2.tcs;
  if (DAT_1826c4cc8 == '\0') {
    local_38 = 0;
    local_30.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x507e4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c4cc8 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this.fields.tcs =
         (ET_ETAsyncTaskMethodBuilder_Fields)
         ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 0xc))->tcs;
    if (__this.fields.tcs == (ET_ETTask_o *)0x0) {
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
      __this.fields.tcs =
           (ET_ETAsyncTaskMethodBuilder_Fields)
           (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)(*(longlong *)__this.fields.tcs + 0x128) < bVar1) ||
         (*(ET_ETTask_c **)
           (*(longlong *)(*(longlong *)__this.fields.tcs + 200) + -8 + (ulonglong)bVar1 * 8) !=
          ET_ETTask_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this.fields.tcs);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c4d0b == '\0') {
      local_38 = 0;
      local_30.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21a08 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x21a0c + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
      DAT_1826c4d0b = '\x01';
    }
    local_38 = local_38 & 0xffffffff;
    local_28 = lVar2;
    local_30 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
    local_38 = CONCAT44(local_38._4_4_,0xffffffff);
    FUN_1808ca940(&local_38);
    if (local_30.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = local_30.fields.tcs;
    __this.fields.tcs = local_30.fields.tcs;
    if (*(char *)((longlong)local_30.fields.tcs + 0x11) == '\0') {
      *param_1 = 0;
      ((ET_ETAsyncTaskMethodBuilder_Fields *)(param_1 + 0xc))->tcs =
           (ET_ETTask_o *)local_30.fields.tcs;
      FUN_181240590(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask,_Examination_<<Init>b__9_0>d>__
                   );
      return;
    }
  }
  if (__this.fields.tcs == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__GetResult((ET_ETTask_o *)__this.fields.tcs,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== Examination.<Openexamination>d__10$$MoveNext -> FUN_1808ca940 @ 1808ca940

void FUN_1808ca940(undefined4 *param_1,undefined8 param_2)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Object_array *pSVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  undefined8 uVar9;
  FrameWork_UIManager_o *pFVar10;
  undefined8 local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c4d01 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5008c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d01 = '\x01';
  }
  lVar8 = *(longlong *)(param_1 + 4);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).m_PlayerManager;
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar4 = (pFVar3->fields).GetPlayerDataSystem;
  if (pPVar4 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar5 = (pPVar4->fields).model;
  if (pPVar5 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pPVar5->fields).isAssessment = true;
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = *(longlong *)(lVar8 + 0x60);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = *(int *)(lVar8 + 0x10);
  if (iVar1 == 0x65) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar2->fields).m_UIManager;
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10 = CONCAT44(local_res10._4_4_,1);
    pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if (pSVar6 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar7 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((int)pSVar6->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar6->m_Items[0] = pIVar7;
    if (pFVar10 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar10,0x40,false,pSVar6,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 == 0x66) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar2->fields).m_UIManager;
      pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10 = CONCAT44(local_res10._4_4_,3);
      pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar6 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar6->m_Items[0] = pIVar7;
      if (pFVar10 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
    else if (iVar1 == 0x67) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar2->fields).m_UIManager;
      pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10 = CONCAT44(local_res10._4_4_,2);
      pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar6 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar6->m_Items[0] = pIVar7;
      if (pFVar10 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
    else {
      if (iVar1 != 0x68) goto LAB_1808cacb9;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar10 = (pFVar2->fields).m_UIManager;
      pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10 = CONCAT44(local_res10._4_4_,4);
      pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if (pSVar6 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((pSVar6->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar6->m_Items[0] = pIVar7;
      if (pFVar10 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
    FrameWork_UIManager__ShowPanel(pFVar10,0x40,false,pSVar6,(MethodInfo *)0x0);
  }
LAB_1808cacb9:
  *param_1 = 0xfffffffe;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}


