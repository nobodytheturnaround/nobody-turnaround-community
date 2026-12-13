// ==== DNEatPanel.<ShowPanel>d__5$$MoveNext -> FUN_18061fe90 @ 18061fe90

void FUN_18061fe90(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  FrameWork_BasePanel_o *__this;
  FrameWork_AudioManager_o *__this_00;
  longlong *plVar2;
  FrameWork_BasePanel_c *pFVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  code *pcVar5;
  TimeAsyncUtil_o *__this_03;
  System_Object_array *pSVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong *plVar10;
  ET_ETTask_bool__o *pEVar11;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c3d81 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d81 = '\x01';
  }
  __this = *(FrameWork_BasePanel_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar11 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar11 == (ET_ETTask_bool__o *)0x0) {
      pEVar11 = (ET_ETTask_bool__o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar11->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar11->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar11);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    goto LAB_18062017c;
  }
  if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_BasePanel__ShowPanel(__this,*(System_Object_array **)(param_1 + 0xc),(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar4->fields).m_AudioManager;
  if (__this_00 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_eataudio_26f0de0,(MethodInfo *)0x0);
  lVar8 = *(longlong *)(param_1 + 0xc);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar8 + 0x18) == 0) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  plVar2 = *(longlong **)(lVar8 + 0x20);
  plVar10 = (longlong *)0x0;
  if ((plVar2 != (longlong *)0x0) &&
     ((UnityEngine_Events_UnityAction_c *)*plVar2 == UnityEngine_Events_UnityAction_TypeInfo)) {
    plVar10 = plVar2;
  }
  *(longlong **)(param_1 + 0xe) = plVar10;
  lVar8 = DG_Tweening_DOTweenModuleUI__DOFillAmount(__this[1].monitor,DAT_182365f50,DAT_182366168);
  if (lVar8 != 0) {
    if (*(char *)(lVar8 + 0xe8) == '\0') {
      if (lVar8 == 0) goto LAB_180620054;
    }
    else {
      *(undefined4 *)(lVar8 + 0xb4) = 1;
      *(undefined8 *)(lVar8 + 0xb8) = 0;
    }
    if ((*(char *)(lVar8 + 0xe8) != '\0') && (*(char *)(lVar8 + 0x100) == '\0')) {
      *(undefined1 *)(lVar8 + 0x9c) = 1;
    }
  }
LAB_180620054:
  pFVar3 = __this[1].klass;
  if (pFVar3 == (FrameWork_BasePanel_c *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdc30 = pcVar5;
  }
  uVar9 = (*DAT_1826cdc30)(pFVar3);
  lVar8 = DG_Tweening_ShortcutExtensions__DOScale(uVar9,DAT_182365f94,DAT_182365e44);
  if (lVar8 != 0) {
    if (*(char *)(lVar8 + 0xe8) == '\0') {
      if (lVar8 == 0) goto LAB_18062011e;
    }
    else {
      *(undefined4 *)(lVar8 + 0xb4) = 1;
      *(undefined8 *)(lVar8 + 0xb8) = 0;
    }
    if (*(char *)(lVar8 + 0xe8) != '\0') {
      if (*(char *)(lVar8 + 0x100) == '\0') {
        *(undefined4 *)(lVar8 + 0xa4) = 0xffffffff;
        *(undefined4 *)(lVar8 + 0xa8) = 1;
        if (*(int *)(lVar8 + 0x10) == 0) {
          *(undefined4 *)(lVar8 + 0x108) = 0x7f800000;
        }
      }
      if ((*(char *)(lVar8 + 0xe8) != '\0') && (*(char *)(lVar8 + 0x100) == '\0')) {
        *(undefined1 *)(lVar8 + 0x9c) = 1;
      }
    }
  }
LAB_18062011e:
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_03 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (__this_03 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar11 = TimeAsyncUtil__WaitAsync
                      (__this_03,DAT_182366138,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar11 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar11;
  if ((pEVar11->fields).state == 0) {
    *param_1 = 0;
    *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar11;
    FUN_18123f090(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_DNEatPanel_<ShowPanel>d__5>__
                 );
    return;
  }
LAB_18062017c:
  if (pEVar11 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar11);
  if (*(FrameWork_TimerCallback_o **)(param_1 + 0xe) != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke
              (*(FrameWork_TimerCallback_o **)(param_1 + 0xe),(MethodInfo *)0x0);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar4->fields).m_UIManager;
  pSVar6 = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
  if (__this_01 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ShowPanel(__this_01,7,false,pSVar6,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_02 = (pFVar4->fields).m_MessageManager;
  pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res10 = (ET_ETTask_bool__o *)CONCAT44(local_res10._4_4_,10);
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
  if (__this_02 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(__this_02,0xbbd,pSVar6,(MethodInfo *)0x0);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


