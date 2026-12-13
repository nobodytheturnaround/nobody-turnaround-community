// ==== WarehousePanel.<>c__DisplayClass47_0.<<UpdateOnLineChildObject>b__0>d$$MoveNext -> FUN_181cc1c70 @ 181cc1c70

void FUN_181cc1c70(undefined4 *param_1)

{
  Il2CppClass *pIVar1;
  char *pcVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this;
  FrameWork_PlayerManager_o *pFVar4;
  WarehouseSystem_o *pWVar5;
  longlong lVar6;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar7;
  int32_t iVar8;
  longlong lVar9;
  WareItemInfo_o *pWVar10;
  longlong lVar11;
  longlong *plVar12;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar13;
  Il2CppObject *pIVar14;
  undefined8 uVar15;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  longlong local_70;
  undefined8 local_68;
  char *local_60;
  longlong local_58;
  undefined8 local_50;
  
  if (DAT_1826d55f9 == '\0') {
    local_c8 = (longlong *)0x0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55f9 = '\x01';
  }
  pIVar1 = *(Il2CppClass **)(param_1 + 10);
  lVar9 = FUN_18011e230(WarehousePanel_<>c__DisplayClass47_1_TypeInfo);
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(Il2CppClass **)(lVar9 + 0x18) = pIVar1;
  if (pIVar1 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pcVar2 = (pIVar1->_1).name;
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pcVar2[0x24] != '\0') goto LAB_181cc2102;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pFVar3->fields).m_AudioManager;
  if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  *(undefined4 *)(lVar9 + 0x10) = 100;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_PlayerManager;
  if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pWVar5 = (pFVar4->fields).GetWarehouseSystem;
  pcVar2 = (pIVar1->_1).namespaze;
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pWVar5 == (WarehouseSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pWVar10 = WarehouseSystem__GetWareitemInfo(pWVar5,*(int32_t *)(pcVar2 + 0x10),(MethodInfo *)0x0);
  if (pWVar10 != (WareItemInfo_o *)0x0) {
    *(int32_t *)(lVar9 + 0x10) = (pWVar10->fields).Durability;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_PlayerManager;
  if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pWVar5 = (pFVar4->fields).GetWarehouseSystem;
  pcVar2 = (pIVar1->_1).namespaze;
  if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pWVar5 == (WarehouseSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar8 = WarehouseSystem__RemoveItem
                    (pWVar5,*(int32_t *)(pcVar2 + 0x10),*(int32_t *)(pcVar2 + 0x2c),
                     (MethodInfo *)0x0);
  if (iVar8 != -1) {
    plVar12 = (longlong *)(pIVar1->_1).name;
    if (plVar12 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar12 + 400))(plVar12,*(undefined8 *)(*plVar12 + 0x198));
    pcVar2 = (pIVar1->_1).name;
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = *(longlong *)(pcVar2 + 0x160);
    lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar7 = Method_WarehousePanel_<>c__DisplayClass47_1_<UpdateOnLineChildObject>b__2__;
    *(undefined8 *)(lVar11 + 0x10) =
         *Method_WarehousePanel_<>c__DisplayClass47_1_<UpdateOnLineChildObject>b__2__;
    *(undefined8 **)(lVar11 + 0x28) = puVar7;
    *(longlong *)(lVar11 + 0x20) = lVar9;
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d5623 == '\0') {
      local_c8 = (longlong *)0x0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57450 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57454 + DAT_1826bf490),&local_c8)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5623 = '\x01';
    }
    local_94 = 0;
    local_68 = 10;
    local_50 = 0;
    local_70 = lVar6;
    local_60 = pcVar2;
    local_58 = lVar11;
    lVar9 = System_Threading_Thread__get_CurrentThread(0);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((*(longlong *)(lVar9 + 0x40) != 0) &&
        (plVar12 = *(longlong **)(*(longlong *)(lVar9 + 0x40) + 0x18), plVar12 != (longlong *)0x0))
       || (plVar12 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
          plVar12 != (longlong *)0x0)) {
      (**(code **)(*plVar12 + 400))(plVar12,*(undefined8 *)(*plVar12 + 0x198));
    }
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_b0 = 0;
    local_c8._0_4_ = SUB84(plVar12,0);
    local_c8._4_4_ = (undefined4)((ulonglong)plVar12 >> 0x20);
    local_90 = (undefined4)local_c8;
    uStack_8c = local_c8._4_4_;
    uStack_88 = 0;
    uStack_84 = 0;
    local_80 = 0;
    uStack_7c = 0;
    uStack_78 = 0;
    uStack_74 = 0;
    local_98 = 0xffffffff;
    local_c8 = plVar12;
    FUN_181ca2150(&local_c8,&local_98,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<WareHouseSelfOperate_<ShowPanel>d__14>__
                 );
    goto LAB_181cc2102;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar3->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR______________272e428 != (Il2CppObject *)0x0) &&
     (lVar9 = FUN_18011e180(STR______________272e428,(((pars->obj).klass)->_1).element_class),
     lVar9 == 0)) {
    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  if ((int)pars->max_length == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  pars->m_Items[0] = STR______________272e428;
  if (__this_01 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar13 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
  if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar13 != (System_String_o *)0x0) &&
     (lVar9 = FUN_18011e180(pSVar13,(((objs->obj).klass)->_1).element_class), lVar9 == 0)) {
    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  if ((int)objs->max_length == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar13;
  pIVar14 = *(Il2CppObject **)&(pIVar1->_1).byval_arg.bits;
  if (pIVar14 == (Il2CppObject *)0x0) {
    pIVar14 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar7 = Method_WarehousePanel_<>c__DisplayClass47_0_<UpdateOnLineChildObject>b__1__;
    pIVar14[1].klass =
         (Il2CppClass *)*Method_WarehousePanel_<>c__DisplayClass47_0_<UpdateOnLineChildObject>b__1__
    ;
    pIVar14[2].monitor = puVar7;
    pIVar14[2].klass = pIVar1;
    *(Il2CppObject **)&(pIVar1->_1).byval_arg.bits = pIVar14;
    if (pIVar14 != (Il2CppObject *)0x0) goto LAB_181cc20b8;
  }
  else {
LAB_181cc20b8:
    lVar9 = FUN_18011e180(pIVar14,(((objs->obj).klass)->_1).element_class);
    if (lVar9 == 0) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  objs->m_Items[1] = pIVar14;
  if (__this_00 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
LAB_181cc2102:
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== WarehousePanel.<>c__DisplayClass47_0.<<UpdateOnLineChildObject>b__1>d$$MoveNext -> FUN_181cc2220 @ 181cc2220

void FUN_181cc2220(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  OnLineShopSystem_o *pOVar7;
  OnLineShopModel_o *pOVar8;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar9;
  Il2CppObject *pIVar10;
  intptr_t *piVar11;
  char cVar12;
  code *pcVar13;
  longlong lVar14;
  TimeAsyncUtil_o *__this;
  System_Predicate_OnLineOrderInfo__o *pSVar15;
  undefined8 uVar16;
  ET_ETTask_bool__o *pEVar17;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826d55ea == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a04 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ea = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar17 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
      pEVar17 = (ET_ETTask_bool__o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar17->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar17->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar17);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    goto LAB_181cc24b4;
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar5->fields).m_PlayerManager;
  if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pOVar7 = (pFVar6->fields).GetOnLineShopSystem;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pOVar7 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  OnLineShopSystem__RemoveWaitOrder
            (pOVar7,*(int32_t *)(*(longlong *)(lVar2 + 0x18) + 0x28),(MethodInfo *)0x0);
  plVar3 = *(longlong **)(lVar2 + 0x10);
  if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar3 + 400))(plVar3,*(undefined8 *)(*plVar3 + 0x198));
  if (*(longlong *)(lVar2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = *(longlong *)(*(longlong *)(lVar2 + 0x10) + 0x150);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = *(longlong *)(lVar14 + 0xa0);
  if (*(int *)(lVar14 + 0x18) == 0) {
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar4 + 0x20) = 0;
  }
  else {
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar4 + 0x21) = 0;
  }
  lVar14 = *(longlong *)(lVar2 + 0x20);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar13 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cbf40 = pcVar13;
  }
  uVar16 = (*DAT_1826cbf40)(lVar14);
  lVar14 = DG_Tweening_ShortcutExtensions__DOLocalMoveX(uVar16,DAT_1823667fc,DAT_182365db0,0,0);
  if (lVar14 != 0) {
    if (*(char *)(lVar14 + 0xe8) == '\0') {
      if (lVar14 == 0) goto LAB_181cc2456;
    }
    else {
      *(undefined4 *)(lVar14 + 0xb4) = 1;
      *(undefined8 *)(lVar14 + 0xb8) = 0;
    }
    if ((*(char *)(lVar14 + 0xe8) != '\0') && (*(char *)(lVar14 + 0x100) == '\0')) {
      *(undefined1 *)(lVar14 + 0x9c) = 1;
    }
  }
LAB_181cc2456:
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar17 = TimeAsyncUtil__WaitAsync
                      (__this,DAT_182365dc8,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar17;
  if ((pEVar17->fields).state == 0) {
    *param_1 = 0;
    *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar17;
    FUN_180c18350(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_WarehousePanel_<>c__DisplayClass47_0_<<UpdateOnLineChildObject>b__1>d>__
                 );
    return;
  }
LAB_181cc24b4:
  if (pEVar17 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar17);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar16 = *(undefined8 *)(lVar2 + 0x10);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar12 = UnityEngine_Object__op_Equality(uVar16,0,0);
  if (cVar12 == '\0') {
    plVar3 = *(longlong **)(lVar2 + 0x10);
    if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar3 + 0x1a0))(plVar3,*(undefined8 *)(*plVar3 + 0x1a8));
    if (*(longlong *)(lVar2 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(*(longlong *)(lVar2 + 0x10) + 0x150);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar4 = *(longlong *)(lVar14 + 0xa0);
    if (*(int *)(lVar14 + 0x18) == 0) {
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined1 *)(lVar4 + 0x20) = 1;
    }
    else {
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined1 *)(lVar4 + 0x21) = 1;
    }
    lVar14 = *(longlong *)(lVar2 + 0x10);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pOVar7 = (pFVar6->fields).GetOnLineShopSystem;
    if (pOVar7 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pOVar8 = (pOVar7->fields)._model;
    if (pOVar8 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar9 = (pOVar8->fields).OrderList;
    if ((((WarehousePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((WarehousePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar15 = WarehousePanel_<>c_TypeInfo->static_fields->__9__47_3;
    if (pSVar15 == (System_Predicate_OnLineOrderInfo__o *)0x0) {
      if ((((WarehousePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((WarehousePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar10 = (Il2CppObject *)WarehousePanel_<>c_TypeInfo->static_fields->__9;
      pSVar15 = (System_Predicate_OnLineOrderInfo__o *)
                FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
      piVar11 = Method_WarehousePanel_<>c_<UpdateOnLineChildObject>b__47_3__;
      (pSVar15->fields).super.super.method_ptr =
           *Method_WarehousePanel_<>c_<UpdateOnLineChildObject>b__47_3__;
      (pSVar15->fields).super.super.method = (intptr_t)piVar11;
      (pSVar15->fields).super.super.m_target = pIVar10;
      WarehousePanel_<>c_TypeInfo->static_fields->__9__47_3 = pSVar15;
    }
    if (pSVar9 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar16 = System_Collections_Generic_List<ulong>__FindAll
                       (pSVar9,pSVar15,
                        Method_System_Collections_Generic_List<OnLineOrderInfo>_FindAll__);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar14 + 0x168) = uVar16;
    lVar2 = *(longlong *)(lVar2 + 0x10);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar3 = *(longlong **)(lVar2 + 0x150);
    if (*(longlong *)(lVar2 + 0x168) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar3 + 0x1f0))
              (plVar3,*(undefined4 *)(*(longlong *)(lVar2 + 0x168) + 0x18),
               *(undefined8 *)(*plVar3 + 0x1f8));
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== WarehousePanel.<>c__DisplayClass47_1.<<UpdateOnLineChildObject>b__2>d$$MoveNext -> FUN_181cc2900 @ 181cc2900

void FUN_181cc2900(int *param_1,ET_ETTask_bool__o *param_2)

{
  char *pcVar1;
  byte bVar2;
  longlong lVar3;
  PlayerConf_o *pPVar4;
  longlong lVar5;
  WarehouseSystem_o *pWVar6;
  RecruitEmployeInfo_o *pRVar7;
  longlong *plVar8;
  FrameWork_GameManager_o *pFVar9;
  FrameWork_PlayerManager_o *pFVar10;
  OnLineShopSystem_o *pOVar11;
  OnLineShopModel_o *pOVar12;
  System_Collections_Generic_List_OnLineOrderInfo__o *pSVar13;
  Il2CppObject *pIVar14;
  intptr_t *piVar15;
  int iVar16;
  char cVar17;
  int32_t iVar18;
  int32_t iVar19;
  System_ValueTuple_int__float__int__o *pSVar20;
  WareItemInfo_o *pWVar21;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar22;
  longlong lVar23;
  code *pcVar24;
  TimeAsyncUtil_o *__this;
  System_Predicate_OnLineOrderInfo__o *pSVar25;
  undefined8 uVar26;
  int iVar27;
  ET_ETTask_bool__o *pEVar28;
  uint uVar29;
  longlong *plVar30;
  ET_ETTask_bool__o *local_res10;
  uint local_res18;
  int local_res20;
  undefined8 uVar31;
  undefined1 local_118 [32];
  longlong local_f8;
  longlong local_f0;
  undefined1 *local_e8;
  char *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  longlong local_c8;
  undefined1 *local_c0;
  longlong *local_b8;
  longlong local_a8;
  uint uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_88;
  longlong local_80;
  ulonglong uStack_78;
  undefined1 local_70 [16];
  undefined8 local_60;
  
  local_res10 = param_2;
  if (DAT_1826d562d == '\0') {
    local_e0 = (char *)0x0;
    local_d8 = 0;
    local_d0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a08 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d562d = '\x01';
  }
  local_e8 = local_118;
  lVar3 = *(longlong *)(param_1 + 10);
  local_f8 = lVar3;
  local_c0 = local_e8;
  if (*param_1 == 0) {
    pEVar28 = *(ET_ETTask_bool__o **)(param_1 + 0xc);
    if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
      pEVar28 = (ET_ETTask_bool__o *)0x0;
    }
    else {
      bVar2 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar28->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pEVar28->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar28);
      }
    }
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    *param_1 = -1;
    goto LAB_181cc31b1;
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar30 = (longlong *)(lVar3 + 0x18);
  local_b8 = plVar30;
  if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = *(longlong *)(*plVar30 + 0x10);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(float *)(lVar23 + 0x17c) = *(float *)(lVar23 + 0x17c) + DAT_182366598;
  if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = *(longlong *)(*plVar30 + 0x10);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1823666b0 <= *(float *)(lVar23 + 0x17c)) {
    *(undefined4 *)(lVar23 + 0x17c) = 0;
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_PlayerManager;
    if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pOVar11 = (pFVar10->fields).GetOnLineShopSystem;
    if (pOVar11 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    OnLineShopSystem__UpdateDate(pOVar11,false,false,true,true,false,(MethodInfo *)0x0);
  }
  pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar10 = (pFVar9->fields).m_PlayerManager;
  if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar4 = (pFVar10->fields).PlayerConf;
  if (pPVar4 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = lVar3;
  if ((pPVar4->fields).hour - 9U < 10) {
    pOVar11 = (pFVar10->fields).GetOnLineShopSystem;
    if (pOVar11 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pOVar12 = (pOVar11->fields)._model;
    if (pOVar12 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar20 = OnLineShopModel__GetDaBaoskillValueAndMoodFactor
                        ((System_ValueTuple_int__float__int__o *)&local_e0,pOVar12,(MethodInfo *)0x0
                        );
    if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar5 = *(longlong *)(*plVar30 + 0x10);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(float *)(lVar5 + 0x178) =
         *(float *)(lVar5 + 0x178) + (float)(pSVar20->fields).Item1 / DAT_1823663e8;
    if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar5 = *(longlong *)(*plVar30 + 0x10);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_182365f50 <= *(float *)(lVar5 + 0x178)) {
      *(undefined4 *)(lVar5 + 0x178) = 0;
      local_res20 = -1;
      uVar29 = 0;
      local_f0 = 0;
      local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,0xffffffff);
      while( true ) {
        iVar16 = local_res20;
        lVar23 = *plVar30;
        local_res18 = uVar29;
        if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(lVar23 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar5 = *(longlong *)(*(longlong *)(lVar23 + 0x10) + 0x168);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((int)*(uint *)(lVar5 + 0x18) <= (int)uVar29) break;
        if (*(uint *)(lVar5 + 0x18) <= uVar29) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x10) + 0x20 + (longlong)(int)uVar29 * 8);
        local_c8 = lVar5;
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(lVar23 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar27 = iVar16;
        if (*(int *)(lVar5 + 0x28) != *(int *)(*(longlong *)(lVar23 + 0x18) + 0x28)) {
          pcVar1 = (char *)(lVar5 + 0x40);
          local_e0 = pcVar1;
          if (*pcVar1 == '\0') {
LAB_181cc2f1d:
            pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar10 = (pFVar9->fields).m_PlayerManager;
            if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pWVar6 = (pFVar10->fields).GetWarehouseSystem;
            if (pWVar6 == (WarehouseSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar19 = WarehouseSystem__GetItemCount
                               (pWVar6,*(int32_t *)(lVar5 + 0x10),(MethodInfo *)0x0);
            if (*(int *)(lVar5 + 0x2c) <= iVar19) {
              *pcVar1 = '\x01';
              break;
            }
          }
          else {
            *pcVar1 = '\0';
            iVar19 = 100;
            pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar10 = (pFVar9->fields).m_PlayerManager;
            if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pWVar6 = (pFVar10->fields).GetWarehouseSystem;
            if (pWVar6 == (WarehouseSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pWVar21 = WarehouseSystem__GetWareitemInfo
                                (pWVar6,*(int32_t *)(lVar5 + 0x10),(MethodInfo *)0x0);
            if (pWVar21 != (WareItemInfo_o *)0x0) {
              iVar19 = (pWVar21->fields).Durability;
            }
            pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar10 = (pFVar9->fields).m_PlayerManager;
            if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pWVar6 = (pFVar10->fields).GetWarehouseSystem;
            if (pWVar6 == (WarehouseSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar18 = WarehouseSystem__RemoveItem
                               (pWVar6,*(int32_t *)(lVar5 + 0x10),*(int32_t *)(lVar5 + 0x2c),
                                (MethodInfo *)0x0);
            if (iVar18 != -1) {
              *(int32_t *)(lVar5 + 0x24) = iVar19;
              pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar10 = (pFVar9->fields).m_PlayerManager;
              if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pOVar11 = (pFVar10->fields).GetOnLineShopSystem;
              if (pOVar11 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pOVar12 = (pOVar11->fields)._model;
              if (pOVar12 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar22 = OnLineShopModel__GetAllDaBaoList(pOVar12,(MethodInfo *)0x0);
              if (pSVar22 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pSVar22->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              pRVar7 = ((pSVar22->fields)._items)->m_Items[0];
              if (pRVar7 == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              *(System_String_o **)(lVar5 + 0x30) = (pRVar7->fields).name;
              pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pFVar10 = (pFVar9->fields).m_PlayerManager;
              if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pOVar11 = (pFVar10->fields).GetOnLineShopSystem;
              if (pOVar11 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              OnLineShopSystem__ChangeOrderStatus
                        (pOVar11,*(int32_t *)(lVar5 + 0x28),2,(MethodInfo *)0x0);
              if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar23 = *(longlong *)(*plVar30 + 0x10);
              if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar23 = *(longlong *)(lVar23 + 0x180);
              if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_88 = 2;
              uStack_a0 = *(uint *)(lVar23 + 0x24);
              uStack_9c = 0;
              local_70 = ZEXT816(0);
              uStack_78 = (ulonglong)uStack_a0;
              local_60 = 2;
              local_a8 = lVar23;
              local_80 = lVar23;
              do {
                cVar17 = FUN_180c85680(&local_80,
                                       Method_System_Collections_Generic_Dictionary_Enumerator<GameObject,_int>_MoveNext__
                                      );
                if (cVar17 == '\0') goto LAB_181cc2e99;
              } while (local_70._8_4_ != *(int *)(lVar5 + 0x28));
              if (local_70._0_8_ == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              uVar26 = UnityEngine_GameObject__get_transform(local_70._0_8_,0);
              lVar23 = DG_Tweening_ShortcutExtensions__DOLocalMoveX(uVar26);
              if (lVar23 != 0) {
                if (*(char *)(lVar23 + 0xe8) == '\0') {
                  if (lVar23 == 0) goto LAB_181cc2e99;
                }
                else {
                  *(undefined4 *)(lVar23 + 0xb4) = 1;
                  *(undefined8 *)(lVar23 + 0xb8) = 0;
                }
                if ((*(char *)(lVar23 + 0xe8) != '\0') && (*(char *)(lVar23 + 0x100) == '\0')) {
                  *(undefined1 *)(lVar23 + 0x9c) = 1;
                }
              }
LAB_181cc2e99:
              iVar27 = iVar16 + 1;
              local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,iVar27);
              *(undefined4 *)(local_e8 + (longlong)local_res20 * 4 + 4) = 0x2c3;
              if (local_f0 != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(local_f0,0);
              }
              if ((iVar27 == -1) || (*(int *)(local_e8 + (longlong)iVar27 * 4) != 0x2c3))
              goto LAB_181cc2f1d;
              if (-1 < iVar27) {
                local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,iVar16);
                iVar27 = iVar16;
              }
            }
          }
        }
        uVar29 = uVar29 + 1;
        local_res20 = iVar27;
      }
      lVar23 = local_f8;
    }
  }
  if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = *(longlong *)(*plVar30 + 0x10);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar8 = *(longlong **)(lVar5 + 0x130);
  if (*(longlong *)(lVar5 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x58) + 0x18);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = *(longlong *)(lVar5 + 0x28);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar8 + 0x1f0))
            (plVar8,*(undefined4 *)(lVar5 + 0x18),*(undefined8 *)(*plVar8 + 0x1f8));
  if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = *(longlong *)(*plVar30 + 0x18);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)(lVar5 + 0x24) = *(undefined4 *)(lVar23 + 0x10);
  pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar10 = (pFVar9->fields).m_PlayerManager;
  if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pOVar11 = (pFVar10->fields).GetOnLineShopSystem;
  if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = *(longlong *)(*plVar30 + 0x18);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pOVar11 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  OnLineShopSystem__ChangeOrderStatus(pOVar11,*(int32_t *)(lVar23 + 0x28),2,(MethodInfo *)0x0);
  if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = *(longlong *)(*plVar30 + 0x10);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = *(longlong *)(lVar23 + 0x150);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = *(longlong *)(lVar23 + 0xa0);
  if (*(int *)(lVar23 + 0x18) == 0) {
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar5 + 0x20) = 0;
  }
  else {
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar5 + 0x21) = 0;
  }
  if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar23 = *(longlong *)(*plVar30 + 0x20);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar24 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar24 == (code *)0x0) {
      uVar26 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar26,0);
    }
    DAT_1826cbf40 = pcVar24;
  }
  uVar26 = (*DAT_1826cbf40)(lVar23);
  uVar31 = 0;
  lVar23 = DG_Tweening_ShortcutExtensions__DOLocalMoveX(uVar26);
  if (lVar23 != 0) {
    if (*(char *)(lVar23 + 0xe8) == '\0') {
      if (lVar23 == 0) goto LAB_181cc314c;
    }
    else {
      *(undefined4 *)(lVar23 + 0xb4) = 1;
      *(undefined8 *)(lVar23 + 0xb8) = 0;
    }
    if ((*(char *)(lVar23 + 0xe8) != '\0') && (*(char *)(lVar23 + 0x100) == '\0')) {
      *(undefined1 *)(lVar23 + 0x9c) = 1;
    }
  }
LAB_181cc314c:
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar28 = TimeAsyncUtil__WaitAsync
                      (__this,DAT_182365dc8,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar28;
  if ((pEVar28->fields).state == 0) {
    *param_1 = 0;
    *(ET_ETTask_bool__o **)(param_1 + 0xc) = pEVar28;
    FUN_180c18530(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_WarehousePanel_<>c__DisplayClass47_1_<<UpdateOnLineChildObject>b__2>d>__
                  ,uVar31);
    return;
  }
LAB_181cc31b1:
  lVar23 = local_f8;
  plVar30 = (longlong *)(lVar3 + 0x18);
  if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar28);
  if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar26 = *(undefined8 *)(*plVar30 + 0x10);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar17 = UnityEngine_Object__op_Equality(uVar26,0,0);
  if (cVar17 == '\0') {
    if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar8 = *(longlong **)(*plVar30 + 0x10);
    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar8 + 0x1a0))(plVar8,*(undefined8 *)(*plVar8 + 0x1a8));
    if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(*plVar30 + 0x10);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(lVar3 + 0x150);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar23 = *(longlong *)(lVar3 + 0xa0);
    if (*(int *)(lVar3 + 0x18) == 0) {
      if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined1 *)(lVar23 + 0x20) = 1;
    }
    else {
      if (lVar23 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined1 *)(lVar23 + 0x21) = 1;
    }
    if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(*plVar30 + 0x10);
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar10 = (pFVar9->fields).m_PlayerManager;
    if (pFVar10 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pOVar11 = (pFVar10->fields).GetOnLineShopSystem;
    if (pOVar11 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pOVar12 = (pOVar11->fields)._model;
    if (pOVar12 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = (pOVar12->fields).OrderList;
    if ((((WarehousePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((WarehousePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar25 = WarehousePanel_<>c_TypeInfo->static_fields->__9__47_4;
    if (pSVar25 == (System_Predicate_OnLineOrderInfo__o *)0x0) {
      if ((((WarehousePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((WarehousePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar14 = (Il2CppObject *)WarehousePanel_<>c_TypeInfo->static_fields->__9;
      pSVar25 = (System_Predicate_OnLineOrderInfo__o *)
                FUN_18011e230(System_Predicate<OnLineOrderInfo>_TypeInfo);
      piVar15 = Method_WarehousePanel_<>c_<UpdateOnLineChildObject>b__47_4__;
      (pSVar25->fields).super.super.method_ptr =
           *Method_WarehousePanel_<>c_<UpdateOnLineChildObject>b__47_4__;
      (pSVar25->fields).super.super.method = (intptr_t)piVar15;
      (pSVar25->fields).super.super.m_target = pIVar14;
      WarehousePanel_<>c_TypeInfo->static_fields->__9__47_4 = pSVar25;
    }
    if (pSVar13 == (System_Collections_Generic_List_OnLineOrderInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar26 = System_Collections_Generic_List<ulong>__FindAll
                       (pSVar13,pSVar25,
                        Method_System_Collections_Generic_List<OnLineOrderInfo>_FindAll__);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar3 + 0x168) = uVar26;
    if (*plVar30 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(*plVar30 + 0x10);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar30 = *(longlong **)(lVar3 + 0x150);
    if (*(longlong *)(lVar3 + 0x168) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (plVar30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar30 + 0x1f0))
              (plVar30,*(undefined4 *)(*(longlong *)(lVar3 + 0x168) + 0x18),
               *(undefined8 *)(*plVar30 + 0x1f8));
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== WarehousePanel.<>c__DisplayClass50_0.<<UpdateChildObject>b__6>d$$MoveNext -> FUN_181cc4fe0 @ 181cc4fe0

void FUN_181cc4fe0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  OnLineShopSystem_o *pOVar5;
  OnLineShopModel_o *__this;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *pFVar6;
  WarehouseModel_o *pWVar7;
  ScrollView_LoopScrollView_o *__this_01;
  longlong lVar8;
  longlong lVar9;
  float time;
  undefined8 uVar10;
  int32_t iVar11;
  TimeAsyncUtil_o *__this_02;
  System_ValueTuple_int__float__int__o *pSVar12;
  System_Object_array *pSVar13;
  Il2CppObject *pIVar14;
  longlong lVar15;
  TransitionPanel_o *pTVar16;
  longlong *plVar17;
  LanguageTools_o *pLVar18;
  System_String_o *pSVar19;
  longlong lVar20;
  System_Object_array *pars;
  ItemGoodsConfig_o *pIVar21;
  undefined8 uVar22;
  code *pcVar23;
  UnityEngine_GameObject_o *pUVar24;
  undefined8 uVar25;
  longlong lVar26;
  uint uVar27;
  ET_ETTask_bool__o *pEVar28;
  ET_ETTask_bool__o *local_res10;
  LanguageTools_o *local_res18;
  TransitionPanel_o *local_res20;
  System_ValueTuple_int__float__int__o local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  
  local_res10 = param_2;
  if (DAT_1826d55ca == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ca = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar28 = *(ET_ETTask_bool__o **)(param_1 + 0xe);
    if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
      pEVar28 = (ET_ETTask_bool__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar28->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar28->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar28);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    goto LAB_181cc5429;
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar17 = *(longlong **)(lVar2 + 0x20);
  if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar17 + 400))(plVar17,*(undefined8 *)(*plVar17 + 0x198));
  if (*(longlong *)(lVar2 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar15 = *(longlong *)(*(longlong *)(lVar2 + 0x20) + 0x130);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar20 = *(longlong *)(lVar15 + 0xa0);
  if (*(int *)(lVar15 + 0x18) == 0) {
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar20 + 0x20) = 0;
  }
  else {
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar20 + 0x21) = 0;
  }
  lVar15 = *(longlong *)(lVar2 + 0x10);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar23 == (code *)0x0) {
      uVar25 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar25,0);
    }
    DAT_1826cbf40 = pcVar23;
  }
  lVar15 = (*DAT_1826cbf40)(lVar15);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar15 = UnityEngine_Transform__Find(lVar15,STR_ReorganizeBar_2727d60);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar23 == (code *)0x0) {
      uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar25,0);
    }
    DAT_1826cda70 = pcVar23;
  }
  pUVar24 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar15);
  Extension__SetVisable(pUVar24,true,(MethodInfo *)0x0);
  lVar15 = *(longlong *)(lVar2 + 0x10);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar23 == (code *)0x0) {
      uVar25 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar25,0);
    }
    DAT_1826cbf40 = pcVar23;
  }
  lVar15 = (*DAT_1826cbf40)(lVar15);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar15 = UnityEngine_Transform__Find(lVar15,STR_ReorganizeBar_Image__1__272ae68);
  if (DAT_1826c4cb8 == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb8 = '\x01';
  }
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar15 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_fillAmount(lVar15);
  lVar15 = *(longlong *)(lVar2 + 0x10);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar23 == (code *)0x0) {
      uVar25 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar25,0);
    }
    DAT_1826cbf40 = pcVar23;
  }
  lVar15 = (*DAT_1826cbf40)(lVar15);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar15 = UnityEngine_Transform__Find(lVar15,STR_ReorganizeBar_Image__1__272ae68);
  if (DAT_1826c4cb8 == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb8 = '\x01';
  }
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar25 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
  time = DAT_182365f50;
  lVar15 = DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar25);
  if (lVar15 != 0) {
    if (*(char *)(lVar15 + 0xe8) == '\0') {
      if (lVar15 == 0) goto LAB_181cc53cd;
    }
    else {
      *(undefined4 *)(lVar15 + 0xb4) = 1;
      *(undefined8 *)(lVar15 + 0xb8) = 0;
    }
    if ((*(char *)(lVar15 + 0xe8) != '\0') && (*(char *)(lVar15 + 0x100) == '\0')) {
      *(undefined1 *)(lVar15 + 0x9c) = 1;
    }
  }
LAB_181cc53cd:
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_02 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this_02 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar28 = TimeAsyncUtil__WaitAsync(__this_02,time,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar28;
  if ((pEVar28->fields).state == 0) {
    *param_1 = 0;
    *(ET_ETTask_bool__o **)(param_1 + 0xe) = pEVar28;
    FUN_180c18710(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_WarehousePanel_<>c__DisplayClass50_0_<<UpdateChildObject>b__6>d>__
                 );
    return;
  }
LAB_181cc5429:
  if (pEVar28 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar28);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar3->fields).m_PlayerManager;
  if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pOVar5 = (pFVar4->fields).GetOnLineShopSystem;
  if (pOVar5 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this = (pOVar5->fields)._model;
  if (__this == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar12 = OnLineShopModel__GetDaBaoskillValueAndMoodFactor(&local_a8,__this,(MethodInfo *)0x0);
  local_98._0_4_ = (pSVar12->fields).Item1;
  local_98._4_4_ = (pSVar12->fields).Item2;
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar3->fields).m_MessageManager;
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  local_res10 = (ET_ETTask_bool__o *)((ulonglong)local_res10 & 0xffffffff00000000);
  pIVar14 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
  if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class), lVar15 == 0)) {
    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  pSVar13->m_Items[0] = pIVar14;
  System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  pIVar14 = (Il2CppObject *)System_Number__FormatSingle();
  if ((pIVar14 != (Il2CppObject *)0x0) &&
     (lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class), lVar15 == 0)) {
    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  if ((uint)pSVar13->max_length < 2) {
    uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  pSVar13->m_Items[1] = pIVar14;
  if (__this_00 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar13,(MethodInfo *)0x0);
  plVar17 = *(longlong **)(lVar2 + 0x20);
  if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar17 + 0x1a0))(plVar17,*(undefined8 *)(*plVar17 + 0x1a8));
  if (*(longlong *)(lVar2 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar15 = *(longlong *)(*(longlong *)(lVar2 + 0x20) + 0x130);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar20 = *(longlong *)(lVar15 + 0xa0);
  if (*(int *)(lVar15 + 0x18) == 0) {
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar20 + 0x20) = 1;
  }
  else {
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined1 *)(lVar20 + 0x21) = 1;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (param_1[0xc] < 1) {
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar3->fields).m_UIManager;
    if (pFVar6 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar6,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar17 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR_______272ddf8 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR_______272ddf8,(((pSVar13->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pSVar13->m_Items[0] = STR_______272ddf8;
    if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar19 = LanguageTools__GetLanguage(pLVar18,pSVar13,(MethodInfo *)0x0);
    if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar19 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar19,*(undefined8 *)(*plVar17 + 0x40)), lVar15 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((int)plVar17[3] == 0) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    plVar17[4] = (longlong)pSVar19;
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,1);
    lVar15 = FUN_18011de60(int_TypeInfo,&local_res10);
    if ((lVar15 != 0) &&
       (lVar20 = FUN_18011e180(lVar15,*(undefined8 *)(*plVar17 + 0x40)), lVar20 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if (*(uint *)(plVar17 + 3) < 2) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    plVar17[5] = lVar15;
    if (pTVar16 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pTVar16->klass->vtable)._10_ShowPanel.methodPtr)(pTVar16,plVar17);
  }
  else {
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar3->fields).m_UIManager;
    if (pFVar6 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res20 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar6,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar17 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR__0____1___27211a0 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR__0____1___27211a0,(((pSVar13->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pSVar13->m_Items[0] = STR__0____1___27211a0;
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    if (*(WareItemInfo_o **)(lVar2 + 0x18) == (WareItemInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar21 = WareItemInfo__get_config(*(WareItemInfo_o **)(lVar2 + 0x18),(MethodInfo *)0x0);
    if (pIVar21 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar19 = (pIVar21->fields).itemName;
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar19 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar19,(((pars->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((int)pars->max_length == 0) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pars->m_Items[0] = (Il2CppObject *)pSVar19;
    if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar19 = LanguageTools__GetLanguage(pLVar18,pars,(MethodInfo *)0x0);
    if ((pSVar19 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar19,(((pSVar13->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((uint)pSVar13->max_length < 2) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pSVar13->m_Items[1] = (Il2CppObject *)pSVar19;
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,param_1[0xc]);
    pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((uint)pSVar13->max_length < 3) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pSVar13->m_Items[2] = pIVar14;
    if (local_res18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar19 = LanguageTools__GetLanguage(local_res18,pSVar13,(MethodInfo *)0x0);
    if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar19 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar19,*(undefined8 *)(*plVar17 + 0x40)), lVar15 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((int)plVar17[3] == 0) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    plVar17[4] = (longlong)pSVar19;
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,2);
    lVar15 = FUN_18011de60(int_TypeInfo,&local_res10);
    if ((lVar15 != 0) &&
       (lVar20 = FUN_18011e180(lVar15,*(undefined8 *)(*plVar17 + 0x40)), lVar20 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if (*(uint *)(plVar17 + 3) < 2) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    plVar17[5] = lVar15;
    if (local_res20 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(local_res20->klass->vtable)._10_ShowPanel.methodPtr)
              (local_res20,plVar17,(local_res20->klass->vtable)._10_ShowPanel.method);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar3->fields).m_UIManager;
    if (pFVar6 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pTVar16 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar6,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar17 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR_______100_2733460 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR_______100_2733460,(((pSVar13->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pSVar13->m_Items[0] = STR_______100_2733460;
    if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar19 = LanguageTools__GetLanguage(pLVar18,pSVar13,(MethodInfo *)0x0);
    if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar19 != (System_String_o *)0x0) &&
       (lVar15 = FUN_18011e180(pSVar19,*(undefined8 *)(*plVar17 + 0x40)), lVar15 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((int)plVar17[3] == 0) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    plVar17[4] = (longlong)pSVar19;
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,1);
    lVar15 = FUN_18011de60(int_TypeInfo,&local_res10);
    if ((lVar15 != 0) &&
       (lVar20 = FUN_18011e180(lVar15,*(undefined8 *)(*plVar17 + 0x40)), lVar20 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if (*(uint *)(plVar17 + 3) < 2) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    plVar17[5] = lVar15;
    if (pTVar16 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pTVar16->klass->vtable)._10_ShowPanel.methodPtr)(pTVar16,plVar17);
    if (*(longlong *)(lVar2 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar17 = *(longlong **)(*(longlong *)(lVar2 + 0x20) + 0x88);
    pLVar18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____26d73c0 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR____26d73c0,(((pSVar13->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pSVar13->m_Items[0] = STR____26d73c0;
    if (pLVar18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar19 = LanguageTools__GetLanguage(pLVar18,pSVar13,(MethodInfo *)0x0);
    if (*(longlong *)(lVar2 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = *(longlong *)(*(longlong *)(lVar2 + 0x20) + 0x58);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pWVar7 = *(WarehouseModel_o **)(lVar15 + 0x18);
    if (pWVar7 == (WarehouseModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar11 = WarehouseModel__get_ItemCount(pWVar7,(MethodInfo *)0x0);
    local_res10._0_4_ = iVar11;
    uVar25 = FUN_18011de60(int_TypeInfo,&local_res10);
    if (*(longlong *)(lVar2 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = *(longlong *)(*(longlong *)(lVar2 + 0x20) + 0x58);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pWVar7 = *(WarehouseModel_o **)(lVar15 + 0x18);
    if (pWVar7 == (WarehouseModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar11 = WarehouseModel__get_wareTotalCount(pWVar7,(MethodInfo *)0x0);
    local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,iVar11);
    uVar22 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar10 = STR__0___1___2__27374c0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    FUN_181695030(&local_98,pSVar19,uVar25,uVar22);
    local_78 = local_98;
    uStack_70 = uStack_90;
    local_68 = local_88;
    uStack_60 = uStack_80;
    uVar25 = System_String__FormatHelper(0,uVar10,&local_78,0);
    if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar17 + 0x5e0))(plVar17,uVar25);
  }
  lVar15 = *(longlong *)(lVar2 + 0x10);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar23 == (code *)0x0) {
      uVar25 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar25,0);
    }
    DAT_1826cbf40 = pcVar23;
  }
  lVar15 = (*DAT_1826cbf40)(lVar15);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar15 = UnityEngine_Transform__Find(lVar15);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar23 == (code *)0x0) {
      uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar25,0);
    }
    DAT_1826cda70 = pcVar23;
  }
  pUVar24 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar15);
  Extension__SetVisable(pUVar24,false,(MethodInfo *)0x0);
  lVar15 = *(longlong *)(lVar2 + 0x18);
  if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar15 + 0x10) < 1) {
    lVar20 = *(longlong *)(lVar2 + 0x20);
    lVar26 = 0x20;
    uVar27 = 0;
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    while( true ) {
      if (*(longlong *)(lVar20 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar20 + 0x58) + 0x18);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar8 = *(longlong *)(lVar8 + 0x28);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar27) break;
      if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar8 + 0x18) <= uVar27) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar9 = *(longlong *)(lVar26 + *(longlong *)(lVar8 + 0x10));
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar9 + 0x14) == *(int *)(lVar15 + 0x14)) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (lVar8,uVar27,Method_System_Collections_Generic_List<WareItemInfo>_RemoveAt__);
        break;
      }
      uVar27 = uVar27 + 1;
      lVar26 = lVar26 + 8;
    }
    lVar2 = *(longlong *)(lVar2 + 0x20);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar17 = *(longlong **)(lVar2 + 0x130);
    if (*(longlong *)(lVar2 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0x58) + 0x18);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar2 = *(longlong *)(lVar2 + 0x28);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar17 + 0x1f0))
              (plVar17,*(undefined4 *)(lVar2 + 0x18),*(undefined8 *)(*plVar17 + 0x1f8));
  }
  else {
    if (*(longlong *)(lVar2 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = *(ScrollView_LoopScrollView_o **)(*(longlong *)(lVar2 + 0x20) + 0x130);
    if (__this_01 == (ScrollView_LoopScrollView_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ScrollView_LoopScrollView__UpdateCell(__this_01,*(int32_t *)(lVar2 + 0x28),(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== WarehousePanel.<>c__DisplayClass50_0.<<UpdateChildObject>b__7>d$$MoveNext -> FUN_181cc6360 @ 181cc6360

void FUN_181cc6360(undefined4 *param_1,undefined8 param_2)

{
  longlong lVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this;
  WarehouseModel_o *pWVar3;
  ScrollView_LoopScrollView_o *__this_00;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  int32_t iVar7;
  longlong *plVar8;
  System_Object_array *pSVar9;
  longlong lVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pars;
  ItemGoodsConfig_o *pIVar12;
  System_String_o *pSVar13;
  Il2CppObject *pIVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  code *pcVar18;
  UnityEngine_GameObject_o *obj;
  longlong lVar19;
  uint uVar20;
  undefined8 local_res10;
  LanguageTools_o *local_res18;
  TransitionPanel_o *local_res20;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  local_res10 = param_2;
  if (DAT_1826d560b == '\0') {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d560b = '\x01';
  }
  lVar1 = *(longlong *)(param_1 + 0xc);
  if ((int)param_1[10] < 1) {
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar2->fields).m_UIManager;
    if (__this == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res20 = FrameWork_UIManager__GetPanel<TransitionPanel>
                            (__this,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar8 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_res18 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if (pSVar9 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____0__1___2724298 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR____0__1___2724298,(((pSVar9->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar9->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar9->m_Items[0] = STR____0__1___2724298;
    pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(WareItemInfo_o **)(lVar1 + 0x18) == (WareItemInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar12 = WareItemInfo__get_config(*(WareItemInfo_o **)(lVar1 + 0x18),(MethodInfo *)0x0);
    if (pIVar12 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = (pIVar12->fields).itemName;
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar13 != (System_String_o *)0x0) &&
       (lVar10 = FUN_18011e180(pSVar13,(((pars->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pars->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pars->m_Items[0] = (Il2CppObject *)pSVar13;
    if (pLVar11 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = LanguageTools__GetLanguage(pLVar11,pars,(MethodInfo *)0x0);
    if ((pSVar13 != (System_String_o *)0x0) &&
       (lVar10 = FUN_18011e180(pSVar13,(((pSVar9->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((uint)pSVar9->max_length < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar9->m_Items[1] = (Il2CppObject *)pSVar13;
    local_res10 = CONCAT44(local_res10._4_4_,param_1[10]);
    pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if ((pIVar14 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(pIVar14,(((pSVar9->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((uint)pSVar9->max_length < 3) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar9->m_Items[2] = pIVar14;
    if (local_res18 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = LanguageTools__GetLanguage(local_res18,pSVar9,(MethodInfo *)0x0);
    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar13 != (System_String_o *)0x0) &&
       (lVar10 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar8 + 0x40)), lVar10 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)plVar8[3] == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    plVar8[4] = (longlong)pSVar13;
    local_res10 = CONCAT44(local_res10._4_4_,2);
    lVar10 = FUN_18011de60(int_TypeInfo,&local_res10);
    if ((lVar10 != 0) &&
       (lVar15 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar8 + 0x40)), lVar15 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if (*(uint *)(plVar8 + 3) < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    plVar8[5] = lVar10;
    if (local_res20 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(local_res20->klass->vtable)._10_ShowPanel.methodPtr)(local_res20,plVar8);
    if (*(longlong *)(lVar1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar8 = *(longlong **)(*(longlong *)(lVar1 + 0x20) + 0x88);
    pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar9 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____26d73c0 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR____26d73c0,(((pSVar9->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar9->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar9->m_Items[0] = STR____26d73c0;
    if (pLVar11 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar9,(MethodInfo *)0x0);
    if (*(longlong *)(lVar1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = *(longlong *)(*(longlong *)(lVar1 + 0x20) + 0x58);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pWVar3 = *(WarehouseModel_o **)(lVar10 + 0x18);
    if (pWVar3 == (WarehouseModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar7 = WarehouseModel__get_ItemCount(pWVar3,(MethodInfo *)0x0);
    local_res10._0_4_ = iVar7;
    uVar16 = FUN_18011de60(int_TypeInfo,&local_res10);
    if (*(longlong *)(lVar1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = *(longlong *)(*(longlong *)(lVar1 + 0x20) + 0x58);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pWVar3 = *(WarehouseModel_o **)(lVar10 + 0x18);
    if (pWVar3 == (WarehouseModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar7 = WarehouseModel__get_wareTotalCount(pWVar3,(MethodInfo *)0x0);
    local_res10 = CONCAT44(local_res10._4_4_,iVar7);
    uVar17 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar6 = STR__0___1___2__27374c0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    FUN_181695030(&local_88,pSVar13,uVar16,uVar17);
    local_68 = (undefined4)local_88;
    uStack_64 = local_88._4_4_;
    uStack_60 = (undefined4)uStack_80;
    uStack_5c = uStack_80._4_4_;
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    uVar16 = System_String__FormatHelper(0,uVar6,&local_68,0);
    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar8 + 0x5e0))(plVar8,uVar16);
  }
  lVar10 = *(longlong *)(lVar1 + 0x10);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cbf40 = pcVar18;
  }
  lVar10 = (*DAT_1826cbf40)(lVar10);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar10 = UnityEngine_Transform__Find(lVar10);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar18 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cda70 = pcVar18;
  }
  obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar10);
  Extension__SetVisable(obj,false,(MethodInfo *)0x0);
  lVar10 = *(longlong *)(lVar1 + 0x18);
  if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar10 + 0x10) < 1) {
    lVar15 = *(longlong *)(lVar1 + 0x20);
    lVar19 = 0x20;
    uVar20 = 0;
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    while( true ) {
      if (*(longlong *)(lVar15 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar15 + 0x58) + 0x18);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar4 = *(longlong *)(lVar4 + 0x28);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)*(uint *)(lVar4 + 0x18) <= (int)uVar20) break;
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar4 + 0x18) <= uVar20) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar5 = *(longlong *)(lVar19 + *(longlong *)(lVar4 + 0x10));
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar5 + 0x14) == *(int *)(lVar10 + 0x14)) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (lVar4,uVar20,Method_System_Collections_Generic_List<WareItemInfo>_RemoveAt__);
        break;
      }
      uVar20 = uVar20 + 1;
      lVar19 = lVar19 + 8;
    }
    lVar1 = *(longlong *)(lVar1 + 0x20);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar8 = *(longlong **)(lVar1 + 0x130);
    if (*(longlong *)(lVar1 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x58) + 0x18);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar1 = *(longlong *)(lVar1 + 0x28);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar8 + 0x1f0))
              (plVar8,*(undefined4 *)(lVar1 + 0x18),*(undefined8 *)(*plVar8 + 0x1f8));
  }
  else {
    if (*(longlong *)(lVar1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = *(ScrollView_LoopScrollView_o **)(*(longlong *)(lVar1 + 0x20) + 0x130);
    if (__this_00 == (ScrollView_LoopScrollView_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ScrollView_LoopScrollView__UpdateCell(__this_00,*(int32_t *)(lVar1 + 0x28),(MethodInfo *)0x0);
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== WarehousePanel.<UpdateChildSprite>d__45$$MoveNext -> FUN_181cc6c00 @ 181cc6c00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_181cc6c00(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  OnLineOrderInfo_o *__this;
  FrameWork_GameManager_o *pFVar4;
  ResTools_o *__this_00;
  System_String_o *name;
  undefined8 *puVar5;
  bool bVar6;
  intptr_t *piVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  Il2CppObject *pIVar11;
  void *pvVar12;
  ItemGoodsConfig_o *pIVar13;
  undefined8 uVar14;
  longlong lVar15;
  System_Action_Sprite__o *action;
  longlong *plVar16;
  longlong *plVar17;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar18;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826d5613 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53928 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5392c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5613 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar18 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12);
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar18 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar18->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar18);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  else {
    pIVar11 = (Il2CppObject *)FUN_18011e230(WarehousePanel_<>c__DisplayClass45_0_TypeInfo);
    if (pIVar11 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar11[1].klass = *(Il2CppClass **)(param_1 + 10);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Equality(lVar2,0,0);
    if (cVar8 != '\0') goto LAB_181cc7154;
    uVar14 = *(undefined8 *)(param_1 + 0xc);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Equality(uVar14,0,0);
    if (cVar8 != '\0') goto LAB_181cc7154;
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar12 = (void *)UnityEngine_GameObject__GetComponent<Renderer>
                                (*(longlong *)(param_1 + 0xc),
                                 Method_UnityEngine_GameObject_GetComponent<WaitOnLineItem>__);
    pIVar11[1].monitor = pvVar12;
    *(System_String_o **)(param_1 + 0x10) = string_TypeInfo->static_fields->Empty;
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(lVar2 + 0x168);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar3 + 0x18) <= (uint)param_1[0xe]) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    __this = *(OnLineOrderInfo_o **)
              (*(longlong *)(lVar3 + 0x10) + 0x20 + (longlong)param_1[0xe] * 8);
    if (__this == (OnLineOrderInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar13 = OnLineOrderInfo__get_itemGoodsConfig(__this,(MethodInfo *)0x0);
    if (pIVar13 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                  CONCAT44(local_res10._4_4_,(pIVar13->fields).itemID);
    uVar14 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar14 = System_String__Concat(STR_item__26f53d8,uVar14,0);
    *(undefined8 *)(param_1 + 0x10) = uVar14;
    if (pIVar11[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)((longlong)pIVar11[1].monitor + 0x20);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar3 = *(longlong *)(lVar3 + 200);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_Object__get_name(lVar3,0);
    lVar3 = *(longlong *)(param_1 + 0x10);
    if (lVar15 == lVar3) goto LAB_181cc7154;
    if (((lVar15 != 0) && (lVar3 != 0)) &&
       (iVar10 = *(int *)(lVar15 + 0x10), iVar10 == *(int *)(lVar3 + 0x10))) {
      plVar17 = (longlong *)(lVar15 + 0x14);
      plVar16 = (longlong *)(lVar3 + 0x14);
      if (0xb < iVar10) {
        do {
          if (((*plVar17 != *plVar16) ||
              (*(longlong *)((lVar15 - lVar3) + 8 + (longlong)plVar16) != plVar16[1])) ||
             (*(longlong *)((lVar15 - lVar3) + 0x10 + (longlong)plVar16) != plVar16[2])) {
            bVar6 = true;
            goto LAB_181cc6eee;
          }
          plVar17 = plVar17 + 3;
          plVar16 = plVar16 + 3;
          iVar10 = iVar10 + -0xc;
        } while (0xb < iVar10);
      }
      if (0 < iVar10) {
        lVar15 = (longlong)plVar16 - (longlong)plVar17;
        do {
          if ((int)*plVar17 != *(int *)(lVar15 + (longlong)plVar17)) break;
          plVar17 = (longlong *)((longlong)plVar17 + 4);
          iVar10 = iVar10 + -2;
        } while (0 < iVar10);
      }
      bVar6 = 0 < iVar10;
LAB_181cc6eee:
      if (!bVar6) goto LAB_181cc7154;
    }
    lVar15 = *(longlong *)(lVar2 + 0x170);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar9 = (*(code *)*puVar5)(lVar15,lVar3,puVar5);
    if (-1 < (int)uVar9) {
      lVar2 = *(longlong *)(lVar15 + 0x18);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar2 + 0x18) <= uVar9) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      puVar5 = (undefined8 *)((longlong)(int)uVar9 * 0x20 + 0x30 + lVar2);
      local_48 = *puVar5;
      uStack_40 = puVar5[1];
      if (pIVar11[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar2 = *(longlong *)((longlong)pIVar11[1].monitor + 0x20);
      uVar14 = FUN_1817d3be0(&local_48,
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                            );
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(lVar2,uVar14,0);
      if (pIVar11[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar17 = *(longlong **)((longlong)pIVar11[1].monitor + 0x20);
      if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_40 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (**(code **)(*plVar17 + 0x2a0))(plVar17,&local_48,*(undefined8 *)(*plVar17 + 0x2a8));
      goto LAB_181cc7154;
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar4->fields).m_ResTools;
    name = *(System_String_o **)(param_1 + 0x10);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar7 = Method_WarehousePanel_<>c__DisplayClass45_0_<UpdateChildSprite>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_WarehousePanel_<>c__DisplayClass45_0_<UpdateChildSprite>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar7;
    (action->fields).super.super.m_target = pIVar11;
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar18 = ResTools__LoadSprite(__this_00,name,action,(MethodInfo *)0x0);
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar18;
    if ((pEVar18->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12) = pEVar18;
      FUN_180c188f0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_WarehousePanel_<UpdateChildSprite>d__45>__
                   );
      return;
    }
  }
  if (pEVar18 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&local_48,pEVar18,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Equality(lVar2,0,0);
  if (cVar8 == '\0') {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar2 + 0x170) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar5 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar10 = (*(code *)*puVar5)(*(longlong *)(lVar2 + 0x170),*(undefined8 *)(param_1 + 0x10),puVar5)
    ;
    if (iVar10 < 0) {
      if (*(longlong *)(lVar2 + 0x170) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_Add__
                    + 0x18) + 0xc0) + 0x90);
      (*(code *)*puVar5)(*(longlong *)(lVar2 + 0x170),*(undefined8 *)(param_1 + 0x10),&local_48,2,
                         puVar5);
    }
  }
LAB_181cc7154:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


