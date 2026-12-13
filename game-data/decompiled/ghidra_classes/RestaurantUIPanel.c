// ==== RestaurantUIPanel.<UpdateMoneyTxtAnim>d__129$$MoveNext @ 18023d5f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<UpdateMoneyTxtAnim>d__129__MoveNext
               (RestaurantUIPanel__UpdateMoneyTxtAnim_d__129_o *__this,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  Il2CppObject *pIVar9;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_o *pSVar10;
  MethodInfo *method_00;
  MethodInfo *__this_00;
  MethodInfo *pMStackX_10;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  pSVar10 = &(__this->fields).__t__builder.fields.m_coreState;
  pMStackX_10 = method;
  if (DAT_1826d5b0b == '\0') {
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53968 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5396c + DAT_1826bf490),&uStack_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b0b = '\x01';
  }
  lVar3 = *(longlong *)&__this[1].fields;
  if (*(int *)&(pSVar10->fields).m_stateMachine == 0) {
    __this_00 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (__this_00 == (MethodInfo *)0x0) {
      __this_00 = (MethodInfo *)0x0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar10->fields).m_stateMachine = 0xffffffff;
    }
    else {
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if (((((System_Threading_SynchronizationContext_c *)__this_00->methodPointer)->_2).
           typeHierarchyDepth < bVar1) ||
         ((((System_Threading_SynchronizationContext_c *)__this_00->methodPointer)->_2).
          typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_00);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar10->fields).m_stateMachine = 0xffffffff;
    }
  }
  else {
    if (*(int *)&(__this->fields).__u__1 == 0) goto LAB_181dd2ce9;
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(lVar3 + 600) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(*(longlong *)(lVar3 + 600),0,0);
    if (*(longlong *)(lVar3 + 600) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar4 = (longlong *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (*(longlong *)(lVar3 + 600),
                        Method_UnityEngine_GameObject_GetComponent<Text>__);
    iVar2 = *(int *)&(__this->fields).__u__1;
    uVar8 = STR__270fd88;
    if (-1 < iVar2) {
      uVar8 = STR___2710a28;
    }
    uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar5 = System_Number__FormatInt32(iVar2,0,uVar5,0);
    uVar8 = System_String__Concat(uVar8,uVar5,0);
    if (plVar4 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar4 + 0x5e0))(plVar4,uVar8,*(undefined8 *)(*plVar4 + 0x5e8));
    lVar6 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar6 + 0x10) = 0x3d4ccccd;
    __this_00 = (MethodInfo *)IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar6);
    pMStackX_10 = __this_00;
    if (__this_00 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((char)((System_Threading_SynchronizationContext_Fields *)&__this_00->name)->_props == '\0')
    {
      *(undefined4 *)&(pSVar10->fields).m_stateMachine = 0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)__this_00;
      FUN_1810ce7c0(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                    &pMStackX_10,pSVar10,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_RestaurantUIPanel_<UpdateMoneyTxtAnim>d__129>__
                   );
      return;
    }
  }
  if (__this_00 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method_00 = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert
            ((char)((System_Threading_SynchronizationContext_Fields *)&__this_00->name)->_props);
  if (__this_00->klass != (Il2CppClass *)0x0) {
    pIVar9 = System_Runtime_Serialization_SerializationEntry__get_Value
                       ((System_Runtime_Serialization_SerializationEntry_o *)__this_00,method_00);
    uVar8 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar9,0);
    FUN_1800021e0(uVar8);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar8,0);
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar3 = *(longlong *)(lVar3 + 600);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar7 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826ccce0 = pcVar7;
  }
  (*DAT_1826ccce0)(lVar3,1);
LAB_181dd2ce9:
  *(undefined4 *)&(pSVar10->fields).m_stateMachine = 0xfffffffe;
  if ((__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction !=
      (System_Action_o *)0x0) {
    FUN_180c999f0();
  }
  return;
}


// ==== RestaurantUIPanel.<>c$$<OnOpenOrClose>b__109_9 @ 1803ee830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantUIPanel_<>c__<OnOpenOrClose>b__109_9
               (RestaurantUIPanel___c_o *__this,RestaurantWorker_o *e,MethodInfo *method)

{
  RecruitEmployeInfo_o *pRVar1;
  
  if ((e == (RestaurantWorker_o *)0x0) ||
     (pRVar1 = (e->fields).employeInfo, pRVar1 == (RecruitEmployeInfo_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pRVar1->fields).isWorking;
}


// ==== RestaurantUIPanel.<>c$$<OnOpenOrClose>b__109_7 @ 1803f3e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantUIPanel_<>c__<OnOpenOrClose>b__109_7
               (RestaurantUIPanel___c_o *__this,RestaurantCooker_o *e,MethodInfo *method)

{
  RecruitEmployeInfo_o *pRVar1;
  
  if ((e == (RestaurantCooker_o *)0x0) ||
     (pRVar1 = (e->fields).employeInfo, pRVar1 == (RecruitEmployeInfo_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pRVar1->fields).isWorking;
}


// ==== RestaurantUIPanel.<>c__DisplayClass114_1$$<CalcTableBuild1>b__2 @ 1806ac0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass114_1__<CalcTableBuild1>b__2
               (RestaurantUIPanel___c__DisplayClass114_1_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).eff;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001806ac0fd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== RestaurantUIPanel$$OnInit @ 181dbf180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnInit(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RestaurantSystem_o *pRVar3;
  PlayerConf_o *pPVar4;
  FrameWork_TimerManager_o *__this_00;
  intptr_t *piVar5;
  FrameWork_TimerCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5af5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5af5 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields)._restaurantSys = (pFVar2->fields).restaurantSystem;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0 &&
        (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 != (RestaurantSystem_o *)0x0)))) {
      if (DAT_1826c2fae == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5b8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f5bc + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c2fae = '\x01';
      }
      (pRVar3->fields)._timeCount = 0;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar4 = (pFVar2->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
        (pRVar3->fields).hour = (pPVar4->fields).hour;
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar4 = (pFVar2->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
          (pRVar3->fields).second = ((pPVar4->fields).Seconds % 0xe10) / 0x3c;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar1->fields).m_TimerManager;
            pCallback = (FrameWork_TimerCallback_o *)FUN_18011e230(FrameWork_TimerCallback_TypeInfo)
            ;
            piVar5 = Method_RestaurantUIPanel_UpdateTime__;
            (pCallback->fields).super.super.method_ptr = *Method_RestaurantUIPanel_UpdateTime__;
            (pCallback->fields).super.super.method = (intptr_t)piVar5;
            (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_00 != (FrameWork_TimerManager_o *)0x0) {
              FrameWork_TimerManager__AddTimer
                        (__this_00,STR_restaurantUiTimeUpdate_270be70,DAT_182365f50,pCallback,false,
                         -1,true,(MethodInfo *)0x0);
              RestaurantUIPanel__UpdateTime(__this,(MethodInfo *)0x0);
              RestaurantUIPanel__SetStateText(__this,STR__270fd88,false,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$HidePanel @ 181dbf420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__HidePanel(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *pRVar1;
  
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pRVar1 = (__this->fields)._restaurantSys;
  if (pRVar1 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pRVar1->fields).isFirstInGuide = false;
  return;
}


// ==== RestaurantUIPanel$$OnWillShowPanel @ 181dbf450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnWillShowPanel(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  RestaurantCooking_o *pRVar5;
  RestaurantSystem_o *pRVar6;
  int32_t iVar7;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar8;
  System_String_o *pSVar9;
  code *pcVar10;
  undefined8 uVar11;
  
  if (DAT_1826d5b17 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b17 = '\x01';
  }
  pUVar2 = (__this->fields).openState;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR_____270cd28 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR_____270cd28,(((pars->obj).klass)->_1).element_class), lVar8 == 0))
    {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pars->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pars->m_Items[0] = STR_____270cd28;
    if ((__this_01 != (LanguageTools_o *)0x0) &&
       (pSVar9 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
       pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,pSVar9);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         ((pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0 &&
          (__this_00 = (pFVar4->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)
          ))) {
        iVar7 = PlayerDataSystem__GetAbilityValue(__this_00,0x40e,(MethodInfo *)0x0);
        (__this->fields)._totalAddPopularyNum = iVar7 + 1;
        pRVar5 = (__this->fields).restaurantCooking;
        if (pRVar5 != (RestaurantCooking_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar10 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cda70 = pcVar10;
          }
          lVar8 = (*DAT_1826cda70)(pRVar5);
          pRVar6 = (__this->fields)._restaurantSys;
          if ((pRVar6 != (RestaurantSystem_o *)0x0) &&
             (bVar1 = (pRVar6->fields).isFirstInGuide, lVar8 != 0)) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar10 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826ccce0 = pcVar10;
            }
                    /* WARNING: Could not recover jumptable at 0x000181dbf657. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar8,bVar1 == false);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$ShowPanel @ 181dbf6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__ShowPanel
               (RestaurantUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_GameObject_o *pUVar2;
  RestaurantGameManager_o *pRVar3;
  RestaurantCameraFollow_o *pRVar4;
  RestaurantSystem_o *pRVar5;
  RestaurantCooking_o *pRVar6;
  UnityEngine_UI_Text_o *pUVar7;
  undefined8 *puVar8;
  char cVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  
  if (DAT_1826d5b41 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f848 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f84c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b41 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).guidSetp1;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cbf40 = pcVar10;
    }
    lVar11 = (*DAT_1826cbf40)(pUVar2);
    if (lVar11 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cabe8 = pcVar10;
      }
      lVar11 = (*DAT_1826cabe8)(lVar11);
      if (lVar11 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cda70 = pcVar10;
        }
        lVar11 = (*DAT_1826cda70)(lVar11);
        if (((__this->fields)._restaurantSys != (RestaurantSystem_o *)0x0) && (lVar11 != 0)) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar10 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826ccce0 = pcVar10;
          }
          (*DAT_1826ccce0)(lVar11);
          pRVar3 = RestaurantGameManager_TypeInfo->static_fields->SP;
          if (pRVar3 != (RestaurantGameManager_o *)0x0) {
            pRVar4 = (pRVar3->fields).cameraFollow;
            pRVar5 = (__this->fields)._restaurantSys;
            if (pRVar5 != (RestaurantSystem_o *)0x0) {
              if ((pRVar5->fields).isFirstInGuide != false) {
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar9 = UnityEngine_Object__op_Inequality(pRVar4);
                if (cVar9 != '\0') {
                  if (pRVar4 == (RestaurantCameraFollow_o *)0x0) goto LAB_181dbfb60;
                  (pRVar4->fields).canScale = false;
                }
              }
              pRVar5 = (__this->fields)._restaurantSys;
              if (pRVar5 != (RestaurantSystem_o *)0x0) {
                if ((pRVar5->fields).isFirstInGuide == false) {
                  RestaurantUIPanel__BeGinOpenGuide(__this,(MethodInfo *)0x0);
                }
                pRVar5 = (__this->fields)._restaurantSys;
                if (pRVar5 != (RestaurantSystem_o *)0x0) {
                  if (((pRVar5->fields).isFirstInGuide == false) &&
                     ((pRVar5->fields).isOpenGuide == false)) {
                    pRVar6 = (__this->fields).restaurantCooking;
                    if (pRVar6 == (RestaurantCooking_o *)0x0) goto LAB_181dbfb60;
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar10 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cda70 = pcVar10;
                    }
                    lVar11 = (*DAT_1826cda70)(pRVar6);
                    if (lVar11 == 0) goto LAB_181dbfb60;
                    UnityEngine_GameObject__SetActive(lVar11,1);
                    if (((__this->fields)._restaurantSys == (RestaurantSystem_o *)0x0) ||
                       ((__this->fields).openBtnGo == (UnityEngine_GameObject_o *)0x0))
                    goto LAB_181dbfb60;
                    UnityEngine_GameObject__SetActive();
                  }
                  RestaurantUIPanel__InitTimeScale(__this,(MethodInfo *)0x0);
                  RestaurantUIPanel__SetTimeScale(__this,DAT_182365f50,(MethodInfo *)0x0);
                  RestaurantUIPanel__InitBuildBtn(__this,(MethodInfo *)0x0);
                  RestaurantUIPanel__CalcTableBuild(__this,(MethodInfo *)0x0);
                  RestaurantUIPanel__CalcCookerBuild(__this,(MethodInfo *)0x0);
                  RestaurantUIPanel__CalcBackmanBuild(__this,(MethodInfo *)0x0);
                  RestaurantUIPanel__CalcQiecaiBuild(__this,(MethodInfo *)0x0);
                  RestaurantUIPanel__CalcIceBoxBuild(__this,(MethodInfo *)0x0);
                  pUVar7 = (__this->fields).moneyText;
                  pRVar5 = (__this->fields)._restaurantSys;
                  if (pRVar5 != (RestaurantSystem_o *)0x0) {
                    iVar1 = (pRVar5->fields)._money;
                    uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    uVar12 = System_Number__FormatInt32(iVar1,0,uVar12,0);
                    if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                (pUVar7,uVar12,(pUVar7->klass->vtable)._75_set_text.method);
                      RestaurantUIPanel__CheckEnoughVeg(__this,(MethodInfo *)0x0);
                      RestaurantUIPanel__CheckBadMood(__this,(MethodInfo *)0x0);
                      pRVar5 = (__this->fields)._restaurantSys;
                      if (pRVar5 != (RestaurantSystem_o *)0x0) {
                        RestaurantSystem__CheckEmployeAutoRemove(pRVar5,(MethodInfo *)0x0);
                        RestaurantUIPanel__UpdateTotalTableMaybe(__this,(MethodInfo *)0x0);
                        pUVar7 = (__this->fields).popularily;
                        if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()"
                                                           );
                            if (pcVar10 == (code *)0x0) {
                              uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar12,0);
                            }
                            DAT_1826cdc30 = pcVar10;
                          }
                          lVar11 = (*DAT_1826cdc30)(pUVar7);
                          if (lVar11 != 0) {
                            if (DAT_1826cabe8 == (code *)0x0) {
                              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                              if (pcVar10 == (code *)0x0) {
                                uVar12 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar12,0);
                              }
                              DAT_1826cabe8 = pcVar10;
                            }
                            lVar11 = (*DAT_1826cabe8)(lVar11);
                            if (lVar11 != 0) {
                              lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                                 (lVar11,
                                                  Method_UnityEngine_Component_GetComponent<ExitButtonCtrl>__
                                                 );
                              lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar8 = Method_RestaurantUIPanel_<ShowPanel>b__79_0__;
                              *(undefined8 *)(lVar13 + 0x10) =
                                   *Method_RestaurantUIPanel_<ShowPanel>b__79_0__;
                              *(undefined8 **)(lVar13 + 0x28) = puVar8;
                              *(RestaurantUIPanel_o **)(lVar13 + 0x20) = __this;
                              if (lVar11 != 0) {
                                *(longlong *)(lVar11 + 0x20) = lVar13;
                                lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar8 = Method_RestaurantUIPanel_<ShowPanel>b__79_1__;
                                *(undefined8 *)(lVar13 + 0x10) =
                                     *Method_RestaurantUIPanel_<ShowPanel>b__79_1__;
                                *(undefined8 **)(lVar13 + 0x28) = puVar8;
                                *(RestaurantUIPanel_o **)(lVar13 + 0x20) = __this;
                                *(longlong *)(lVar11 + 0x28) = lVar13;
                                pRVar5 = (__this->fields)._restaurantSys;
                                if (pRVar5 != (RestaurantSystem_o *)0x0) {
                                  (pRVar5->fields).isFirstOpenToday = false;
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181dbfb60:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$UpdateTotalTableMaybe @ 181dbfbf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__UpdateTotalTableMaybe(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  RestaurantSystem_o *pRVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  undefined8 uVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  System_String_o *pSVar11;
  Il2CppObject *pIVar12;
  int32_t local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5b39 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f894 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b39 = '\x01';
  }
  pRVar2 = (__this->fields)._restaurantSys;
  if (pRVar2 != (RestaurantSystem_o *)0x0) {
    RestaurantSystem__UpdateTotalTableMeybe(pRVar2,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).popularily;
    pRVar2 = (__this->fields)._restaurantSys;
    if (pRVar2 != (RestaurantSystem_o *)0x0) {
      iVar1 = (pRVar2->fields).popularity;
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar5 = System_Number__FormatInt32(iVar1,0,uVar5,0);
      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar5);
        pUVar4 = (__this->fields).popularyTip;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar7 = (*DAT_1826cbf40)(pUVar4);
          if ((lVar7 != 0) &&
             (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788), lVar7 != 0)) {
            plVar8 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar10 != (System_Object_array *)0x0) {
              if ((STR____26d6330 != (Il2CppObject *)0x0) &&
                 (lVar7 = FUN_18011e180(STR____26d6330,(((pSVar10->obj).klass)->_1).element_class),
                 lVar7 == 0)) {
                uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              if ((int)pSVar10->max_length == 0) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              pSVar10->m_Items[0] = STR____26d6330;
              if (pLVar9 != (LanguageTools_o *)0x0) {
                pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
                pRVar2 = (__this->fields)._restaurantSys;
                if (pRVar2 != (RestaurantSystem_o *)0x0) {
                  local_res8[0] = (pRVar2->fields).popularity;
                  uVar5 = FUN_18011de60(int_TypeInfo,local_res8);
                  uVar5 = System_String__Concat(pSVar11,STR___2710b88,uVar5,0);
                  if (plVar8 != (longlong *)0x0) {
                    (**(code **)(*plVar8 + 0x5e0))(plVar8,uVar5);
                    pUVar4 = (__this->fields).popularyTip;
                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar6 == (code *)0x0) {
                          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar5,0);
                        }
                        DAT_1826cbf40 = pcVar6;
                      }
                      lVar7 = (*DAT_1826cbf40)(pUVar4);
                      if ((lVar7 != 0) &&
                         (lVar7 = UnityEngine_Transform__Find(lVar7,STR_TableNum_271b4c8),
                         lVar7 != 0)) {
                        plVar8 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar7,Method_UnityEngine_Component_GetComponent<Text>__)
                        ;
                        pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                        if (pSVar10 != (System_Object_array *)0x0) {
                          if ((STR_______0___26d8950 != (Il2CppObject *)0x0) &&
                             (lVar7 = FUN_18011e180(STR_______0___26d8950,
                                                    (((pSVar10->obj).klass)->_1).element_class),
                             lVar7 == 0)) {
                            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar5,0);
                          }
                          if ((int)pSVar10->max_length == 0) {
                            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar5,0);
                          }
                          pSVar10->m_Items[0] = STR_______0___26d8950;
                          pRVar2 = (__this->fields)._restaurantSys;
                          if (pRVar2 != (RestaurantSystem_o *)0x0) {
                            local_res8[0] = (pRVar2->fields).totalTableMaybe;
                            pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                            if ((pIVar12 != (Il2CppObject *)0x0) &&
                               (lVar7 = FUN_18011e180(pIVar12,(((pSVar10->obj).klass)->_1).
                                                              element_class), lVar7 == 0)) {
                              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar5,0);
                            }
                            if ((uint)pSVar10->max_length < 2) {
                              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar5,0);
                            }
                            pSVar10->m_Items[1] = pIVar12;
                            if ((pLVar9 != (LanguageTools_o *)0x0) &&
                               (pSVar11 = LanguageTools__GetLanguage
                                                    (pLVar9,pSVar10,(MethodInfo *)0x0),
                               plVar8 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000181dbff89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                              (**(code **)(*plVar8 + 0x5e0))
                                        (plVar8,pSVar11,*(undefined8 *)(*plVar8 + 0x5e8));
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnClickBg @ 181dc0030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickBg(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantTableOderDetail_o *pRVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pRVar1 = (__this->fields).restaurantTableOderDetail;
  if (pRVar1 != (RestaurantTableOderDetail_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pRVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000181dc00a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$CheckEnoughVeg @ 181dc00e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__CheckEnoughVeg(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  __this_00 = (__this->fields)._restaurantSys;
  if (__this_00 != (RestaurantSystem_o *)0x0) {
    bVar2 = RestaurantSystem__IsHaveEnoughVeg(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).notEnouthVegTip;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000181dc0146. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,!bVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$CheckBadMood @ 181dc0170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__CheckBadMood(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  __this_00 = (__this->fields)._restaurantSys;
  if (__this_00 != (RestaurantSystem_o *)0x0) {
    bVar2 = RestaurantSystem__IsHaveBadMood(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).badMoodTip;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000181dc01d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,bVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$BeGinOpenGuide @ 181dc0200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__BeGinOpenGuide(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *pRVar1;
  UnityEngine_GameObject_o *pUVar2;
  RestaurantCooking_o *pRVar3;
  RestaurantOpenGuide_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pRVar1 = (__this->fields)._restaurantSys;
  if (pRVar1 != (RestaurantSystem_o *)0x0) {
    if ((pRVar1->fields).isOpenGuide == false) {
      return;
    }
    pUVar2 = (__this->fields).openGuidGo;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar2,1);
      pUVar2 = (__this->fields).openBtnGo;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar4;
        }
        (*DAT_1826ccce0)(pUVar2,0);
        pRVar3 = (__this->fields).restaurantCooking;
        if (pRVar3 != (RestaurantCooking_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(pRVar3);
          if (lVar5 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
            (*DAT_1826ccce0)(lVar5,0);
            __this_00 = (__this->fields).restaurantOpenGuide;
            if (__this_00 != (RestaurantOpenGuide_o *)0x0) {
              RestaurantOpenGuide__CheckValue(__this_00,true,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$EndOpenGuide @ 181dc03a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__EndOpenGuide(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *pRVar1;
  UnityEngine_GameObject_o *pUVar2;
  RestaurantCooking_o *pRVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pRVar1 = (__this->fields)._restaurantSys;
  if (pRVar1 != (RestaurantSystem_o *)0x0) {
    if ((pRVar1->fields).isOpenGuide == false) {
      return;
    }
    (pRVar1->fields).isOpenGuide = false;
    pUVar2 = (__this->fields).openGuidGo;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar2,0);
      pRVar3 = (__this->fields).restaurantCooking;
      if (pRVar3 != (RestaurantCooking_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pRVar3);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnClickOrderList @ 181dc04d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickOrderList(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantOrderList_o *pRVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TimerManager_o *__this_00;
  RestaurantGameManager_o *__this_01;
  intptr_t *piVar3;
  code *pcVar4;
  longlong lVar5;
  FrameWork_TimerCallback_o *pCallback;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b3e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b3e = '\x01';
  }
  pRVar1 = (__this->fields).restaurantOrderList;
  if (pRVar1 != (RestaurantOrderList_o *)0x0) {
    if (DAT_1826c3048 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f428 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f42c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3048 = '\x01';
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pRVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_TimerManager;
        pCallback = (FrameWork_TimerCallback_o *)FUN_18011e230(FrameWork_TimerCallback_TypeInfo);
        piVar3 = Method_RestaurantOrderList_<Show>b__3_0__;
        (pCallback->fields).super.super.method_ptr = *Method_RestaurantOrderList_<Show>b__3_0__;
        (pCallback->fields).super.super.method = (intptr_t)piVar3;
        (pCallback->fields).super.super.m_target = (Il2CppObject *)pRVar1;
        if (__this_00 != (FrameWork_TimerManager_o *)0x0) {
          FrameWork_TimerManager__AddTimer
                    (__this_00,STR_RestaurantOrderList_2737970,DAT_182365d18,pCallback,false,-1,true
                     ,(MethodInfo *)0x0);
          __this_01 = RestaurantGameManager_TypeInfo->static_fields->SP;
          if (__this_01 != (RestaurantGameManager_o *)0x0) {
            RestaurantGameManager__SetCameraFollowEnable(__this_01,false,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnClickMenu @ 181dc06f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickMenu(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantMenu_o *__this_00;
  RestaurantGameManager_o *__this_01;
  
  if (DAT_1826d5b1e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b1e = '\x01';
  }
  __this_00 = (__this->fields).restaurantMenu;
  if (__this_00 != (RestaurantMenu_o *)0x0) {
    RestaurantMenu__Show(__this_00,(MethodInfo *)0x0);
    __this_01 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (__this_01 != (RestaurantGameManager_o *)0x0) {
      RestaurantGameManager__SetCameraFollowEnable(__this_01,false,(MethodInfo *)0x0);
      if ((__this->fields)._isBuildTotal == false) {
        return;
      }
      RestaurantUIPanel__OnClickBuildTotal(__this,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnClickIceBox @ 181dc07b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickIceBox(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantIceBox_o *__this_00;
  RestaurantGameManager_o *__this_01;
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826d5b58 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b58 = '\x01';
  }
  __this_00 = (__this->fields).restaurantIceBox;
  if (__this_00 != (RestaurantIceBox_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar1;
    }
    lVar2 = (*DAT_1826cda70)(__this_00);
    if (lVar2 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2);
      RestaurantIceBox__UpdateMeg(__this_00,(MethodInfo *)0x0);
      __this_01 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (__this_01 != (RestaurantGameManager_o *)0x0) {
        RestaurantGameManager__SetCameraFollowEnable(__this_01,false,(MethodInfo *)0x0);
        if ((__this->fields)._isBuildTotal != false) {
          RestaurantUIPanel__OnClickBuildTotal(__this,false,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnClickWareHouse @ 181dc0920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickWareHouse(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantWareHouse_o *__this_00;
  RestaurantGameManager_o *__this_01;
  
  if (DAT_1826d5b06 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7d8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b06 = '\x01';
  }
  __this_00 = (__this->fields).restaurantWareHouse;
  if (__this_00 != (RestaurantWareHouse_o *)0x0) {
    RestaurantWareHouse__Show(__this_00,(MethodInfo *)0x0);
    __this_01 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (__this_01 != (RestaurantGameManager_o *)0x0) {
      RestaurantGameManager__SetCameraFollowEnable(__this_01,false,(MethodInfo *)0x0);
      if ((__this->fields)._isBuildTotal == false) {
        return;
      }
      RestaurantUIPanel__OnClickBuildTotal(__this,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnClickPrepareVegetable @ 181dc09e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickPrepareVegetable(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantPrepareVegetable_o *__this_00;
  RestaurantGameManager_o *__this_01;
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826d5b5e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b5e = '\x01';
  }
  __this_00 = (__this->fields).restaurantPrepareVegetable;
  if (__this_00 != (RestaurantPrepareVegetable_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar1;
    }
    lVar2 = (*DAT_1826cda70)(__this_00);
    if (lVar2 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2);
      RestaurantPrepareVegetable__UpdateMeg(__this_00,(MethodInfo *)0x0);
      __this_01 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (__this_01 != (RestaurantGameManager_o *)0x0) {
        RestaurantGameManager__SetCameraFollowEnable(__this_01,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnClickCooking @ 181dc0b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickCooking(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantCooking_o *pRVar1;
  RestaurantGameManager_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (DAT_1826d5b08 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b08 = '\x01';
  }
  pRVar1 = (__this->fields).restaurantCooking;
  if (pRVar1 != (RestaurantCooking_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pRVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3);
      __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (__this_00 != (RestaurantGameManager_o *)0x0) {
        RestaurantGameManager__SetCameraFollowEnable(__this_00,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnClickEvaluaton @ 181dc0c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickEvaluaton(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  RestaurantEvaluation_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).evaBtnShowObj;
  (__this->fields)._isEvaShow = (__this->fields)._isEvaShow == false;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1);
    __this_00 = (__this->fields).restaurantEvaluation;
    if (__this_00 != (RestaurantEvaluation_o *)0x0) {
      RestaurantEvaluation__Show(__this_00,(MethodInfo *)0x0);
      if ((__this->fields)._isBuildTotal != false) {
        RestaurantUIPanel__OnClickBuildTotal(__this,false,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnClickEmploye @ 181dc0d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickEmploye(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantEmploye_o *pRVar1;
  RestaurantGameManager_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pRVar1 = (__this->fields).restaurantEmploye;
  if (pRVar1 != (RestaurantEmploye_o *)0x0) {
    if (DAT_1826c38af == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f210 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f214 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c38af = '\x01';
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pRVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3);
      __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (__this_00 != (RestaurantGameManager_o *)0x0) {
        RestaurantGameManager__SetCameraFollowEnable(__this_00,false,(MethodInfo *)0x0);
        if ((__this->fields)._isBuildTotal != false) {
          RestaurantUIPanel__OnClickBuildTotal(__this,false,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnClickResult @ 181dc0e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickResult(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantResult_o *__this_00;
  
  __this_00 = (__this->fields).restaurantResult;
  if (__this_00 == (RestaurantResult_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantResult__Show(__this_00,false,(MethodInfo *)0x0);
  if ((__this->fields)._isBuildTotal == false) {
    return;
  }
  RestaurantUIPanel__OnClickBuildTotal(__this,false,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$ShowGuide @ 181dc0eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__ShowGuide(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  RestaurantGameManager_o *__this_01;
  undefined8 *puVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  
  plVar10 = (longlong *)0x0;
  if (DAT_1826d5b63 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f840 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f844 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b63 = '\x01';
  }
  if ((__this->fields)._guideStep == 3) {
    lVar4 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass95_0_TypeInfo);
    (__this->fields)._guideStep = 4;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_181dc1177;
    FrameWork_AudioManager__PlaySound(__this_00,STR_getstar_03_27055e0,(MethodInfo *)0x0);
    pUVar2 = (__this->fields).guidSetp3Arrow;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_181dc1177;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pUVar2 = (__this->fields).guidSetp3;
    if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_181dc1177;
    uVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar2,Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__);
    if (lVar4 == 0) goto LAB_181dc1177;
    *(undefined8 *)(lVar4 + 0x10) = uVar6;
    lVar7 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
    puVar3 = Method_RestaurantUIPanel_<>c__DisplayClass95_0_<ShowGuide>b__0__;
    *(undefined8 *)(lVar7 + 0x10) =
         *Method_RestaurantUIPanel_<>c__DisplayClass95_0_<ShowGuide>b__0__;
    *(undefined8 **)(lVar7 + 0x28) = puVar3;
    *(longlong *)(lVar7 + 0x20) = lVar4;
    lVar8 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
    puVar3 = Method_RestaurantUIPanel_<>c__DisplayClass95_0_<ShowGuide>b__1__;
    *(undefined8 *)(lVar8 + 0x10) =
         *Method_RestaurantUIPanel_<>c__DisplayClass95_0_<ShowGuide>b__1__;
    *(undefined8 **)(lVar8 + 0x28) = puVar3;
    *(longlong *)(lVar8 + 0x20) = lVar4;
    if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar6 = DG_Tweening_DOTween__To(lVar7,lVar8,0,DAT_182365e44,0);
    lVar4 = DG_Tweening_TweenSettingsExtensions__SetUpdate<object>
                      (uVar6,1,
                       Method_DG_Tweening_TweenSettingsExtensions_SetUpdate<TweenerCore<float,_float,_FloatOptions>>__
                      );
    if (((lVar4 == 0) || (*(char *)(lVar4 + 0xe8) == '\0')) || (*(char *)(lVar4 + 0x100) != '\0')) {
      if (lVar4 == 0) goto LAB_181dc1177;
    }
    else {
      *(undefined1 *)(lVar4 + 0x9c) = 1;
    }
    uVar6 = *(undefined8 *)(lVar4 + 0x80);
    lVar7 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar3 = Method_RestaurantUIPanel_<ShowGuide>b__95_2__;
    *(undefined8 *)(lVar7 + 0x10) = *Method_RestaurantUIPanel_<ShowGuide>b__95_2__;
    *(undefined8 **)(lVar7 + 0x28) = puVar3;
    *(RestaurantUIPanel_o **)(lVar7 + 0x20) = __this;
    plVar9 = (longlong *)System_Delegate__Combine(uVar6,lVar7);
    if (plVar9 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar9 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar10 = plVar9;
      }
      if (plVar10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar9);
      }
    }
    *(longlong **)(lVar4 + 0x80) = plVar10;
  }
  pUVar2 = (__this->fields).restaurantGuide;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(pUVar2);
    __this_01 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (__this_01 != (RestaurantGameManager_o *)0x0) {
      RestaurantGameManager__SetCameraFollowEnable(__this_01,false,(MethodInfo *)0x0);
      return;
    }
  }
LAB_181dc1177:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$HideGuide @ 181dc11b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__HideGuide(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  RestaurantGameManager_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826d5b44 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f788 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f78c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b44 = '\x01';
  }
  pUVar1 = (__this->fields).restaurantGuide;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (__this_00 != (RestaurantGameManager_o *)0x0) {
      RestaurantGameManager__SetCameraFollowEnable(__this_00,true,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$InitTimeScale @ 181dc1290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__InitTimeScale(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  undefined8 *puVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  int iVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar9 = 0;
  if (DAT_1826d5b31 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 260000 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b31 = '\x01';
  }
  pUVar1 = (__this->fields).timeScaleTran;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,0);
      while (pUVar1 = (__this->fields).timeScaleTran, pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ca918 = pcVar4;
        }
        iVar3 = (*DAT_1826ca918)(pUVar1);
        if (iVar3 <= iVar9) {
          return;
        }
        lVar5 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass97_0_TypeInfo);
        pUVar1 = (__this->fields).timeScaleTran;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar6 = (*DAT_1826cac48)(pUVar1,iVar9);
        if ((lVar5 == 0) || (*(longlong *)(lVar5 + 0x10) = lVar6, lVar6 == 0)) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar6 = (*DAT_1826cda70)(lVar6);
        if (lVar6 == 0) break;
        lVar6 = UnityEngine_GameObject__AddComponent<object>
                          (lVar6,Method_UnityEngine_GameObject_AddComponent<RestaurantTrigger>__);
        lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_RestaurantUIPanel_<>c__DisplayClass97_0_<InitTimeScale>b__0__;
        *(undefined8 *)(lVar7 + 0x10) =
             *Method_RestaurantUIPanel_<>c__DisplayClass97_0_<InitTimeScale>b__0__;
        *(undefined8 **)(lVar7 + 0x28) = puVar2;
        *(longlong *)(lVar7 + 0x20) = lVar5;
        if (lVar6 == 0) break;
        *(longlong *)(lVar6 + 0x30) = lVar7;
        lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_RestaurantUIPanel_<>c__DisplayClass97_0_<InitTimeScale>b__1__;
        *(undefined8 *)(lVar7 + 0x10) =
             *Method_RestaurantUIPanel_<>c__DisplayClass97_0_<InitTimeScale>b__1__;
        *(undefined8 **)(lVar7 + 0x28) = puVar2;
        *(longlong *)(lVar7 + 0x20) = lVar5;
        *(longlong *)(lVar6 + 0x38) = lVar7;
        iVar9 = iVar9 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$SetTimeScale @ 181dc1560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__SetTimeScale(RestaurantUIPanel_o *__this,float scale,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar9 = 0;
  if (DAT_1826d5b04 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f830 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f834 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b04 = '\x01';
  }
  if (((__this->fields)._isBuildTotal == false) || (scale == 0.0)) {
    if (DAT_1826cb7a0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::set_timeScale(System.Single)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Time::set_timeScale(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cb7a0 = pcVar5;
    }
    (*DAT_1826cb7a0)(scale);
    lVar3 = FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
    FUN_180003550(lVar3);
    if (lVar3 != 0) {
      FUN_180003630(lVar3,0);
      FUN_180003630(lVar3,DAT_182365f50);
      FUN_180003630(lVar3,DAT_18236609c);
      FUN_180003630(lVar3,DAT_1823663b4);
      lVar10 = 0x20;
      while( true ) {
        while( true ) {
          if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar9) {
            return;
          }
          if (*(uint *)(lVar3 + 0x18) <= uVar9) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pUVar2 = (__this->fields).timeScaleTran;
          if (scale == *(float *)(lVar10 + *(longlong *)(lVar3 + 0x10))) break;
          if (((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
              (lVar6 = UnityEngine_Transform__GetChild(pUVar2,uVar9,0), lVar6 == 0)) ||
             (plVar7 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar6,Method_UnityEngine_Component_GetComponent<Image>__),
             plVar7 == (longlong *)0x0)) goto LAB_181dc1a5e;
          local_48 = CONCAT44(_UNK_1823673b4,_DAT_1823673b0);
          uStack_40 = CONCAT44(_UNK_1823673bc,_UNK_1823673b8);
          (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_48,*(undefined8 *)(*plVar7 + 0x2a8));
          pUVar2 = (__this->fields).timeScaleTran;
          if (((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
              (lVar6 = UnityEngine_Transform__GetChild(pUVar2,uVar9,0), lVar6 == 0)) ||
             ((lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image_2704190,0), lVar6 == 0 ||
              (plVar7 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar6,Method_UnityEngine_Component_GetComponent<Image>__),
              plVar7 == (longlong *)0x0)))) goto LAB_181dc1a5e;
          local_48 = CONCAT44(_UNK_1823673b4,_DAT_1823673b0);
          uStack_40 = CONCAT44(_UNK_1823673bc,_UNK_1823673b8);
          (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_48);
          pUVar2 = (__this->fields).timeScaleTran;
          if (((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
              (lVar6 = UnityEngine_Transform__GetChild(pUVar2,uVar9,0), lVar6 == 0)) ||
             (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                (lVar6,
                                 Method_UnityEngine_Component_GetComponent<RestaurantTrigger>__),
             lVar6 == 0)) goto LAB_181dc1a5e;
          *(undefined1 *)(lVar6 + 0x28) = 0;
          uVar9 = uVar9 + 1;
          lVar10 = lVar10 + 4;
        }
        if (((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
            (lVar6 = UnityEngine_Transform__GetChild(pUVar2,uVar9,0), lVar6 == 0)) ||
           (plVar7 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar6,Method_UnityEngine_Component_GetComponent<Image>__),
           plVar7 == (longlong *)0x0)) break;
        local_48 = CONCAT44(_UNK_182367434,_DAT_182367430);
        uStack_40 = CONCAT44(_UNK_18236743c,_UNK_182367438);
        (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_48,*(undefined8 *)(*plVar7 + 0x2a8));
        pUVar2 = (__this->fields).timeScaleTran;
        if (((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
            (lVar6 = UnityEngine_Transform__GetChild(pUVar2,uVar9,0), lVar6 == 0)) ||
           ((lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image_2704190,0), lVar6 == 0 ||
            (plVar7 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar6,Method_UnityEngine_Component_GetComponent<Image>__),
            plVar7 == (longlong *)0x0)))) break;
        local_48 = CONCAT44(_UNK_182367434,_DAT_182367430);
        uStack_40 = CONCAT44(_UNK_18236743c,_UNK_182367438);
        (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_48);
        pUVar2 = (__this->fields).timeScaleTran;
        if (((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
            (lVar6 = UnityEngine_Transform__GetChild(pUVar2,uVar9,0), lVar6 == 0)) ||
           (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar6,Method_UnityEngine_Component_GetComponent<RestaurantTrigger>__)
           , lVar6 == 0)) break;
        *(undefined1 *)(lVar6 + 0x28) = 1;
        if (scale == 0.0) {
          (__this->fields)._isTimeStop = true;
          uVar9 = uVar9 + 1;
          lVar10 = lVar10 + 4;
        }
        else {
          (__this->fields)._isTimeStop = false;
          (__this->fields)._lastTimeScale = scale;
          uVar9 = uVar9 + 1;
          lVar10 = lVar10 + 4;
        }
      }
    }
  }
  else {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR___________2728090 != (Il2CppObject *)0x0) &&
           (lVar3 = FUN_18011e180(STR___________2728090,(((pars->obj).klass)->_1).element_class),
           lVar3 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pars->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pars->m_Items[0] = STR___________2728090;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar4 != (System_String_o *)0x0) &&
             (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)objs->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar4;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_181dc1a5e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$InitBuildBtn @ 181dc1ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__InitBuildBtn(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 *puVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar10 = 0;
  if (DAT_1826d5b30 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f798 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f79c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b30 = '\x01';
  }
  pUVar1 = (__this->fields).buildTotalState;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar4;
    }
    lVar5 = (*DAT_1826cbf40)(pUVar1);
    if ((lVar5 != 0) && (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Group_26d7030,0), lVar5 != 0)
       ) {
      while( true ) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar4 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ca918 = pcVar4;
        }
        iVar3 = (*DAT_1826ca918)(lVar5);
        if (iVar3 <= iVar10) {
          return;
        }
        lVar6 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass99_0_TypeInfo);
        if (lVar6 == 0) break;
        *(RestaurantUIPanel_o **)(lVar6 + 0x18) = __this;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar7 = (*DAT_1826cac48)(lVar5,iVar10);
        *(longlong *)(lVar6 + 0x10) = lVar7;
        if (lVar7 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar7 = (*DAT_1826cda70)(lVar7);
        if (lVar7 == 0) break;
        lVar7 = UnityEngine_GameObject__AddComponent<object>
                          (lVar7,Method_UnityEngine_GameObject_AddComponent<RestaurantTrigger>__);
        lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_RestaurantUIPanel_<>c__DisplayClass99_0_<InitBuildBtn>b__0__;
        *(undefined8 *)(lVar8 + 0x10) =
             *Method_RestaurantUIPanel_<>c__DisplayClass99_0_<InitBuildBtn>b__0__;
        *(undefined8 **)(lVar8 + 0x28) = puVar2;
        *(longlong *)(lVar8 + 0x20) = lVar6;
        if (lVar7 == 0) break;
        *(longlong *)(lVar7 + 0x30) = lVar8;
        lVar8 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_RestaurantUIPanel_<>c__DisplayClass99_0_<InitBuildBtn>b__1__;
        *(undefined8 *)(lVar8 + 0x10) =
             *Method_RestaurantUIPanel_<>c__DisplayClass99_0_<InitBuildBtn>b__1__;
        *(undefined8 **)(lVar8 + 0x28) = puVar2;
        *(longlong *)(lVar8 + 0x20) = lVar6;
        *(longlong *)(lVar7 + 0x38) = lVar8;
        iVar10 = iVar10 + 1;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$SetBuildState @ 181dc1d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__SetBuildState(RestaurantUIPanel_o *__this,int32_t index,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  RestaurantGameManager_o *pRVar2;
  RestaurantCameraFollow_o *__this_00;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  RestaurantOpenGuide_o *__this_01;
  int iVar10;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  iVar10 = 0;
  if (DAT_1826d5b20 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f800 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b20 = '\x01';
  }
  if (index == -1) {
    RestaurantUIPanel__SetBuyState(__this,false,(MethodInfo *)0x0);
    RestaurantUIPanel__SetSellState(__this,false,(MethodInfo *)0x0);
    RestaurantUIPanel__SetBuildTableState(__this,false,(MethodInfo *)0x0);
    __this_01 = (__this->fields).restaurantOpenGuide;
    if (__this_01 == (RestaurantOpenGuide_o *)0x0) goto LAB_181dc2174;
    (__this_01->fields)._isShowArrow = true;
  }
  else {
    __this_01 = (__this->fields).restaurantOpenGuide;
    if (__this_01 == (RestaurantOpenGuide_o *)0x0) goto LAB_181dc2174;
    (__this_01->fields)._isShowArrow = false;
  }
  RestaurantOpenGuide__CheckValue(__this_01,false,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).buildTotalState;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cbf40 = pcVar4;
    }
    lVar5 = (*DAT_1826cbf40)(pUVar1);
    if ((lVar5 != 0) && (lVar5 = UnityEngine_Transform__Find(lVar5,STR_Group_26d7030,0), lVar5 != 0)
       ) {
      while( true ) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar4 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ca918 = pcVar4;
        }
        iVar3 = (*DAT_1826ca918)(lVar5);
        if (iVar3 <= iVar10) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar6 = (*DAT_1826cac48)(lVar5,iVar10);
        if (lVar6 == 0) goto LAB_181dc2174;
        lVar7 = UnityEngine_Component__GetComponent<Renderer>(lVar6);
        if (iVar10 == index) {
          if (lVar7 == 0) goto LAB_181dc2174;
          if (*(char *)(lVar7 + 0x28) != '\0') break;
          lVar7 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar6,Method_UnityEngine_Component_GetComponent<RestaurantTrigger>__);
          if (lVar7 == 0) goto LAB_181dc2174;
          *(undefined1 *)(lVar7 + 0x28) = 1;
          plVar8 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar6,Method_UnityEngine_Component_GetComponent<Image>__);
          if (plVar8 == (longlong *)0x0) goto LAB_181dc2174;
          local_28._0_4_ = (__this->fields)._buildColorOn.fields.r;
          local_28._4_4_ = (__this->fields)._buildColorOn.fields.g;
          uStack_20._0_4_ = (__this->fields)._buildColorOn.fields.b;
          uStack_20._4_4_ = (__this->fields)._buildColorOn.fields.a;
          (**(code **)(*plVar8 + 0x2a0))(plVar8,&local_28,*(undefined8 *)(*plVar8 + 0x2a8));
          lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
          if ((lVar6 == 0) ||
             (plVar8 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar6,Method_UnityEngine_Component_GetComponent<Text>__),
             plVar8 == (longlong *)0x0)) goto LAB_181dc2174;
          local_28._0_4_ = (__this->fields)._buildColorOn.fields.r;
          local_28._4_4_ = (__this->fields)._buildColorOn.fields.g;
          uStack_20._0_4_ = (__this->fields)._buildColorOn.fields.b;
          uStack_20._4_4_ = (__this->fields)._buildColorOn.fields.a;
          (**(code **)(*plVar8 + 0x2a0))(plVar8);
          RestaurantUIPanel__SetBuyState(__this,false,(MethodInfo *)0x0);
          RestaurantUIPanel__SetSellState(__this,false,(MethodInfo *)0x0);
          RestaurantUIPanel__SetBuildTableState(__this,false,(MethodInfo *)0x0);
          if (index == 0) {
            RestaurantUIPanel__SetBuyState(__this,true,(MethodInfo *)0x0);
LAB_181dc20f4:
            iVar10 = iVar10 + 1;
          }
          else if (index == 1) {
            RestaurantUIPanel__SetSellState(__this,true,(MethodInfo *)0x0);
            iVar10 = iVar10 + 1;
          }
          else {
            if (index != 2) goto LAB_181dc20f4;
            RestaurantUIPanel__SetBuildTableState(__this,true,(MethodInfo *)0x0);
            iVar10 = iVar10 + 1;
          }
        }
        else {
          if (lVar7 == 0) goto LAB_181dc2174;
          *(undefined1 *)(lVar7 + 0x28) = 0;
          plVar8 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar6,Method_UnityEngine_Component_GetComponent<Image>__);
          if (plVar8 == (longlong *)0x0) goto LAB_181dc2174;
          local_28._0_4_ = (__this->fields)._buildColorOut.fields.r;
          local_28._4_4_ = (__this->fields)._buildColorOut.fields.g;
          uStack_20._0_4_ = (__this->fields)._buildColorOut.fields.b;
          uStack_20._4_4_ = (__this->fields)._buildColorOut.fields.a;
          (**(code **)(*plVar8 + 0x2a0))(plVar8,&local_28,*(undefined8 *)(*plVar8 + 0x2a8));
          lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
          if ((lVar6 == 0) ||
             (plVar8 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar6,Method_UnityEngine_Component_GetComponent<Text>__),
             plVar8 == (longlong *)0x0)) goto LAB_181dc2174;
          local_28._0_4_ = (__this->fields)._buildColorOut.fields.r;
          local_28._4_4_ = (__this->fields)._buildColorOut.fields.g;
          uStack_20._0_4_ = (__this->fields)._buildColorOut.fields.b;
          uStack_20._4_4_ = (__this->fields)._buildColorOut.fields.a;
          (**(code **)(*plVar8 + 0x2a0))(plVar8,&local_28,*(undefined8 *)(*plVar8 + 0x2a8));
          iVar10 = iVar10 + 1;
        }
      }
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar2 != (RestaurantGameManager_o *)0x0) {
        __this_00 = (pRVar2->fields).cameraFollow;
        if ((index == 0) || (index == 1)) {
          if (__this_00 == (RestaurantCameraFollow_o *)0x0) goto LAB_181dc2174;
          RestaurantCameraFollow__MoveToCook(__this_00,(MethodInfo *)0x0);
        }
        else if (index == 2) {
          if (__this_00 == (RestaurantCameraFollow_o *)0x0) goto LAB_181dc2174;
          RestaurantCameraFollow__MoveToTable(__this_00,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_181dc2174:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$HideBuildBtn @ 181dc21b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__HideBuildBtn(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  if ((__this->fields)._isBuildTotal == false) {
    return;
  }
  RestaurantUIPanel__OnClickBuildTotal(__this,false,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$OnClickBuildTotal @ 181dc21d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickBuildTotal
               (RestaurantUIPanel_o *__this,bool isClick,MethodInfo *method)

{
  bool bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar3;
  RestaurantCooking_o *pRVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  int32_t index;
  
  if (DAT_1826d5b5d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b5d = '\x01';
  }
  if (isClick) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_181dc253e;
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_OpenBag_26d5bf8,(MethodInfo *)0x0);
  }
  (__this->fields)._isBuildTotal = (__this->fields)._isBuildTotal == false;
  pUVar3 = (__this->fields).buildTotalState;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar6 = (*DAT_1826cbf40)(pUVar3);
    if (lVar6 != 0) {
      lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image_2704190);
      if (lVar6 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(lVar6);
        bVar1 = (__this->fields)._isBuildTotal;
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6,bVar1);
          pUVar3 = (__this->fields).buildTotalState;
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cbf40 = pcVar5;
            }
            lVar6 = (*DAT_1826cbf40)(pUVar3);
            if (lVar6 != 0) {
              lVar6 = UnityEngine_Transform__Find(lVar6,STR_Group_26d7030);
              if (lVar6 != 0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cda70 = pcVar5;
                }
                lVar6 = (*DAT_1826cda70)(lVar6);
                bVar1 = (__this->fields)._isBuildTotal;
                if (lVar6 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826ccce0 = pcVar5;
                  }
                  (*DAT_1826ccce0)(lVar6,bVar1);
                  pRVar4 = (__this->fields).restaurantCooking;
                  if (pRVar4 != (RestaurantCooking_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar5 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cda70 = pcVar5;
                    }
                    lVar6 = (*DAT_1826cda70)(pRVar4);
                    bVar1 = (__this->fields)._isBuildTotal;
                    if (lVar6 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar5 == (code *)0x0) {
                          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar7,0);
                        }
                        DAT_1826ccce0 = pcVar5;
                      }
                      (*DAT_1826ccce0)(lVar6,bVar1 == false);
                      pUVar3 = (__this->fields).restaurantWaitDishes;
                      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar5 == (code *)0x0) {
                            uVar7 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826ccce0 = pcVar5;
                        }
                        (*DAT_1826ccce0)(pUVar3);
                        if ((__this->fields)._isBuildTotal == false) {
                          index = -1;
                        }
                        else {
                          index = 0;
                        }
                        RestaurantUIPanel__SetBuildState(__this,index,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181dc253e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$SetBuyState @ 181dc2600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__SetBuyState(RestaurantUIPanel_o *__this,bool isBuy,MethodInfo *method)

{
  bool *pbVar1;
  bool bVar2;
  uint uVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  RestaurantGameManager_o *pRVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_Collections_Generic_List_GameObject__o *pSVar7;
  UnityEngine_GameObject_array *pUVar8;
  int *piVar9;
  longlong lVar10;
  char cVar11;
  code *pcVar12;
  undefined8 uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int local_b8 [4];
  int *local_a8;
  undefined8 local_a0;
  longlong lStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  longlong local_78;
  int *local_70;
  bool *local_68;
  
  if (DAT_1826d5b37 == '\0') {
    local_a0 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_98 = 0;
    local_90 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f814 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b37 = '\x01';
  }
  local_a8 = local_b8;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_70 = local_a8;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    pbVar1 = &(__this->fields)._isBuy;
    *pbVar1 = isBuy;
    pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
    local_68 = pbVar1;
    if ((pRVar5 != (RestaurantGameManager_o *)0x0) &&
       (pUVar6 = (pRVar5->fields).builderSem, pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar12 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ccce0 = pcVar12;
      }
      (*DAT_1826ccce0)(pUVar6,isBuy);
      pSVar7 = (__this->fields)._cookerBuildList;
      if (pSVar7 != (System_Collections_Generic_List_GameObject__o *)0x0) {
        uStack_7c = (pSVar7->fields)._version;
        lStack_98 = (ulonglong)uStack_7c << 0x20;
        local_90 = 0;
        local_a0._0_4_ = SUB84(pSVar7,0);
        local_a0._4_4_ = (undefined4)((ulonglong)pSVar7 >> 0x20);
        local_88 = (undefined4)local_a0;
        uStack_84 = local_a0._4_4_;
        uStack_80 = 0;
        local_78 = 0;
        local_a0 = pSVar7;
        while (cVar11 = FUN_180c27ae0(&local_88,
                                      Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                     ), lVar10 = local_78, piVar9 = local_a8, cVar11 != '\0') {
          bVar2 = *pbVar1;
          if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar12 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826ccce0 = pcVar12;
          }
          (*DAT_1826ccce0)(lVar10,bVar2);
        }
        iVar15 = 0;
        *local_a8 = 0x69;
        if (*piVar9 == 0x69) {
          iVar15 = -1;
        }
        pSVar7 = (__this->fields)._backmanBuildList;
        if (pSVar7 != (System_Collections_Generic_List_GameObject__o *)0x0) {
          uVar3 = (pSVar7->fields)._version;
          lStack_98 = (ulonglong)uVar3 << 0x20;
          local_a0._0_4_ = SUB84(pSVar7,0);
          local_a0._4_4_ = (undefined4)((ulonglong)pSVar7 >> 0x20);
          uVar14 = 0;
          local_88 = (undefined4)local_a0;
          uStack_84 = local_a0._4_4_;
          uStack_80 = 0;
          local_a0 = pSVar7;
          uStack_7c = uVar3;
          while( true ) {
            if (pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uVar3 != (pSVar7->fields)._version) || ((uint)(pSVar7->fields)._size <= uVar14))
            break;
            pUVar8 = (pSVar7->fields)._items;
            if (pUVar8 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)pUVar8->max_length <= uVar14) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pUVar6 = pUVar8->m_Items[(int)uVar14];
            uVar14 = uVar14 + 1;
            if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar12 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826ccce0 = pcVar12;
            }
            (*DAT_1826ccce0)(pUVar6);
          }
          if ((*(byte *)(*(longlong *)
                          (Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                          + 0x18) + 0x12e) & 1) == 0) {
            FUN_180114120();
          }
          if (uVar3 != (pSVar7->fields)._version) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowInvalidOperationException(0x20);
          }
          iVar16 = iVar15 + 1;
          local_a8[(longlong)iVar15 + 1] = 0xa2;
          if (((iVar16 != -1) && (local_a8[iVar16] == 0xa2)) && (-1 < iVar16)) {
            iVar16 = iVar15;
          }
          pSVar7 = (__this->fields)._qiecaiBuildList;
          if (pSVar7 != (System_Collections_Generic_List_GameObject__o *)0x0) {
            uVar3 = (pSVar7->fields)._version;
            lStack_98 = (ulonglong)uVar3 << 0x20;
            local_a0._0_4_ = SUB84(pSVar7,0);
            local_a0._4_4_ = (undefined4)((ulonglong)pSVar7 >> 0x20);
            uVar14 = 0;
            local_88 = (undefined4)local_a0;
            uStack_84 = local_a0._4_4_;
            uStack_80 = 0;
            local_a0 = pSVar7;
            uStack_7c = uVar3;
            while( true ) {
              if (pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((uVar3 != (pSVar7->fields)._version) || ((uint)(pSVar7->fields)._size <= uVar14))
              break;
              pUVar8 = (pSVar7->fields)._items;
              if (pUVar8 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((uint)pUVar8->max_length <= uVar14) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              pUVar6 = pUVar8->m_Items[(int)uVar14];
              uVar14 = uVar14 + 1;
              if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar12 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826ccce0 = pcVar12;
              }
              (*DAT_1826ccce0)(pUVar6);
            }
            if ((*(byte *)(*(longlong *)
                            (
                            Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                            + 0x18) + 0x12e) & 1) == 0) {
              FUN_180114120();
            }
            if (uVar3 != (pSVar7->fields)._version) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowInvalidOperationException(0x20);
            }
            iVar15 = iVar16 + 1;
            local_a8[(longlong)iVar16 + 1] = 0xdb;
            if (((iVar15 != -1) && (local_a8[iVar15] == 0xdb)) && (-1 < iVar15)) {
              iVar15 = iVar16;
            }
            pSVar7 = (__this->fields)._iceBoxBuildList;
            if (pSVar7 != (System_Collections_Generic_List_GameObject__o *)0x0) {
              uVar3 = (pSVar7->fields)._version;
              lStack_98 = (ulonglong)uVar3 << 0x20;
              local_a0._0_4_ = SUB84(pSVar7,0);
              local_a0._4_4_ = (undefined4)((ulonglong)pSVar7 >> 0x20);
              uVar14 = 0;
              local_88 = (undefined4)local_a0;
              uStack_84 = local_a0._4_4_;
              uStack_80 = 0;
              local_a0 = pSVar7;
              uStack_7c = uVar3;
              while( true ) {
                if (pSVar7 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((uVar3 != (pSVar7->fields)._version) || ((uint)(pSVar7->fields)._size <= uVar14)
                   ) {
                  if ((*(byte *)(*(longlong *)
                                  (
                                  Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                  + 0x18) + 0x12e) & 1) == 0) {
                    FUN_180114120();
                  }
                  if (uVar3 != (pSVar7->fields)._version) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowInvalidOperationException(0x20);
                  }
                  local_a8[(longlong)iVar15 + 1] = 0x114;
                  return;
                }
                pUVar8 = (pSVar7->fields)._items;
                if (pUVar8 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((uint)pUVar8->max_length <= uVar14) break;
                pUVar6 = pUVar8->m_Items[(int)uVar14];
                uVar14 = uVar14 + 1;
                if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar12 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826ccce0 = pcVar12;
                }
                (*DAT_1826ccce0)(pUVar6);
              }
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnClickBuy @ 181dc2cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickBuy(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  if ((__this->fields)._isBuy == false) {
    RestaurantUIPanel__SetBuildState(__this,0,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== RestaurantUIPanel$$SetSellState @ 181dc2ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__SetSellState(RestaurantUIPanel_o *__this,bool isSell,MethodInfo *method)

{
  bool bVar1;
  uint uVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  UnityEngine_GameObject_array *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  int *piVar6;
  longlong lVar7;
  bool *pbVar8;
  char cVar9;
  code *pcVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int local_b8 [4];
  undefined8 local_a8;
  longlong lStack_a0;
  undefined8 local_98;
  int *local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  uint uStack_7c;
  longlong local_78;
  int *local_70;
  bool *local_68;
  
  if (DAT_1826d5b0c == '\0') {
    local_a8 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f81c + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b0c = '\x01';
  }
  local_90 = local_b8;
  local_68 = &(__this->fields)._isSell;
  *local_68 = isSell;
  pSVar3 = (__this->fields)._cookerSellList;
  local_70 = local_90;
  if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    uStack_7c = (pSVar3->fields)._version;
    lStack_a0 = (ulonglong)uStack_7c << 0x20;
    local_98 = 0;
    local_a8._0_4_ = SUB84(pSVar3,0);
    local_a8._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
    local_88 = (undefined4)local_a8;
    uStack_84 = local_a8._4_4_;
    uStack_80 = 0;
    local_78 = 0;
    local_a8 = pSVar3;
    while (pbVar8 = local_68,
          cVar9 = FUN_180c27ae0(&local_88,
                                Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                               ), lVar7 = local_78, piVar6 = local_90, cVar9 != '\0') {
      bVar1 = *pbVar8;
      if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(lVar7,bVar1);
    }
    iVar12 = 0;
    *local_90 = 0x40;
    if (*piVar6 == 0x40) {
      iVar12 = -1;
    }
    pSVar3 = (__this->fields)._backmanSellList;
    if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      uVar2 = (pSVar3->fields)._version;
      lStack_a0 = (ulonglong)uVar2 << 0x20;
      local_a8._0_4_ = SUB84(pSVar3,0);
      local_a8._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
      uVar14 = 0;
      local_88 = (undefined4)local_a8;
      uStack_84 = local_a8._4_4_;
      uStack_80 = 0;
      local_a8 = pSVar3;
      uStack_7c = uVar2;
      while( true ) {
        if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uVar2 != (pSVar3->fields)._version) || ((uint)(pSVar3->fields)._size <= uVar14)) break;
        pUVar4 = (pSVar3->fields)._items;
        if (pUVar4 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)pUVar4->max_length <= uVar14) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pUVar5 = pUVar4->m_Items[(int)uVar14];
        uVar14 = uVar14 + 1;
        if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar10 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar10;
        }
        (*DAT_1826ccce0)(pUVar5);
      }
      if ((*(byte *)(*(longlong *)
                      (Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__ +
                      0x18) + 0x12e) & 1) == 0) {
        FUN_180114120();
      }
      if (uVar2 != (pSVar3->fields)._version) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowInvalidOperationException(0x20);
      }
      iVar13 = iVar12 + 1;
      local_90[(longlong)iVar12 + 1] = 0x79;
      if (((iVar13 != -1) && (local_90[iVar13] == 0x79)) && (-1 < iVar13)) {
        iVar13 = iVar12;
      }
      pSVar3 = (__this->fields)._qiecaiSellList;
      if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
        uVar2 = (pSVar3->fields)._version;
        lStack_a0 = (ulonglong)uVar2 << 0x20;
        local_a8._0_4_ = SUB84(pSVar3,0);
        local_a8._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
        uVar14 = 0;
        local_88 = (undefined4)local_a8;
        uStack_84 = local_a8._4_4_;
        uStack_80 = 0;
        local_a8 = pSVar3;
        uStack_7c = uVar2;
        while( true ) {
          if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uVar2 != (pSVar3->fields)._version) || ((uint)(pSVar3->fields)._size <= uVar14))
          break;
          pUVar4 = (pSVar3->fields)._items;
          if (pUVar4 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)pUVar4->max_length <= uVar14) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pUVar5 = pUVar4->m_Items[(int)uVar14];
          uVar14 = uVar14 + 1;
          if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar10 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826ccce0 = pcVar10;
          }
          (*DAT_1826ccce0)(pUVar5);
        }
        if ((*(byte *)(*(longlong *)
                        (Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__ +
                        0x18) + 0x12e) & 1) == 0) {
          FUN_180114120();
        }
        if (uVar2 != (pSVar3->fields)._version) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowInvalidOperationException(0x20);
        }
        iVar12 = iVar13 + 1;
        local_90[(longlong)iVar13 + 1] = 0xb2;
        if (((iVar12 != -1) && (local_90[iVar12] == 0xb2)) && (-1 < iVar12)) {
          iVar12 = iVar13;
        }
        pSVar3 = (__this->fields)._iceBoxSellList;
        if (pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0) {
          uVar2 = (pSVar3->fields)._version;
          lStack_a0 = (ulonglong)uVar2 << 0x20;
          local_a8._0_4_ = SUB84(pSVar3,0);
          local_a8._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
          uVar14 = 0;
          local_88 = (undefined4)local_a8;
          uStack_84 = local_a8._4_4_;
          uStack_80 = 0;
          local_a8 = pSVar3;
          uStack_7c = uVar2;
          while( true ) {
            if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uVar2 != (pSVar3->fields)._version) || ((uint)(pSVar3->fields)._size <= uVar14)) {
              if ((*(byte *)(*(longlong *)
                              (
                              Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                              + 0x18) + 0x12e) & 1) == 0) {
                FUN_180114120();
              }
              if (uVar2 != (pSVar3->fields)._version) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowInvalidOperationException(0x20);
              }
              local_90[(longlong)iVar12 + 1] = 0xeb;
              return;
            }
            pUVar4 = (pSVar3->fields)._items;
            if (pUVar4 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)pUVar4->max_length <= uVar14) break;
            pUVar5 = pUVar4->m_Items[(int)uVar14];
            uVar14 = uVar14 + 1;
            if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar10 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826ccce0 = pcVar10;
            }
            (*DAT_1826ccce0)(pUVar5);
          }
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnClickSell @ 181dc3320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickSell(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  if ((__this->fields)._isSell == false) {
    RestaurantUIPanel__SetBuildState(__this,1,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== RestaurantUIPanel$$SetBuildTableState @ 181dc3340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__SetBuildTableState
               (RestaurantUIPanel_o *__this,bool isBuildTable,MethodInfo *method)

{
  bool bVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  longlong lVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826d5b1b == '\0') {
    local_50 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f80c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b1b = '\x01';
  }
  (__this->fields)._isBuildTable = isBuildTable;
  pSVar2 = (__this->fields)._tableBuildList;
  if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_2c = (pSVar2->fields)._version;
  lStack_48 = (ulonglong)uStack_2c << 0x20;
  local_40 = 0;
  local_50._0_4_ = SUB84(pSVar2,0);
  local_50._4_4_ = (undefined4)((ulonglong)pSVar2 >> 0x20);
  local_38 = (undefined4)local_50;
  uStack_34 = local_50._4_4_;
  uStack_30 = 0;
  local_28 = 0;
  local_50 = pSVar2;
  while( true ) {
    cVar4 = FUN_180c27ae0(&local_38,
                          Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
    lVar3 = local_28;
    if (cVar4 == '\0') {
      return;
    }
    bVar1 = (__this->fields)._isBuildTable;
    if (local_28 == 0) break;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(lVar3,bVar1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnClickBuildTable @ 181dc34a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnClickBuildTable(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  if ((__this->fields)._isBuildTable == false) {
    RestaurantUIPanel__SetBuildState(__this,2,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== RestaurantUIPanel$$OnOpenOrClose @ 181dc34c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnOpenOrClose(RestaurantUIPanel_o *__this,bool isAuto,MethodInfo *method)

{
  RestaurantSystem_o *pRVar1;
  FrameWork_GameManager_o *pFVar2;
  undefined8 *puVar3;
  System_Object_array *objs;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  bool isTip;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d5b25 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7f0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b25 = '\x01';
  }
  pRVar1 = (__this->fields)._restaurantSys;
  if (pRVar1 != (RestaurantSystem_o *)0x0) {
    if ((pRVar1->fields).isOpen == false) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar5 != (System_Object_array *)0x0) {
          if ((STR____________272a988 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR____________272a988,(((pSVar5->obj).klass)->_1).element_class
                                   ), lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar5->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar5->m_Items[0] = STR____________272a988;
          if ((pLVar4 != (LanguageTools_o *)0x0) &&
             (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar6 = FUN_18011e180(pSVar7,(((objs->obj).klass)->_1).element_class), lVar6 == 0))
            {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)objs->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar7;
            pIVar8 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_RestaurantUIPanel_<OnOpenOrClose>b__109_3__;
            pIVar8[1].klass = (Il2CppClass *)*Method_RestaurantUIPanel_<OnOpenOrClose>b__109_3__;
            pIVar8[2].monitor = puVar3;
            pIVar8[2].klass = (Il2CppClass *)__this;
            lVar6 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class);
            if (lVar6 == 0) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((uint)objs->max_length < 2) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[1] = pIVar8;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              isTip = true;
LAB_181dc36ac:
              FrameWork_UIManager__ShowPanel(__this_00,0xc,isTip,objs,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    else {
      if (isAuto) {
        RestaurantUIPanel__<OnOpenOrClose>g__closeFun_109_0(__this,(MethodInfo *)0x0);
        return;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar5 != (System_Object_array *)0x0) {
          if ((STR___________26dd078 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR___________26dd078,(((pSVar5->obj).klass)->_1).element_class)
             , lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar5->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar5->m_Items[0] = STR___________26dd078;
          if ((pLVar4 != (LanguageTools_o *)0x0) &&
             (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar6 = FUN_18011e180(pSVar7,(((objs->obj).klass)->_1).element_class), lVar6 == 0))
            {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)objs->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar7;
            pIVar8 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_RestaurantUIPanel_<OnOpenOrClose>b__109_1__;
            pIVar8[1].klass = (Il2CppClass *)*Method_RestaurantUIPanel_<OnOpenOrClose>b__109_1__;
            pIVar8[2].monitor = puVar3;
            pIVar8[2].klass = (Il2CppClass *)__this;
            lVar6 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class);
            if (lVar6 == 0) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((uint)objs->max_length < 2) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[1] = pIVar8;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              isTip = false;
              goto LAB_181dc36ac;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$OnExit @ 181dc3910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnExit(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *pRVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TimerManager_o *pFVar3;
  RestaurantGameManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  
  if (DAT_1826d5b0f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f7e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b0f = '\x01';
  }
  pRVar1 = (__this->fields)._restaurantSys;
  if (pRVar1 != (RestaurantSystem_o *)0x0) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pRVar1->fields).isOpen == false) {
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar2->fields).m_TimerManager, pFVar3 != (FrameWork_TimerManager_o *)0x0)) {
        FrameWork_TimerManager__RemoveTimer
                  (pFVar3,STR_restaurantUiTimeUpdate_270be70,false,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_TimerManager, pFVar3 != (FrameWork_TimerManager_o *)0x0)) {
          FrameWork_TimerManager__RemoveTimer
                    (pFVar3,STR_RestaurantUITableEffect_272a068,false,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_TimerManager, pFVar3 != (FrameWork_TimerManager_o *)0x0))
          {
            FrameWork_TimerManager__RemoveTimer
                      (pFVar3,STR_RestaurantUITableEffect1_2723808,false,(MethodInfo *)0x0);
            __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
            if (__this_00 != (RestaurantGameManager_o *)0x0) {
              RestaurantGameManager__SmallOverAction(__this_00,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    else if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR________________2726660 != (Il2CppObject *)0x0) &&
           (lVar4 = FUN_18011e180(STR________________2726660,(((pars->obj).klass)->_1).element_class
                                 ), lVar4 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)pars->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pars->m_Items[0] = STR________________2726660;
        if ((__this_02 != (LanguageTools_o *)0x0) &&
           (pSVar5 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar5 != (System_String_o *)0x0) &&
             (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((int)objs->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar5;
          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_01,0xc,true,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$UpdateTime @ 181dc3bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__UpdateTime(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Transform_o *pUVar2;
  RestaurantSystem_o *pRVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_string__int__o *pSVar8;
  System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *pSVar9;
  undefined8 *puVar10;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar11;
  undefined8 uVar12;
  int32_t iVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  longlong *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  LanguageTools_o *pLVar20;
  System_Object_array *pSVar21;
  System_String_o *pSVar22;
  Il2CppObject *pIVar23;
  System_String_o *pSVar24;
  System_Action_o *pSVar25;
  TransitionPanel_o *pTVar26;
  longlong lVar27;
  FrameWork_CoroutineManager_o *pFVar28;
  bool isRed;
  float pDelaySeconds;
  int local_res8 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826d5b43 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f88c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b43 = '\x01';
  }
  pUVar2 = (__this->fields).timeObj;
  if ((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
     (lVar16 = UnityEngine_Transform__Find(pUVar2,STR_min_270bc48,0), lVar16 == 0))
  goto LAB_181dc4941;
  plVar17 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
  pRVar3 = (__this->fields)._restaurantSys;
  if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_181dc4941;
  local_res8[0] = (pRVar3->fields).hour;
  uVar18 = FUN_18011de60(int_TypeInfo,local_res8);
  pRVar3 = (__this->fields)._restaurantSys;
  if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_181dc4941;
  local_res8[0] = (pRVar3->fields).second;
  uVar19 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar12 = STR__0_D2___1_D2__27360e8;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694f60(&local_68,uVar18,uVar19);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar18 = System_String__FormatHelper(0,uVar12,&local_48,0);
  if (plVar17 == (longlong *)0x0) goto LAB_181dc4941;
  (**(code **)(*plVar17 + 0x5e0))(plVar17,uVar18);
  pRVar3 = (__this->fields)._restaurantSys;
  if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_181dc4941;
  iVar15 = (pRVar3->fields).hour;
  pUVar2 = (__this->fields).timeObj;
  if ((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
     (lVar16 = UnityEngine_Transform__Find(pUVar2,STR_day1_270c540), lVar16 == 0))
  goto LAB_181dc4941;
  plVar17 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
  if (iVar15 < 7) {
LAB_181dc3f22:
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_181dc4941;
    if ((STR____270bb38 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR____270bb38,(((pSVar21->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pIVar23 = STR____270bb38;
    if ((int)pSVar21->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
  }
  else if (iVar15 < 10) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_181dc4941;
    if ((STR____270cb38 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR____270cb38,(((pSVar21->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pIVar23 = STR____270cb38;
    if ((int)pSVar21->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
  }
  else if (iVar15 < 0xc) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_181dc4941;
    if ((STR____270c2b8 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR____270c2b8,(((pSVar21->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pIVar23 = STR____270c2b8;
    if ((int)pSVar21->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
  }
  else {
    if (0x14 < iVar15) goto LAB_181dc3f22;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_181dc4941;
    if ((STR____270bd38 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR____270bd38,(((pSVar21->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pIVar23 = STR____270bd38;
    if ((int)pSVar21->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
  }
  pSVar21->m_Items[0] = pIVar23;
  if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_181dc4941;
  pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
  uVar18 = System_String__Concat(STR______270c3f8,pSVar22,STR___27058c8,0);
  if (plVar17 == (longlong *)0x0) goto LAB_181dc4941;
  (**(code **)(*plVar17 + 0x5e0))(plVar17,uVar18);
  pUVar2 = (__this->fields).timeObj;
  if ((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
     (lVar16 = UnityEngine_Transform__Find(pUVar2,STR_day_270bf58), lVar16 == 0))
  goto LAB_181dc4941;
  plVar17 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar16,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) goto LAB_181dc4941;
  local_res8[0] = FUN_18149a4a0(&(pPVar6->fields).NowTime,2);
  uVar18 = FUN_18011de60(int_TypeInfo,local_res8);
  pIVar23 = (Il2CppObject *)System_String__Concat(uVar18,STR___26f5ae8);
  if (pSVar21 == (System_Object_array *)0x0) goto LAB_181dc4941;
  if ((pIVar23 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(pIVar23,(((pSVar21->obj).klass)->_1).element_class), lVar16 == 0)) {
    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar21->m_Items[0] = pIVar23;
  if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_181dc4941;
  pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 == (PlayerConf_o *)0x0)) goto LAB_181dc4941;
  local_res8[0] = FUN_18149a4a0(&(pPVar6->fields).NowTime,3);
  uVar18 = FUN_18011de60(int_TypeInfo,local_res8);
  pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar21 == (System_Object_array *)0x0) goto LAB_181dc4941;
  if ((STR___26f46f8 != (Il2CppObject *)0x0) &&
     (lVar16 = FUN_18011e180(STR___26f46f8,(((pSVar21->obj).klass)->_1).element_class), lVar16 == 0)
     ) {
    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  if ((int)pSVar21->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar21->m_Items[0] = STR___26f46f8;
  if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_181dc4941;
  pSVar24 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
  System_String__Concat(pSVar22,uVar18,pSVar24,0);
  if (plVar17 == (longlong *)0x0) goto LAB_181dc4941;
  (**(code **)(*plVar17 + 0x5e0))(plVar17);
  pRVar3 = (__this->fields)._restaurantSys;
  if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_181dc4941;
  iVar13 = RestaurantSystem__GetTimeOutTableId(pRVar3,(MethodInfo *)0x0);
  if (iVar13 == -1) {
    isRed = false;
    pSVar22 = STR__270fd88;
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_181dc4941;
    if ((STR__0________________________2732ef0 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR__0________________________2732ef0,
                               (((pSVar21->obj).klass)->_1).element_class), lVar16 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar21->m_Items[0] = STR__0________________________2732ef0;
    local_res8[0] = iVar13 + 1;
    pIVar23 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar23 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(pIVar23,(((pSVar21->obj).klass)->_1).element_class), lVar16 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((uint)pSVar21->max_length < 2) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar21->m_Items[1] = pIVar23;
    if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_181dc4941;
    pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
    isRed = true;
  }
  RestaurantUIPanel__SetStateText(__this,pSVar22,isRed,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0))
  goto LAB_181dc4941;
  pSVar8 = (pFVar7->fields).restaurantConfig;
  pRVar3 = (__this->fields)._restaurantSys;
  if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_181dc4941;
  if ((((pRVar3->fields).isOpen != false) && (iVar15 == 0x14)) && ((pRVar3->fields).second == 0x1e))
  {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_181dc4941;
    if ((STR_______271cec8 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR_______271cec8,(((pSVar21->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar21->m_Items[0] = STR_______271cec8;
    if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_181dc4941;
    pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
    RestaurantUIPanel__SetStateText(__this,pSVar22,false,(MethodInfo *)0x0);
    pRVar3 = (__this->fields)._restaurantSys;
    if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_181dc4941;
    (pRVar3->fields).waitTableNum = 0;
    pRVar3 = (__this->fields)._restaurantSys;
    if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_181dc4941;
    RestaurantSystem__StopGuestInTimer(pRVar3,(MethodInfo *)0x0);
  }
  if (pSVar8 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) goto LAB_181dc4941;
  iVar14 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                     (pSVar8,STR_LateCloseTime_2717970,
                      Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  if (iVar14 <= iVar15) {
    pRVar3 = (__this->fields)._restaurantSys;
    if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_181dc4941;
    iVar13 = RestaurantSystem__GetCurTableNum(pRVar3,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (iVar13 == 0) {
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_181dc4941;
      pFVar28 = (pFVar4->fields).m_CoroutineManager;
      pSVar25 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar11 = Method_RestaurantUIPanel_<UpdateTime>b__111_0__;
      (pSVar25->fields).super.super.method_ptr = *Method_RestaurantUIPanel_<UpdateTime>b__111_0__;
      (pSVar25->fields).super.super.method = (intptr_t)piVar11;
      (pSVar25->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pFVar28 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_181dc4941;
      FrameWork_CoroutineManager__CallDelay(pFVar28,DAT_182365d18,pSVar25,(MethodInfo *)0x0);
      pRVar3 = (__this->fields)._restaurantSys;
      if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_181dc4941;
      if ((pRVar3->fields).isOpen == false) goto LAB_181dc45c4;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_181dc4941;
      pFVar28 = (pFVar4->fields).m_CoroutineManager;
      pSVar25 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar11 = Method_RestaurantUIPanel_<UpdateTime>b__111_1__;
      (pSVar25->fields).super.super.method_ptr = *Method_RestaurantUIPanel_<UpdateTime>b__111_1__;
      (pSVar25->fields).super.super.method = (intptr_t)piVar11;
      (pSVar25->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pFVar28 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_181dc4941;
      pDelaySeconds = DAT_182366168;
    }
    else {
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_181dc4941;
      pFVar28 = (pFVar4->fields).m_CoroutineManager;
      pSVar25 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar11 = Method_RestaurantUIPanel_<UpdateTime>b__111_2__;
      (pSVar25->fields).super.super.method_ptr = *Method_RestaurantUIPanel_<UpdateTime>b__111_2__;
      (pSVar25->fields).super.super.method = (intptr_t)piVar11;
      (pSVar25->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pFVar28 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_181dc4941;
      pDelaySeconds = DAT_182365d18;
    }
    FrameWork_CoroutineManager__CallDelay(pFVar28,pDelaySeconds,pSVar25,(MethodInfo *)0x0);
  }
LAB_181dc45c4:
  pRVar3 = (__this->fields)._restaurantSys;
  if (pRVar3 != (RestaurantSystem_o *)0x0) {
    if (((pRVar3->fields).isOpen != false) && (0 < (pRVar3->fields).waitTableNum)) {
      iVar13 = RestaurantSystem__GetCurTableNum(pRVar3,(MethodInfo *)0x0);
      pRVar3 = (__this->fields)._restaurantSys;
      if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_181dc4941;
      if (iVar13 < (pRVar3->fields).totalTableNum) {
        piVar1 = &(pRVar3->fields).waitTableNum;
        *piVar1 = *piVar1 + -1;
        pRVar3 = (__this->fields)._restaurantSys;
        if (pRVar3 == (RestaurantSystem_o *)0x0) goto LAB_181dc4941;
        RestaurantSystem__AddTableOrder(pRVar3,(MethodInfo *)0x0);
      }
    }
    RestaurantUIPanel__UpdateWaitNumText(__this,(MethodInfo *)0x0);
    pRVar3 = (__this->fields)._restaurantSys;
    if (pRVar3 != (RestaurantSystem_o *)0x0) {
      if (((pRVar3->fields).second != 0) || ((pRVar3->fields).isOpen == false)) {
LAB_181dc48da:
        RestaurantUIPanel__UpdateAddPopularyTime(__this,(MethodInfo *)0x0);
        return;
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         ((pFVar7 = (pFVar4->fields).m_DataManager, pFVar7 != (FrameWork_DataManager_o *)0x0 &&
          (pSVar9 = (pFVar7->fields).restaurantBorn,
          pSVar9 != (System_Collections_Generic_Dictionary_int__RestaurantDinerBornConfig__o *)0x0))
         )) {
        puVar10 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (
                       Method_System_Collections_Generic_Dictionary<int,_RestaurantDinerBornConfig>_ContainsKey__
                       + 0x18) + 0xc0) + 0x88);
        iVar15 = (*(code *)*puVar10)(pSVar9,(pRVar3->fields).hour,puVar10);
        if (iVar15 < 0) goto LAB_181dc48da;
        pRVar3 = (__this->fields)._restaurantSys;
        if (pRVar3 != (RestaurantSystem_o *)0x0) {
          iVar15 = (pRVar3->fields).hour;
          if ((iVar15 == 7) ||
             (iVar14 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                 (pSVar8,STR_LateCloseTime_2717970,
                                  Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                 ), iVar15 == iVar14)) goto LAB_181dc48da;
          if ((__this->fields)._restaurantSys != (RestaurantSystem_o *)0x0) {
            lVar16 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar9);
            pRVar3 = (__this->fields)._restaurantSys;
            if ((pRVar3 != (RestaurantSystem_o *)0x0) &&
               (iVar13 = RestaurantSystem__GetCurTableNum(pRVar3,(MethodInfo *)0x0), lVar16 != 0)) {
              if (iVar13 < 1) {
                pIVar23 = *(Il2CppObject **)(lVar16 + 0x30);
              }
              else if (iVar13 < 3) {
                pIVar23 = *(Il2CppObject **)(lVar16 + 0x38);
              }
              else if (iVar13 < 6) {
                pIVar23 = *(Il2CppObject **)(lVar16 + 0x40);
              }
              else if (iVar13 < 10) {
                pIVar23 = *(Il2CppObject **)(lVar16 + 0x48);
              }
              else {
                pIVar23 = *(Il2CppObject **)(lVar16 + 0x50);
              }
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar21 != (System_Object_array *)0x0) {
                if ((pIVar23 != (Il2CppObject *)0x0) &&
                   (lVar16 = FUN_18011e180(pIVar23,(((pSVar21->obj).klass)->_1).element_class),
                   lVar16 == 0)) {
                  uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                if ((int)pSVar21->max_length == 0) {
                  uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar18,0);
                }
                pSVar21->m_Items[0] = pIVar23;
                if (pLVar20 != (LanguageTools_o *)0x0) {
                  pSVar22 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                     (__this_00 = (pFVar4->fields).m_UIManager,
                     __this_00 != (FrameWork_UIManager_o *)0x0)) {
                    pTVar26 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                        (__this_00,8,
                                         Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                    plVar17 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                    if (plVar17 != (longlong *)0x0) {
                      if ((pSVar22 != (System_String_o *)0x0) &&
                         (lVar16 = FUN_18011e180(pSVar22,*(undefined8 *)(*plVar17 + 0x40)),
                         lVar16 == 0)) {
                        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar18,0);
                      }
                      if ((int)plVar17[3] == 0) {
                        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar18,0);
                      }
                      plVar17[4] = (longlong)pSVar22;
                      local_res8[0] = 3;
                      lVar16 = FUN_18011de60(int_TypeInfo,local_res8);
                      if ((lVar16 != 0) &&
                         (lVar27 = FUN_18011e180(lVar16,*(undefined8 *)(*plVar17 + 0x40)),
                         lVar27 == 0)) {
                        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar18,0);
                      }
                      if (*(uint *)(plVar17 + 3) < 2) {
                        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar18,0);
                      }
                      plVar17[5] = lVar16;
                      if (pTVar26 != (TransitionPanel_o *)0x0) {
                        (*(pTVar26->klass->vtable)._10_ShowPanel.methodPtr)
                                  (pTVar26,plVar17,(pTVar26->klass->vtable)._10_ShowPanel.method);
                        goto LAB_181dc48da;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181dc4941:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$UpdateWaitNumText @ 181dc4a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__UpdateWaitNumText(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  RestaurantGameManager_o *pRVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  UnityEngine_GameObject_o *pUVar4;
  RestaurantSystem_o *pRVar5;
  UnityEngine_UI_Text_o *pUVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar10;
  Il2CppObject *pIVar11;
  System_String_o *pSVar12;
  int32_t local_res18 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826d5b09 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f898 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f89c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b09 = '\x01';
  }
  pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
  if ((pRVar2 != (RestaurantGameManager_o *)0x0) &&
     (pSVar3 = (pRVar2->fields).waitPeopleGoList,
     pSVar3 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
    if ((pSVar3->fields)._size == 0) {
LAB_181dc4e53:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar4 = ((pSVar3->fields)._items)->m_Items[0];
    pRVar5 = (__this->fields)._restaurantSys;
    if ((pRVar5 != (RestaurantSystem_o *)0x0) &&
       (iVar1 = (pRVar5->fields).waitTableNum, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(pUVar4,2 < iVar1);
      if ((uint)(pSVar3->fields)._size < 2) goto LAB_181dc4e53;
      pUVar4 = ((pSVar3->fields)._items)->m_Items[1];
      pRVar5 = (__this->fields)._restaurantSys;
      if ((pRVar5 != (RestaurantSystem_o *)0x0) &&
         (iVar1 = (pRVar5->fields).waitTableNum, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(pUVar4,4 < iVar1);
        if ((uint)(pSVar3->fields)._size < 3) goto LAB_181dc4e53;
        pUVar4 = ((pSVar3->fields)._items)->m_Items[2];
        pRVar5 = (__this->fields)._restaurantSys;
        if ((pRVar5 != (RestaurantSystem_o *)0x0) &&
           (iVar1 = (pRVar5->fields).waitTableNum, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
          (*DAT_1826ccce0)(pUVar4,9 < iVar1);
          pUVar6 = (__this->fields).waitTableNumObj;
          pRVar5 = (__this->fields)._restaurantSys;
          if (pRVar5 != (RestaurantSystem_o *)0x0) {
            local_res18[0] = (pRVar5->fields).waitTableNum;
            uVar8 = FUN_18011de60(int_TypeInfo,local_res18);
            uVar9 = STR__0__26dbc50;
            local_48 = 0;
            uStack_40 = 0;
            local_38 = 0;
            uStack_30 = 0;
            FUN_181694ea0(&local_48,uVar8);
            local_28 = (undefined4)local_48;
            uStack_24 = local_48._4_4_;
            uStack_20 = (undefined4)uStack_40;
            uStack_1c = uStack_40._4_4_;
            local_18 = (undefined4)local_38;
            uStack_14 = local_38._4_4_;
            uStack_10 = (undefined4)uStack_30;
            uStack_c = uStack_30._4_4_;
            uVar9 = System_String__FormatHelper(0,uVar9,&local_28,0);
            uVar8 = Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                              (Method_System_Array_Empty<object>__);
            uVar9 = System_String__Format(uVar9,uVar8,0);
            if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6,uVar9);
              pUVar6 = (__this->fields).curTableNumObj;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
              if (pars != (System_Object_array *)0x0) {
                if ((STR_____0__27213f8 != (Il2CppObject *)0x0) &&
                   (lVar10 = FUN_18011e180(), lVar10 == 0)) {
                  uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                if ((int)pars->max_length == 0) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                pars->m_Items[0] = STR_____0__27213f8;
                pRVar5 = (__this->fields)._restaurantSys;
                if (pRVar5 != (RestaurantSystem_o *)0x0) {
                  local_res18[0] = RestaurantSystem__GetCurTableNum(pRVar5,(MethodInfo *)0x0);
                  pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                  if ((pIVar11 != (Il2CppObject *)0x0) &&
                     (lVar10 = FUN_18011e180(pIVar11,(((pars->obj).klass)->_1).element_class),
                     lVar10 == 0)) {
                    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  if ((uint)pars->max_length < 2) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  pars->m_Items[1] = pIVar11;
                  if (__this_00 != (LanguageTools_o *)0x0) {
                    pSVar12 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                    uVar9 = Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                      (Method_System_Array_Empty<object>__);
                    uVar9 = System_String__Format(pSVar12,uVar9,0);
                    if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181dc4e4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                (pUVar6,uVar9,(pUVar6->klass->vtable)._75_set_text.method);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$SetStateText @ 181dc4ef0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__SetStateText
               (RestaurantUIPanel_o *__this,System_String_o *str,bool isRed,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  bool bVar2;
  char cVar3;
  System_String_o *pSVar4;
  code *pcVar5;
  undefined8 uVar6;
  uint16_t *puVar7;
  int iVar8;
  uint16_t *puVar9;
  longlong lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5b61 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f820 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f824 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b61 = '\x01';
  }
  if (isRed) {
    pUVar1 = (__this->fields).stateText;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181dc5556;
    pSVar4 = (System_String_o *)
             (*(pUVar1->klass->vtable)._74_get_text.methodPtr)
                       (pUVar1,(pUVar1->klass->vtable)._74_get_text.method);
    if (pSVar4 != STR__270fd88) {
      if (((pSVar4 != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
         (iVar8 = (pSVar4->fields).m_stringLength, iVar8 == (STR__270fd88->fields).m_stringLength))
      {
        puVar7 = &(pSVar4->fields).m_firstChar;
        puVar9 = &(STR__270fd88->fields).m_firstChar;
        for (; 0xb < iVar8; iVar8 = iVar8 + -0xc) {
          if (((*(longlong *)puVar7 != *(longlong *)puVar9) ||
              (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar9 + 4))) ||
             (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar9 + 8))) {
            bVar2 = false;
            goto LAB_181dc5028;
          }
          puVar7 = puVar7 + 0xc;
          puVar9 = puVar9 + 0xc;
        }
        if (0 < iVar8) {
          lVar10 = (longlong)puVar9 - (longlong)puVar7;
          do {
            if (*(int *)puVar7 != *(int *)(lVar10 + (longlong)puVar7)) break;
            puVar7 = puVar7 + 2;
            iVar8 = iVar8 + -2;
          } while (0 < iVar8);
        }
        bVar2 = iVar8 < 1;
LAB_181dc5028:
        if (bVar2) goto LAB_181dc50ff;
      }
      pUVar1 = (__this->fields).stateText;
      if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181dc5556;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar10 = (*DAT_1826cdc30)(pUVar1);
      if ((lVar10 == 0) ||
         (lVar10 = UnityEngine_Transform__Find(lVar10,STR_ImageRed_272a3e8,0), lVar10 == 0))
      goto LAB_181dc5556;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar10 = (*DAT_1826cda70)(lVar10);
      if (lVar10 == 0) goto LAB_181dc5556;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cc9b8 = pcVar5;
      }
      cVar3 = (*DAT_1826cc9b8)(lVar10);
      if (cVar3 == '\0') {
        return;
      }
    }
  }
LAB_181dc50ff:
  pUVar1 = (__this->fields).stateText;
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181dc5556;
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,str,(pUVar1->klass->vtable)._75_set_text.method);
  if (str == STR__270fd88) {
LAB_181dc545f:
    pUVar1 = (__this->fields).stateText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar10 = (*DAT_1826cdc30)(pUVar1);
      if (lVar10 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cabe8 = pcVar5;
        }
        lVar10 = (*DAT_1826cabe8)(lVar10);
        if (lVar10 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar10 = (*DAT_1826cda70)(lVar10);
          if (lVar10 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar10,0);
            return;
          }
        }
      }
    }
  }
  else {
    if (((str != (System_String_o *)0x0) && (STR__270fd88 != (System_String_o *)0x0)) &&
       (iVar8 = (str->fields).m_stringLength, iVar8 == (STR__270fd88->fields).m_stringLength)) {
      puVar7 = &(str->fields).m_firstChar;
      puVar9 = &(STR__270fd88->fields).m_firstChar;
      for (; 0xb < iVar8; iVar8 = iVar8 + -0xc) {
        if (((*(longlong *)puVar7 != *(longlong *)puVar9) ||
            (*(longlong *)(puVar7 + 4) != *(longlong *)(puVar9 + 4))) ||
           (*(longlong *)(puVar7 + 8) != *(longlong *)(puVar9 + 8))) {
          bVar2 = false;
          goto LAB_181dc51b8;
        }
        puVar7 = puVar7 + 0xc;
        puVar9 = puVar9 + 0xc;
      }
      if (0 < iVar8) {
        lVar10 = (longlong)puVar9 - (longlong)puVar7;
        do {
          if (*(int *)puVar7 != *(int *)(lVar10 + (longlong)puVar7)) break;
          puVar7 = puVar7 + 2;
          iVar8 = iVar8 + -2;
        } while (0 < iVar8);
      }
      bVar2 = iVar8 < 1;
LAB_181dc51b8:
      if (bVar2) goto LAB_181dc545f;
    }
    pUVar1 = (__this->fields).stateText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar10 = (*DAT_1826cdc30)(pUVar1);
      if (lVar10 != 0) {
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cabe8 = pcVar5;
        }
        lVar10 = (*DAT_1826cabe8)(lVar10);
        if (lVar10 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar10 = (*DAT_1826cda70)(lVar10);
          if (lVar10 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar10,1);
            pUVar1 = (__this->fields).stateText;
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar10 = (*DAT_1826cdc30)(pUVar1);
              if ((lVar10 != 0) &&
                 (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Image_2704190,0), lVar10 != 0)) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar5 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cda70 = pcVar5;
                }
                lVar10 = (*DAT_1826cda70)(lVar10);
                if (lVar10 != 0) {
                  UnityEngine_GameObject__SetActive(lVar10,!isRed,0);
                  pUVar1 = (__this->fields).stateText;
                  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar5 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cdc30 = pcVar5;
                    }
                    lVar10 = (*DAT_1826cdc30)(pUVar1);
                    if ((lVar10 != 0) &&
                       (lVar10 = UnityEngine_Transform__Find(lVar10,STR_ImageRed_272a3e8,0),
                       lVar10 != 0)) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar5 == (code *)0x0) {
                          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826cda70 = pcVar5;
                      }
                      lVar10 = (*DAT_1826cda70)(lVar10);
                      if (lVar10 != 0) {
                        UnityEngine_GameObject__SetActive(lVar10,isRed,0);
                        pUVar1 = (__this->fields).stateText;
                        if (isRed) {
                          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                            uVar11 = _DAT_182366fa0;
                            uVar12 = _UNK_182366fa4;
                            uVar13 = _UNK_182366fa8;
                            uVar14 = _UNK_182366fac;
                            goto LAB_181dc542f;
                          }
                        }
                        else if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                          uVar11 = _DAT_182367420;
                          uVar12 = _UNK_182367424;
                          uVar13 = _UNK_182367428;
                          uVar14 = _UNK_18236742c;
LAB_181dc542f:
                          local_28 = CONCAT44(uVar12,uVar11);
                          uStack_20 = CONCAT44(uVar14,uVar13);
                          (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                                    (pUVar1,&local_28,(pUVar1->klass->vtable)._23_set_color.method);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181dc5556:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$CalcTableBuild1 @ 181dc56a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__CalcTableBuild1
               (RestaurantUIPanel_o *__this,int32_t tableNum,int32_t tableBuildIndex,
               MethodInfo *method)

{
  bool bVar1;
  UnityEngine_GameObject_o *pUVar2;
  RestaurantGameManager_o *pRVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  UnityEngine_Transform_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_string__int__o *pSVar8;
  System_Collections_Generic_List_GameObject__o *pSVar9;
  undefined8 *puVar10;
  float fVar11;
  undefined4 uVar12;
  longlong lVar13;
  code *pcVar14;
  undefined8 uVar15;
  longlong lVar16;
  UnityEngine_Vector3_o *pUVar17;
  undefined8 uVar18;
  longlong lVar19;
  int local_78 [2];
  UnityEngine_Vector3_Fields local_70 [2];
  undefined1 local_58 [12];
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826d5b35 == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    stack0xffffffffffffffb0 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f768 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f76c + DAT_1826bf490),local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b35 = '\x01';
  }
  lVar13 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass114_0_TypeInfo);
  if (lVar13 != 0) {
    *(RestaurantUIPanel_o **)(lVar13 + 0x10) = __this;
    *(int32_t *)(lVar13 + 0x28) = tableNum;
    pUVar2 = (__this->fields).buildBtnPre1;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    uVar15 = (*DAT_1826cdc30)(__this);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar16 = UnityEngine_Object__Instantiate<object>
                       (pUVar2,uVar15,Method_UnityEngine_Object_Instantiate<GameObject>__);
    *(longlong *)(lVar13 + 0x20) = lVar16;
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar15 = System_Number__FormatInt32(tableBuildIndex,0,uVar15);
    if (lVar16 != 0) {
      UnityEngine_Object__set_name(lVar16,uVar15,0);
      lVar16 = *(longlong *)(lVar13 + 0x20);
      if (lVar16 != 0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar14 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cbf40 = pcVar14;
        }
        lVar16 = (*DAT_1826cbf40)(lVar16);
        if (lVar16 != 0) {
          if (DAT_1826cb728 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Transform::SetSiblingIndex(System.Int32)");
            if (pcVar14 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.Transform::SetSiblingIndex(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cb728 = pcVar14;
          }
          (*DAT_1826cb728)(lVar16,1);
          pRVar3 = RestaurantGameManager_TypeInfo->static_fields->SP;
          if ((pRVar3 != (RestaurantGameManager_o *)0x0) &&
             (pSVar4 = (pRVar3->fields).tableMasks,
             pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0)) {
            if ((uint)(pSVar4->fields)._size <= (uint)tableBuildIndex) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            pUVar5 = ((pSVar4->fields)._items)->m_Items[tableBuildIndex];
            if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar14 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cdc30 = pcVar14;
              }
              lVar16 = (*DAT_1826cdc30)(pUVar5);
              if (lVar16 != 0) {
                lVar16 = UnityEngine_Transform__Find(lVar16,STR_Pos_2735748,0);
                if (lVar16 != 0) {
                  local_70[0].x = 0.0;
                  local_70[0].y = 0.0;
                  local_70[0].z = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar14 == (code *)0x0) {
                      uVar15 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826cade8 = pcVar14;
                  }
                  (*DAT_1826cade8)(lVar16,local_70);
                  fVar11 = local_70[0].z;
                  local_58._0_4_ = local_70[0].x;
                  local_58._4_4_ = local_70[0].y + DAT_182365f50;
                  lVar16 = *(longlong *)(lVar13 + 0x20);
                  if (lVar16 != 0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar14 == (code *)0x0) {
                        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar15,0);
                      }
                      DAT_1826cbf40 = pcVar14;
                    }
                    lVar16 = (*DAT_1826cbf40)(lVar16);
                    stack0xffffffffffffffb0 = CONCAT44(uStack_4c,fVar11);
                    pUVar17 = RestaurantUIPanel__WorldToUILocal
                                        ((UnityEngine_Vector3_o *)local_70,__this,
                                         (UnityEngine_Vector3_o *)local_58,(MethodInfo *)0x0);
                    if (lVar16 != 0) {
                      local_58._0_4_ = (pUVar17->fields).x;
                      local_58._4_4_ = (pUVar17->fields).y;
                      stack0xffffffffffffffb0 = CONCAT44(uStack_4c,(pUVar17->fields).z);
                      if (DAT_1826ca9c0 == (code *)0x0) {
                        pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar14 == (code *)0x0) {
                          uVar15 = FUN_180116240(
                                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar15,0);
                        }
                        DAT_1826ca9c0 = pcVar14;
                      }
                      (*DAT_1826ca9c0)(lVar16,local_58);
                      lVar16 = *(longlong *)(lVar13 + 0x20);
                      bVar1 = (__this->fields)._isBuildTable;
                      if (lVar16 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar14 == (code *)0x0) {
                            uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar15,0);
                          }
                          DAT_1826ccce0 = pcVar14;
                        }
                        (*DAT_1826ccce0)(lVar16,bVar1);
                        local_78[0] = tableBuildIndex + 1;
                        uVar18 = FUN_18011de60(int_TypeInfo,local_78);
                        uVar15 = STR_ExpandPrice_0__2718b28;
                        local_58._0_4_ = 0.0;
                        local_58._4_4_ = 0.0;
                        stack0xffffffffffffffb0 = 0;
                        local_48 = 0;
                        uStack_40 = 0;
                        FUN_181694ea0(local_58,uVar18);
                        local_38 = (float)local_58._0_4_;
                        fStack_34 = (float)local_58._4_4_;
                        fStack_30 = (float)local_58._8_4_;
                        uStack_2c = uStack_4c;
                        local_28 = (undefined4)local_48;
                        uStack_24 = local_48._4_4_;
                        uStack_20 = (undefined4)uStack_40;
                        uStack_1c = uStack_40._4_4_;
                        uVar15 = System_String__FormatHelper(0,uVar15,&local_38,0);
                        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                            (pFVar7 = (pFVar6->fields).m_DataManager,
                            pFVar7 != (FrameWork_DataManager_o *)0x0)) &&
                           (pSVar8 = (pFVar7->fields).restaurantConfig,
                           pSVar8 != (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                          uVar12 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                             (pSVar8,uVar15,
                                              Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                             );
                          *(undefined4 *)(lVar13 + 0x18) = uVar12;
                          if (*(longlong *)(lVar13 + 0x20) != 0) {
                            lVar16 = UnityEngine_GameObject__GetComponent<Renderer>
                                               (*(longlong *)(lVar13 + 0x20),
                                                Method_UnityEngine_GameObject_GetComponent<Button>__
                                               );
                            if ((lVar16 != 0) && (*(longlong *)(lVar16 + 0xf8) != 0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                        (*(longlong *)(lVar16 + 0xf8),0);
                              lVar16 = *(longlong *)(lVar16 + 0xf8);
                              lVar19 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar10 = 
                              Method_RestaurantUIPanel_<>c__DisplayClass114_0_<CalcTableBuild1>b__0__
                              ;
                              *(undefined8 *)(lVar19 + 0x10) =
                                   *
                                   Method_RestaurantUIPanel_<>c__DisplayClass114_0_<CalcTableBuild1>b__0__
                              ;
                              *(undefined8 **)(lVar19 + 0x28) = puVar10;
                              *(longlong *)(lVar19 + 0x20) = lVar13;
                              if (lVar16 != 0) {
                                UnityEngine_Events_UnityEvent__AddListener(lVar16,lVar19,0);
                                pSVar9 = (__this->fields)._tableBuildList;
                                if (pSVar9 != (System_Collections_Generic_List_GameObject__o *)0x0)
                                {
                                  System_Collections_Generic_List<lossItemInfo>__Add
                                            (pSVar9,*(undefined8 *)(lVar13 + 0x20),
                                             Method_System_Collections_Generic_List<GameObject>_Add__
                                            );
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$CalcTableBuild @ 181dc5c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__CalcTableBuild(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_GameObject__o **ppSVar2;
  int iVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  RestaurantSystem_o *pRVar5;
  char cVar6;
  int tableNum;
  int32_t tableBuildIndex;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  undefined8 local_38;
  
  if (DAT_1826d5b23 == '\0') {
    local_60 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f774 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b23 = '\x01';
  }
  ppSVar2 = &(__this->fields)._tableBuildList;
  pSVar4 = *ppSVar2;
  if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    uStack_3c = (pSVar4->fields)._version;
    lStack_58 = (ulonglong)uStack_3c << 0x20;
    local_50 = 0;
    local_60._0_4_ = SUB84(pSVar4,0);
    local_60._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
    local_48 = (undefined4)local_60;
    uStack_44 = local_60._4_4_;
    uStack_40 = 0;
    local_38 = 0;
    local_60 = pSVar4;
    while (cVar6 = FUN_180c27ae0(&local_48,
                                 Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                ), cVar6 != '\0') {
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(local_38,0);
    }
    pSVar4 = *ppSVar2;
    if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      iVar3 = (pSVar4->fields)._size;
      if (0 < iVar3) {
        System_Array__Clear((pSVar4->fields)._items,0,iVar3,0,0x33);
        (pSVar4->fields)._size = 0;
      }
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      pRVar5 = (__this->fields)._restaurantSys;
      if (pRVar5 != (RestaurantSystem_o *)0x0) {
        iVar3 = (pRVar5->fields).totalTableNum;
        tableNum = (pRVar5->fields).totalTableNumSetp1;
        if (iVar3 < tableNum) {
          tableBuildIndex = 0;
        }
        else {
          tableNum = (pRVar5->fields).totalTableNumSetp2;
          if (tableNum <= iVar3) {
            return;
          }
          tableBuildIndex = 1;
        }
        RestaurantUIPanel__CalcTableBuild1(__this,tableNum,tableBuildIndex,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$CalcBuyBuild @ 181dc5df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__CalcBuyBuild
               (RestaurantUIPanel_o *__this,
               System_Collections_Generic_List_Transform__o *buildGoList,
               System_Collections_Generic_List_GameObject__o *buildList,int32_t curNum,
               int32_t maxNum,System_String_o *cfgName,System_String_o *buyName,
               UnityEngine_Events_UnityAction_o *act,UnityEngine_Events_UnityAction_o *updateAct,
               MethodInfo *method)

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  UnityEngine_GameObject_o *pUVar4;
  RestaurantGameManager_o *pRVar5;
  System_Collections_Generic_List_Transform__o *pSVar6;
  UnityEngine_Transform_o *pUVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_DataManager_o *pFVar9;
  System_Collections_Generic_Dictionary_string__int__o *pSVar10;
  undefined8 *puVar11;
  float fVar12;
  char cVar13;
  undefined4 uVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  code *pcVar18;
  UnityEngine_Vector3_o *pUVar19;
  longlong lVar20;
  undefined4 local_a8 [4];
  undefined8 local_98;
  float local_90;
  undefined4 *local_88;
  undefined8 local_80;
  System_Collections_Generic_List_GameObject__o *local_70;
  longlong lStack_68;
  undefined8 local_60;
  longlong local_58;
  undefined8 local_50;
  undefined4 uStack_48;
  uint uStack_44;
  undefined8 local_40;
  
  if (DAT_1826d5b18 == '\0') {
    local_70 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f740 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f744 + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b18 = '\x01';
  }
  local_88 = local_a8;
  lVar15 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass116_0_TypeInfo);
  local_58 = lVar15;
  local_50 = (System_Collections_Generic_List_GameObject__o *)
             CONCAT44(local_50._4_4_,(undefined4)local_50);
  if (lVar15 != 0) {
    *(RestaurantUIPanel_o **)(lVar15 + 0x10) = __this;
    *(System_String_o **)(lVar15 + 0x18) = buyName;
    plVar1 = (longlong *)(lVar15 + 0x20);
    *plVar1 = (longlong)buildList;
    *(System_Collections_Generic_List_Transform__o **)(lVar15 + 0x28) = buildGoList;
    plVar2 = (longlong *)(lVar15 + 0x30);
    *(int32_t *)plVar2 = curNum;
    *(UnityEngine_Events_UnityAction_o **)(lVar15 + 0x38) = updateAct;
    *(UnityEngine_Events_UnityAction_o **)(lVar15 + 0x40) = act;
    local_98 = plVar2;
    local_80 = plVar1;
    local_50 = (System_Collections_Generic_List_GameObject__o *)
               CONCAT44(local_50._4_4_,(undefined4)local_50);
    if (buildList != (System_Collections_Generic_List_GameObject__o *)0x0) {
      uStack_44 = (buildList->fields)._version;
      lStack_68 = (ulonglong)uStack_44 << 0x20;
      local_60 = 0;
      uStack_48 = 0;
      local_40 = 0;
      local_70 = buildList;
      while( true ) {
        local_50 = buildList;
        cVar13 = FUN_180c27ae0(&local_50,
                               Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                              );
        if (cVar13 == '\0') break;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(local_40,0);
        buildList = local_50;
      }
      *local_88 = 0x6d;
      lVar16 = *plVar1;
      if (lVar16 != 0) {
        if (0 < *(int *)(lVar16 + 0x18)) {
          System_Array__Clear(*(undefined8 *)(lVar16 + 0x10),0);
          *(undefined4 *)(lVar16 + 0x18) = 0;
        }
        *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
        if (maxNum <= *(int *)plVar2) {
          return;
        }
        lVar16 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass116_1_TypeInfo);
        if (lVar16 != 0) {
          *(longlong *)(lVar16 + 0x28) = lVar15;
          pUVar4 = (__this->fields).buildBtnPre2;
          uVar17 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar15 = UnityEngine_Object__Instantiate<object>
                             (pUVar4,uVar17,Method_UnityEngine_Object_Instantiate<GameObject>__);
          *(longlong *)(lVar16 + 0x20) = lVar15;
          if (*(longlong *)(lVar16 + 0x28) != 0) {
            uVar14 = *(undefined4 *)(*(longlong *)(lVar16 + 0x28) + 0x30);
            uVar17 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar17 = System_Number__FormatInt32(uVar14,0,uVar17);
            if (lVar15 != 0) {
              UnityEngine_Object__set_name(lVar15,uVar17,0);
              if (*(longlong *)(lVar16 + 0x20) != 0) {
                lVar15 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar16 + 0x20),0);
                if (lVar15 != 0) {
                  UnityEngine_Transform__SetSiblingIndex(lVar15,1);
                  pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
                  if (pRVar5 != (RestaurantGameManager_o *)0x0) {
                    pSVar6 = (pRVar5->fields).cookererPoss;
                    if (*(longlong *)(lVar16 + 0x28) != 0) {
                      uVar3 = *(uint *)(*(longlong *)(lVar16 + 0x28) + 0x30);
                      if (pSVar6 != (System_Collections_Generic_List_Transform__o *)0x0) {
                        if ((uint)(pSVar6->fields)._size <= uVar3) {
                    /* WARNING: Subroutine does not return */
                          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                        }
                        pUVar7 = ((pSVar6->fields)._items)->m_Items[(int)uVar3];
                        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                          lVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                             (pUVar7,0);
                          if (lVar15 != 0) {
                            local_98 = (longlong *)0x0;
                            local_90 = 0.0;
                            if (DAT_1826cade8 == (code *)0x0) {
                              pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar18 == (code *)0x0) {
                                uVar17 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826cade8 = pcVar18;
                            }
                            (*DAT_1826cade8)(lVar15,(UnityEngine_Vector3_o *)&local_98);
                            fVar12 = local_90;
                            local_80 = (longlong *)
                                       CONCAT44(local_98._4_4_ + DAT_182365f50,SUB84(local_98,0));
                            if (*(longlong *)(lVar16 + 0x20) != 0) {
                              lVar15 = UnityEngine_GameObject__get_transform
                                                 (*(longlong *)(lVar16 + 0x20),0);
                              local_98 = local_80;
                              local_90 = fVar12;
                              pUVar19 = RestaurantUIPanel__WorldToUILocal
                                                  ((UnityEngine_Vector3_o *)&local_80,__this,
                                                   (UnityEngine_Vector3_o *)&local_98,
                                                   (MethodInfo *)0x0);
                              if (lVar15 != 0) {
                                local_98 = *(longlong **)&pUVar19->fields;
                                local_90 = (pUVar19->fields).z;
                                if (DAT_1826ca9c0 == (code *)0x0) {
                                  pcVar18 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar18 == (code *)0x0) {
                                    uVar17 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar17,0);
                                  }
                                  DAT_1826ca9c0 = pcVar18;
                                }
                                (*DAT_1826ca9c0)(lVar15,(UnityEngine_Vector3_o *)&local_98);
                                if (*(longlong *)(lVar16 + 0x20) != 0) {
                                  UnityEngine_GameObject__SetActive
                                            (*(longlong *)(lVar16 + 0x20),(__this->fields)._isBuy,0)
                                  ;
                                  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if (((pFVar8 != (FrameWork_GameManager_o *)0x0) &&
                                      (pFVar9 = (pFVar8->fields).m_DataManager,
                                      pFVar9 != (FrameWork_DataManager_o *)0x0)) &&
                                     (pSVar10 = (pFVar9->fields).restaurantConfig,
                                     pSVar10 !=
                                     (System_Collections_Generic_Dictionary_string__int__o *)0x0)) {
                                    uVar14 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                                       (pSVar10,cfgName,
                                                                                                                
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                                  );
                                    *(undefined4 *)(lVar16 + 0x18) = uVar14;
                                    if (*(longlong *)(lVar16 + 0x20) != 0) {
                                      lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                                                         (*(longlong *)(lVar16 + 0x20),
                                                                                                                    
                                                  Method_UnityEngine_GameObject_GetComponent<Button>__
                                                  );
                                      *(longlong *)(lVar16 + 0x10) = lVar15;
                                      if ((lVar15 != 0) && (*(longlong *)(lVar15 + 0xf8) != 0)) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (*(longlong *)(lVar15 + 0xf8),0);
                                        if (*(longlong *)(lVar16 + 0x10) != 0) {
                                          lVar15 = *(longlong *)
                                                    (*(longlong *)(lVar16 + 0x10) + 0xf8);
                                          lVar20 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar11 = 
                                          Method_RestaurantUIPanel_<>c__DisplayClass116_1_<CalcBuyBuild>b__0__
                                          ;
                                          *(undefined8 *)(lVar20 + 0x10) =
                                               *
                                               Method_RestaurantUIPanel_<>c__DisplayClass116_1_<CalcBuyBuild>b__0__
                                          ;
                                          *(undefined8 **)(lVar20 + 0x28) = puVar11;
                                          *(longlong *)(lVar20 + 0x20) = lVar16;
                                          if (lVar15 != 0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (lVar15,lVar20,0);
                                            if ((*(longlong *)(lVar16 + 0x28) != 0) &&
                                               (lVar15 = *(longlong *)
                                                          (*(longlong *)(lVar16 + 0x28) + 0x20),
                                               lVar15 != 0)) {
                                              System_Collections_Generic_List<lossItemInfo>__Add
                                                        (lVar15,*(undefined8 *)(lVar16 + 0x20),
                                                                                                                  
                                                  Method_System_Collections_Generic_List<GameObject>_Add__
                                                  );
                                              return;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$CalcSellBuild @ 181dc6360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__CalcSellBuild
               (RestaurantUIPanel_o *__this,System_Collections_Generic_List_GameObject__o *buildList
               ,int32_t curNum,int32_t maxNum,System_String_o *cfgName,System_String_o *buyName,
               UnityEngine_Events_UnityAction_o *act,UnityEngine_Events_UnityAction_o *updateAct,
               MethodInfo *method)

{
  longlong *plVar1;
  UnityEngine_GameObject_o *pUVar2;
  RestaurantGameManager_o *pRVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  UnityEngine_Transform_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_string__int__o *pSVar8;
  undefined8 *puVar9;
  float fVar10;
  char cVar11;
  undefined4 uVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  code *pcVar17;
  UnityEngine_Vector3_o *pUVar18;
  longlong lVar19;
  undefined4 local_b8 [4];
  undefined8 local_a8;
  float local_a0;
  int32_t local_98;
  undefined4 *local_90;
  undefined8 local_88;
  System_Collections_Generic_List_GameObject__o *local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 uStack_58;
  uint uStack_54;
  undefined8 local_50;
  
  local_98 = curNum;
  if (DAT_1826d5b5a == '\0') {
    local_78 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f760 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f764 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b5a = '\x01';
  }
  local_90 = local_b8;
  plVar13 = (longlong *)FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass117_0_TypeInfo);
  local_88 = plVar13;
  local_60 = (System_Collections_Generic_List_GameObject__o *)
             CONCAT44(local_60._4_4_,(undefined4)local_60);
  if (plVar13 != (longlong *)0x0) {
    plVar13[2] = (longlong)__this;
    plVar13[3] = (longlong)buyName;
    plVar13[4] = (longlong)updateAct;
    plVar1 = plVar13 + 5;
    *plVar1 = (longlong)buildList;
    plVar13[6] = (longlong)act;
    local_a8 = plVar1;
    local_60 = (System_Collections_Generic_List_GameObject__o *)
               CONCAT44(local_60._4_4_,(undefined4)local_60);
    if (buildList != (System_Collections_Generic_List_GameObject__o *)0x0) {
      uStack_54 = (buildList->fields)._version;
      lStack_70 = (ulonglong)uStack_54 << 0x20;
      local_68 = 0;
      uStack_58 = 0;
      local_50 = 0;
      local_78 = buildList;
      while( true ) {
        local_60 = buildList;
        cVar11 = FUN_180c27ae0(&local_60,
                               Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                              );
        if (cVar11 == '\0') break;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(local_50,0);
        buildList = local_60;
      }
      *local_90 = 0x5f;
      lVar14 = *plVar1;
      if (lVar14 != 0) {
        if (0 < *(int *)(lVar14 + 0x18)) {
          System_Array__Clear(*(undefined8 *)(lVar14 + 0x10),0);
          *(undefined4 *)(lVar14 + 0x18) = 0;
        }
        *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
        if (curNum < 1) {
          return;
        }
        lVar14 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass117_1_TypeInfo);
        if (lVar14 != 0) {
          *(longlong **)(lVar14 + 0x20) = plVar13;
          pUVar2 = (__this->fields).sellBtnPre;
          uVar15 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar16 = UnityEngine_Object__Instantiate<object>
                             (pUVar2,uVar15,Method_UnityEngine_Object_Instantiate<GameObject>__);
          *(longlong *)(lVar14 + 0x18) = lVar16;
          uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar15 = System_Number__FormatInt32(curNum + -1,0,uVar15);
          if (lVar16 != 0) {
            UnityEngine_Object__set_name(lVar16,uVar15,0);
            if (*(longlong *)(lVar14 + 0x18) != 0) {
              lVar16 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar14 + 0x18),0);
              if (lVar16 != 0) {
                UnityEngine_Transform__SetSiblingIndex(lVar16,1);
                pRVar3 = RestaurantGameManager_TypeInfo->static_fields->SP;
                if ((pRVar3 != (RestaurantGameManager_o *)0x0) &&
                   (pSVar4 = (pRVar3->fields).cookererPoss,
                   pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0)) {
                  if ((uint)(pSVar4->fields)._size <= curNum - 1U) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  pUVar5 = ((pSVar4->fields)._items)->m_Items[(longlong)curNum + -1];
                  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                    lVar16 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                       (pUVar5,0);
                    if (lVar16 != 0) {
                      local_a8 = (longlong *)0x0;
                      local_a0 = 0.0;
                      if (DAT_1826cade8 == (code *)0x0) {
                        pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar17 == (code *)0x0) {
                          uVar15 = FUN_180116240(
                                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar15,0);
                        }
                        DAT_1826cade8 = pcVar17;
                      }
                      (*DAT_1826cade8)(lVar16,(UnityEngine_Vector3_o *)&local_a8);
                      fVar10 = local_a0;
                      local_88 = (longlong *)
                                 CONCAT44(local_a8._4_4_ + DAT_182365f50,SUB84(local_a8,0));
                      if (*(longlong *)(lVar14 + 0x18) != 0) {
                        lVar16 = UnityEngine_GameObject__get_transform
                                           (*(longlong *)(lVar14 + 0x18),0);
                        local_a8 = local_88;
                        local_a0 = fVar10;
                        pUVar18 = RestaurantUIPanel__WorldToUILocal
                                            ((UnityEngine_Vector3_o *)&local_88,__this,
                                             (UnityEngine_Vector3_o *)&local_a8,(MethodInfo *)0x0);
                        if (lVar16 != 0) {
                          local_a8 = *(longlong **)&pUVar18->fields;
                          local_a0 = (pUVar18->fields).z;
                          if (DAT_1826ca9c0 == (code *)0x0) {
                            pcVar17 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar17 == (code *)0x0) {
                              uVar15 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar15,0);
                            }
                            DAT_1826ca9c0 = pcVar17;
                          }
                          (*DAT_1826ca9c0)(lVar16,(UnityEngine_Vector3_o *)&local_a8);
                          if (*(longlong *)(lVar14 + 0x18) != 0) {
                            UnityEngine_GameObject__SetActive
                                      (*(longlong *)(lVar14 + 0x18),(__this->fields)._isSell,0);
                            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                                (pFVar7 = (pFVar6->fields).m_DataManager,
                                pFVar7 != (FrameWork_DataManager_o *)0x0)) &&
                               (pSVar8 = (pFVar7->fields).restaurantConfig,
                               pSVar8 != (System_Collections_Generic_Dictionary_string__int__o *)0x0
                               )) {
                              uVar12 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                                                 (pSVar8,cfgName,
                                                  Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__
                                                 );
                              *(undefined4 *)(lVar14 + 0x10) = uVar12;
                              if (*(longlong *)(lVar14 + 0x18) != 0) {
                                lVar16 = UnityEngine_GameObject__GetComponent<Renderer>
                                                   (*(longlong *)(lVar14 + 0x18),
                                                                                                        
                                                  Method_UnityEngine_GameObject_GetComponent<Button>__
                                                  );
                                if ((lVar16 != 0) && (*(longlong *)(lVar16 + 0xf8) != 0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                            (*(longlong *)(lVar16 + 0xf8),0);
                                  lVar16 = *(longlong *)(lVar16 + 0xf8);
                                  lVar19 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  puVar9 = 
                                  Method_RestaurantUIPanel_<>c__DisplayClass117_1_<CalcSellBuild>b__0__
                                  ;
                                  *(undefined8 *)(lVar19 + 0x10) =
                                       *
                                       Method_RestaurantUIPanel_<>c__DisplayClass117_1_<CalcSellBuild>b__0__
                                  ;
                                  *(undefined8 **)(lVar19 + 0x28) = puVar9;
                                  *(longlong *)(lVar19 + 0x20) = lVar14;
                                  if (lVar16 != 0) {
                                    UnityEngine_Events_UnityEvent__AddListener(lVar16,lVar19,0);
                                    if ((*(longlong *)(lVar14 + 0x20) != 0) &&
                                       (lVar16 = *(longlong *)(*(longlong *)(lVar14 + 0x20) + 0x28),
                                       lVar16 != 0)) {
                                      System_Collections_Generic_List<lossItemInfo>__Add
                                                (lVar16,*(undefined8 *)(lVar14 + 0x18),
                                                 Method_System_Collections_Generic_List<GameObject>_Add__
                                                );
                                      return;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$CalcCookerBuild @ 181dc6880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__CalcCookerBuild(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  RestaurantGameManager_o *pRVar3;
  System_Collections_Generic_List_Transform__o *buildGoList;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  RestaurantSystem_o *pRVar5;
  intptr_t *piVar6;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *buyName;
  UnityEngine_Events_UnityAction_o *pUVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 uVar10;
  
  if (DAT_1826d5b65 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f748 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f74c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b65 = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR____2734938 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR____2734938,(((pars->obj).klass)->_1).element_class), lVar7 == 0))
    {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pars->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pars->m_Items[0] = STR____2734938;
    if (__this_00 != (LanguageTools_o *)0x0) {
      buyName = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      pRVar3 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar3 != (RestaurantGameManager_o *)0x0) {
        buildGoList = (pRVar3->fields).cookerBuilds;
        pSVar4 = (__this->fields)._cookerBuildList;
        pRVar5 = (__this->fields)._restaurantSys;
        if (pRVar5 != (RestaurantSystem_o *)0x0) {
          iVar1 = (pRVar5->fields).curCookerBuildNum;
          iVar2 = (pRVar5->fields).maxCookerBuildNum;
          pUVar8 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar6 = Method_RestaurantUIPanel_CalcCookerBuild__;
          (pUVar8->fields).super.super.method_ptr = *Method_RestaurantUIPanel_CalcCookerBuild__;
          (pUVar8->fields).super.super.method = (intptr_t)piVar6;
          (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
          pUVar9 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar6 = Method_RestaurantUIPanel_<CalcCookerBuild>b__118_0__;
          (pUVar9->fields).super.super.method_ptr =
               *Method_RestaurantUIPanel_<CalcCookerBuild>b__118_0__;
          (pUVar9->fields).super.super.method = (intptr_t)piVar6;
          (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
          RestaurantUIPanel__CalcBuyBuild
                    (__this,buildGoList,pSVar4,iVar1,iVar2,STR_StovePrice_2718ef0,buyName,pUVar8,
                     pUVar9,(MethodInfo *)0x0);
          pSVar4 = (__this->fields)._cookerSellList;
          pRVar5 = (__this->fields)._restaurantSys;
          if (pRVar5 != (RestaurantSystem_o *)0x0) {
            iVar1 = (pRVar5->fields).curCookerBuildNum;
            iVar2 = (pRVar5->fields).maxCookerBuildNum;
            pUVar8 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar6 = Method_RestaurantUIPanel_CalcCookerBuild__;
            (pUVar8->fields).super.super.method_ptr = *Method_RestaurantUIPanel_CalcCookerBuild__;
            (pUVar8->fields).super.super.method = (intptr_t)piVar6;
            (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
            pUVar9 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar6 = Method_RestaurantUIPanel_<CalcCookerBuild>b__118_1__;
            (pUVar9->fields).super.super.method_ptr =
                 *Method_RestaurantUIPanel_<CalcCookerBuild>b__118_1__;
            (pUVar9->fields).super.super.method = (intptr_t)piVar6;
            (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
            RestaurantUIPanel__CalcSellBuild
                      (__this,pSVar4,iVar1,iVar2,STR_StovePrice_2718ef0,buyName,pUVar8,pUVar9,
                       (MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$CalcBackmanBuild @ 181dc6b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__CalcBackmanBuild(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  RestaurantGameManager_o *pRVar3;
  System_Collections_Generic_List_Transform__o *buildGoList;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  RestaurantSystem_o *pRVar5;
  intptr_t *piVar6;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *buyName;
  UnityEngine_Events_UnityAction_o *pUVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 uVar10;
  
  if (DAT_1826d5b01 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f738 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f73c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b01 = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR_____272a3a0 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR_____272a3a0,(((pars->obj).klass)->_1).element_class), lVar7 == 0))
    {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pars->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pars->m_Items[0] = STR_____272a3a0;
    if (__this_00 != (LanguageTools_o *)0x0) {
      buyName = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      pRVar3 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar3 != (RestaurantGameManager_o *)0x0) {
        buildGoList = (pRVar3->fields).backmanBuilds;
        pSVar4 = (__this->fields)._backmanBuildList;
        pRVar5 = (__this->fields)._restaurantSys;
        if (pRVar5 != (RestaurantSystem_o *)0x0) {
          iVar1 = (pRVar5->fields).curBackmanBuildNum;
          iVar2 = (pRVar5->fields).maxBackmanBuildNum;
          pUVar8 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar6 = Method_RestaurantUIPanel_CalcBackmanBuild__;
          (pUVar8->fields).super.super.method_ptr = *Method_RestaurantUIPanel_CalcBackmanBuild__;
          (pUVar8->fields).super.super.method = (intptr_t)piVar6;
          (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
          pUVar9 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar6 = Method_RestaurantUIPanel_<CalcBackmanBuild>b__119_0__;
          (pUVar9->fields).super.super.method_ptr =
               *Method_RestaurantUIPanel_<CalcBackmanBuild>b__119_0__;
          (pUVar9->fields).super.super.method = (intptr_t)piVar6;
          (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
          RestaurantUIPanel__CalcBuyBuild
                    (__this,buildGoList,pSVar4,iVar1,iVar2,STR_SinkPrice_26db480,buyName,pUVar8,
                     pUVar9,(MethodInfo *)0x0);
          pSVar4 = (__this->fields)._backmanSellList;
          pRVar5 = (__this->fields)._restaurantSys;
          if (pRVar5 != (RestaurantSystem_o *)0x0) {
            iVar1 = (pRVar5->fields).curBackmanBuildNum;
            iVar2 = (pRVar5->fields).maxBackmanBuildNum;
            pUVar8 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar6 = Method_RestaurantUIPanel_CalcBackmanBuild__;
            (pUVar8->fields).super.super.method_ptr = *Method_RestaurantUIPanel_CalcBackmanBuild__;
            (pUVar8->fields).super.super.method = (intptr_t)piVar6;
            (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
            pUVar9 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar6 = Method_RestaurantUIPanel_<CalcBackmanBuild>b__119_1__;
            (pUVar9->fields).super.super.method_ptr =
                 *Method_RestaurantUIPanel_<CalcBackmanBuild>b__119_1__;
            (pUVar9->fields).super.super.method = (intptr_t)piVar6;
            (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
            RestaurantUIPanel__CalcSellBuild
                      (__this,pSVar4,iVar1,iVar2,STR_SinkPrice_26db480,buyName,pUVar8,pUVar9,
                       (MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$CalcQiecaiBuild @ 181dc6dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__CalcQiecaiBuild(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  RestaurantGameManager_o *pRVar3;
  System_Collections_Generic_List_Transform__o *buildGoList;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  RestaurantSystem_o *pRVar5;
  intptr_t *piVar6;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *buyName;
  UnityEngine_Events_UnityAction_o *pUVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 uVar10;
  
  if (DAT_1826d5af6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f75c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5af6 = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR_______271df50 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR_______271df50,(((pars->obj).klass)->_1).element_class), lVar7 == 0
       )) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pars->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pars->m_Items[0] = STR_______271df50;
    if (__this_00 != (LanguageTools_o *)0x0) {
      buyName = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      pRVar3 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar3 != (RestaurantGameManager_o *)0x0) {
        buildGoList = (pRVar3->fields).qiecaiBuilds;
        pSVar4 = (__this->fields)._qiecaiBuildList;
        pRVar5 = (__this->fields)._restaurantSys;
        if (pRVar5 != (RestaurantSystem_o *)0x0) {
          iVar1 = (pRVar5->fields).curQiecaiBuildNum;
          iVar2 = (pRVar5->fields).maxQiecaiBuildNum;
          pUVar8 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar6 = Method_RestaurantUIPanel_CalcQiecaiBuild__;
          (pUVar8->fields).super.super.method_ptr = *Method_RestaurantUIPanel_CalcQiecaiBuild__;
          (pUVar8->fields).super.super.method = (intptr_t)piVar6;
          (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
          pUVar9 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar6 = Method_RestaurantUIPanel_<CalcQiecaiBuild>b__120_0__;
          (pUVar9->fields).super.super.method_ptr =
               *Method_RestaurantUIPanel_<CalcQiecaiBuild>b__120_0__;
          (pUVar9->fields).super.super.method = (intptr_t)piVar6;
          (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
          RestaurantUIPanel__CalcBuyBuild
                    (__this,buildGoList,pSVar4,iVar1,iVar2,STR_ChopTablePrice_2732b78,buyName,pUVar8
                     ,pUVar9,(MethodInfo *)0x0);
          pSVar4 = (__this->fields)._qiecaiSellList;
          pRVar5 = (__this->fields)._restaurantSys;
          if (pRVar5 != (RestaurantSystem_o *)0x0) {
            iVar1 = (pRVar5->fields).curQiecaiBuildNum;
            iVar2 = (pRVar5->fields).maxQiecaiBuildNum;
            pUVar8 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar6 = Method_RestaurantUIPanel_CalcQiecaiBuild__;
            (pUVar8->fields).super.super.method_ptr = *Method_RestaurantUIPanel_CalcQiecaiBuild__;
            (pUVar8->fields).super.super.method = (intptr_t)piVar6;
            (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
            pUVar9 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar6 = Method_RestaurantUIPanel_<CalcQiecaiBuild>b__120_1__;
            (pUVar9->fields).super.super.method_ptr =
                 *Method_RestaurantUIPanel_<CalcQiecaiBuild>b__120_1__;
            (pUVar9->fields).super.super.method = (intptr_t)piVar6;
            (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
            RestaurantUIPanel__CalcSellBuild
                      (__this,pSVar4,iVar1,iVar2,STR_ChopTablePrice_2732b78,buyName,pUVar8,pUVar9,
                       (MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$CalcIceBoxBuild @ 181dc7080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__CalcIceBoxBuild(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  RestaurantGameManager_o *pRVar3;
  System_Collections_Generic_List_Transform__o *buildGoList;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  RestaurantSystem_o *pRVar5;
  intptr_t *piVar6;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *buyName;
  UnityEngine_Events_UnityAction_o *pUVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 uVar10;
  
  if (DAT_1826d5b33 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f754 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b33 = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR____2724238 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR____2724238,(((pars->obj).klass)->_1).element_class), lVar7 == 0))
    {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pars->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pars->m_Items[0] = STR____2724238;
    if (__this_00 != (LanguageTools_o *)0x0) {
      buyName = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      pRVar3 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar3 != (RestaurantGameManager_o *)0x0) {
        buildGoList = (pRVar3->fields).iceboxBuilds;
        pSVar4 = (__this->fields)._iceBoxBuildList;
        pRVar5 = (__this->fields)._restaurantSys;
        if (pRVar5 != (RestaurantSystem_o *)0x0) {
          iVar1 = (pRVar5->fields).curIceBoxBuildNum;
          iVar2 = (pRVar5->fields).maxIceBoxBuildNum;
          pUVar8 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar6 = Method_RestaurantUIPanel_CalcIceBoxBuild__;
          (pUVar8->fields).super.super.method_ptr = *Method_RestaurantUIPanel_CalcIceBoxBuild__;
          (pUVar8->fields).super.super.method = (intptr_t)piVar6;
          (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
          pUVar9 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar6 = Method_RestaurantUIPanel_<CalcIceBoxBuild>b__121_0__;
          (pUVar9->fields).super.super.method_ptr =
               *Method_RestaurantUIPanel_<CalcIceBoxBuild>b__121_0__;
          (pUVar9->fields).super.super.method = (intptr_t)piVar6;
          (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
          RestaurantUIPanel__CalcBuyBuild
                    (__this,buildGoList,pSVar4,iVar1,iVar2,STR_CoolerPrice_2731440,buyName,pUVar8,
                     pUVar9,(MethodInfo *)0x0);
          pSVar4 = (__this->fields)._iceBoxSellList;
          pRVar5 = (__this->fields)._restaurantSys;
          if (pRVar5 != (RestaurantSystem_o *)0x0) {
            iVar1 = (pRVar5->fields).curIceBoxBuildNum;
            iVar2 = (pRVar5->fields).maxIceBoxBuildNum;
            pUVar8 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar6 = Method_RestaurantUIPanel_CalcIceBoxBuild__;
            (pUVar8->fields).super.super.method_ptr = *Method_RestaurantUIPanel_CalcIceBoxBuild__;
            (pUVar8->fields).super.super.method = (intptr_t)piVar6;
            (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
            pUVar9 = (UnityEngine_Events_UnityAction_o *)
                     FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar6 = Method_RestaurantUIPanel_<CalcIceBoxBuild>b__121_1__;
            (pUVar9->fields).super.super.method_ptr =
                 *Method_RestaurantUIPanel_<CalcIceBoxBuild>b__121_1__;
            (pUVar9->fields).super.super.method = (intptr_t)piVar6;
            (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
            RestaurantUIPanel__CalcSellBuild
                      (__this,pSVar4,iVar1,iVar2,STR_CoolerPrice_2731440,buyName,pUVar8,pUVar9,
                       (MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$CalcTableStateUi @ 181dc7330

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__CalcTableStateUi
               (RestaurantUIPanel_o *__this,int32_t tableId,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject_o *pUVar2;
  RestaurantGameManager_o *pRVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  UnityEngine_Transform_o *pUVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  undefined8 *puVar7;
  float fVar8;
  char cVar9;
  longlong lVar10;
  code *pcVar11;
  undefined8 uVar12;
  longlong lVar13;
  UnityEngine_Vector3_o *pUVar14;
  longlong lVar15;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826d5b34 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f77c + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b34 = '\x01';
  }
  lVar10 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass122_0_TypeInfo);
  if (lVar10 != 0) {
    *(RestaurantUIPanel_o **)(lVar10 + 0x10) = __this;
    *(int32_t *)(lVar10 + 0x20) = tableId;
    pUVar2 = (__this->fields).tableStatePre;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cdc30 = pcVar11;
    }
    uVar12 = (*DAT_1826cdc30)(__this);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar13 = UnityEngine_Object__Instantiate<object>
                       (pUVar2,uVar12,Method_UnityEngine_Object_Instantiate<GameObject>__);
    *(longlong *)(lVar10 + 0x28) = lVar13;
    if (lVar13 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cbf40 = pcVar11;
      }
      lVar13 = (*DAT_1826cbf40)(lVar13);
      if (lVar13 != 0) {
        if (DAT_1826cb728 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::SetSiblingIndex(System.Int32)");
          if (pcVar11 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Transform::SetSiblingIndex(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cb728 = pcVar11;
        }
        (*DAT_1826cb728)(lVar13,1);
        lVar13 = *(longlong *)(lVar10 + 0x28);
        uVar1 = *(undefined4 *)(lVar10 + 0x20);
        uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar12 = System_Number__FormatInt32(uVar1,0,uVar12);
        if (lVar13 != 0) {
          UnityEngine_Object__set_name(lVar13,uVar12,0);
          lVar13 = *(longlong *)(lVar10 + 0x28);
          if (lVar13 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar11 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826ccce0 = pcVar11;
            }
            (*DAT_1826ccce0)(lVar13,1);
            pRVar3 = RestaurantGameManager_TypeInfo->static_fields->SP;
            if (pRVar3 != (RestaurantGameManager_o *)0x0) {
              pSVar4 = (pRVar3->fields).tables;
              if (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0) {
                if ((uint)(pSVar4->fields)._size <= *(uint *)(lVar10 + 0x20)) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                pUVar5 = ((pSVar4->fields)._items)->m_Items[(int)*(uint *)(lVar10 + 0x20)];
                if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar11 == (code *)0x0) {
                      uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar12,0);
                    }
                    DAT_1826cdc30 = pcVar11;
                  }
                  lVar13 = (*DAT_1826cdc30)(pUVar5);
                  if (lVar13 != 0) {
                    local_38.x = 0.0;
                    local_38.y = 0.0;
                    local_38.z = 0.0;
                    if (DAT_1826cade8 == (code *)0x0) {
                      pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar11 == (code *)0x0) {
                        uVar12 = FUN_180116240(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cade8 = pcVar11;
                    }
                    (*DAT_1826cade8)(lVar13,&local_38);
                    fVar8 = local_38.z;
                    local_28._0_4_ = local_38.x;
                    local_28._4_4_ = local_38.y + _DAT_182366004;
                    lVar13 = *(longlong *)(lVar10 + 0x28);
                    if (lVar13 != 0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar11 == (code *)0x0) {
                          uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar12,0);
                        }
                        DAT_1826cbf40 = pcVar11;
                      }
                      lVar13 = (*DAT_1826cbf40)(lVar13);
                      local_28._8_4_ = fVar8;
                      pUVar14 = RestaurantUIPanel__WorldToUILocal
                                          ((UnityEngine_Vector3_o *)&local_38,__this,
                                           (UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
                      if (lVar13 != 0) {
                        local_28._0_4_ = (pUVar14->fields).x;
                        local_28._4_4_ = (pUVar14->fields).y;
                        local_28._8_4_ = (pUVar14->fields).z;
                        if (DAT_1826ca9c0 == (code *)0x0) {
                          pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar11 == (code *)0x0) {
                            uVar12 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar12,0);
                          }
                          DAT_1826ca9c0 = pcVar11;
                        }
                        (*DAT_1826ca9c0)(lVar13,local_28);
                        if (*(longlong *)(lVar10 + 0x28) != 0) {
                          uVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                                             (*(longlong *)(lVar10 + 0x28),
                                              Method_UnityEngine_GameObject_GetComponent<Button>__);
                          *(undefined8 *)(lVar10 + 0x18) = uVar12;
                          cVar9 = UnityEngine_Object__op_Equality(uVar12,0,0);
                          if (cVar9 != '\0') {
                            if (*(longlong *)(lVar10 + 0x28) == 0) goto LAB_181dc7787;
                            uVar12 = UnityEngine_GameObject__AddComponent<object>
                                               (*(longlong *)(lVar10 + 0x28),
                                                Method_UnityEngine_GameObject_AddComponent<Button>__
                                               );
                            *(undefined8 *)(lVar10 + 0x18) = uVar12;
                          }
                          if ((*(longlong *)(lVar10 + 0x18) != 0) &&
                             (lVar13 = *(longlong *)(*(longlong *)(lVar10 + 0x18) + 0xf8),
                             lVar13 != 0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar13,0);
                            if (*(longlong *)(lVar10 + 0x18) != 0) {
                              lVar13 = *(longlong *)(*(longlong *)(lVar10 + 0x18) + 0xf8);
                              lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar7 = 
                              Method_RestaurantUIPanel_<>c__DisplayClass122_0_<CalcTableStateUi>b__0__
                              ;
                              *(undefined8 *)(lVar15 + 0x10) =
                                   *
                                   Method_RestaurantUIPanel_<>c__DisplayClass122_0_<CalcTableStateUi>b__0__
                              ;
                              *(undefined8 **)(lVar15 + 0x28) = puVar7;
                              *(longlong *)(lVar15 + 0x20) = lVar10;
                              if (lVar13 != 0) {
                                UnityEngine_Events_UnityEvent__AddListener(lVar13,lVar15,0);
                                pSVar6 = (__this->fields)._tableStateList;
                                if (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0)
                                {
                                  System_Collections_Generic_List<lossItemInfo>__Add
                                            (pSVar6,*(undefined8 *)(lVar10 + 0x28),
                                             Method_System_Collections_Generic_List<GameObject>_Add__
                                            );
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181dc7787:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$TableMenuFly @ 181dc7850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__TableMenuFly(RestaurantUIPanel_o *__this,int32_t tableId,MethodInfo *method)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  longlong *plVar11;
  System_Collections_Generic_List_GameObject__o *local_80;
  undefined4 local_78;
  System_Collections_Generic_List_GameObject__o *local_68;
  undefined4 uStack_60;
  uint uStack_5c;
  longlong local_58;
  System_Collections_Generic_List_GameObject__o *local_48;
  longlong lStack_40;
  undefined8 local_38;
  
  plVar11 = (longlong *)0x0;
  if (DAT_1826d5b2c == '\0') {
    local_48 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f850 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f854 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b2c = '\x01';
  }
  local_68 = (__this->fields)._tableStateList;
  if (local_68 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_5c = (local_68->fields)._version;
  lStack_40 = (ulonglong)uStack_5c << 0x20;
  local_38 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_48 = local_68;
  do {
    cVar1 = FUN_180c27ae0(&local_68,
                          Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
    lVar6 = local_58;
    if (cVar1 == '\0') {
      return;
    }
    if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar3 = UnityEngine_Object__get_name(local_58,0);
    if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar2 = System_Convert__ToInt32(uVar3,0);
  } while (iVar2 != tableId);
  lVar4 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass123_0_TypeInfo);
  lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = UnityEngine_Transform__Find(lVar5,STR_Btn_Menu__2__271ef88,0);
  lVar6 = UnityEngine_GameObject__get_transform(lVar6,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar3 = UnityEngine_Transform__GetParent(lVar6,0);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar7 = UnityEngine_Object__Instantiate<object>
                    (lVar6,uVar3,Method_UnityEngine_Object_Instantiate<Transform>__);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(longlong *)(lVar4 + 0x10) = lVar7;
  local_80 = (System_Collections_Generic_List_GameObject__o *)0x0;
  local_78 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar8 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb250 = pcVar8;
  }
  (*DAT_1826cb250)(lVar6,&local_80);
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_68 = local_80;
  uStack_60 = local_78;
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar8 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ca9c0 = pcVar8;
  }
  (*DAT_1826ca9c0)(lVar7,&local_68);
  lVar6 = *(longlong *)(lVar4 + 0x10);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar9 = (undefined8 *)UnityEngine_Vector3__get_one(&local_80,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_68 = (System_Collections_Generic_List_GameObject__o *)*puVar9;
  uStack_60 = *(undefined4 *)(puVar9 + 1);
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar8 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cae70 = pcVar8;
  }
  (*DAT_1826cae70)(lVar6,&local_68);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar5,0);
  puVar9 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_48,0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_68 = (System_Collections_Generic_List_GameObject__o *)*puVar9;
  uStack_60 = *(undefined4 *)(puVar9 + 1);
  local_80 = (System_Collections_Generic_List_GameObject__o *)0x0;
  local_78 = 0;
  if (DAT_1826cac28 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                  );
    if (pcVar8 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cac28 = pcVar8;
  }
  (*DAT_1826cac28)(lVar6,&local_68,&local_80);
  if (*(longlong *)(lVar4 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar6 = UnityEngine_Transform__GetParent(*(longlong *)(lVar4 + 0x10),0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_68 = local_80;
  uStack_60 = local_78;
  local_80 = (System_Collections_Generic_List_GameObject__o *)0x0;
  local_78 = 0;
  if (DAT_1826ca928 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                  );
    if (pcVar8 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ca928 = pcVar8;
  }
  (*DAT_1826ca928)(lVar6,&local_68,&local_80);
  if (*(longlong *)(lVar4 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar3 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                    (*(longlong *)(lVar4 + 0x10),0);
  local_68 = local_80;
  uStack_60 = local_78;
  lVar6 = DG_Tweening_ShortcutExtensions__DOLocalMove(uVar3,&local_68,DAT_182365f50,0,0);
  if (lVar6 == 0) {
LAB_181dc7dac:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(char *)(lVar6 + 0xe8) == '\0') {
    if (lVar6 == 0) goto LAB_181dc7dac;
  }
  else {
    *(undefined4 *)(lVar6 + 0xb4) = 1;
    *(undefined8 *)(lVar6 + 0xb8) = 0;
  }
  if ((*(char *)(lVar6 + 0xe8) != '\0') && (*(char *)(lVar6 + 0x100) == '\0')) {
    *(undefined1 *)(lVar6 + 0x9c) = 1;
  }
  uVar3 = *(undefined8 *)(lVar6 + 0x80);
  lVar5 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
  puVar9 = Method_RestaurantUIPanel_<>c__DisplayClass123_0_<TableMenuFly>b__0__;
  *(undefined8 *)(lVar5 + 0x10) =
       *Method_RestaurantUIPanel_<>c__DisplayClass123_0_<TableMenuFly>b__0__;
  *(undefined8 **)(lVar5 + 0x28) = puVar9;
  *(longlong *)(lVar5 + 0x20) = lVar4;
  plVar10 = (longlong *)System_Delegate__Combine(uVar3,lVar5,0);
  if (plVar10 != (longlong *)0x0) {
    if ((DG_Tweening_TweenCallback_c *)*plVar10 == DG_Tweening_TweenCallback_TypeInfo) {
      plVar11 = plVar10;
    }
    if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar10);
    }
  }
  *(longlong **)(lVar6 + 0x80) = plVar11;
  return;
}


// ==== RestaurantUIPanel$$DelTableUi @ 181dc7e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__DelTableUi(RestaurantUIPanel_o *__this,int32_t tableId,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 in_R9;
  undefined4 uVar8;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  lVar7 = 0;
  if (DAT_1826d5b36 == '\0') {
    local_60 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f780 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f784 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b36 = '\x01';
  }
  pSVar1 = (__this->fields)._tableStateList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_3c = (pSVar1->fields)._version;
  lStack_58 = (ulonglong)uStack_3c << 0x20;
  local_50 = 0;
  local_60._0_4_ = SUB84(pSVar1,0);
  local_60._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_48 = (undefined4)local_60;
  uStack_44 = local_60._4_4_;
  uStack_40 = 0;
  local_38 = 0;
  local_60 = pSVar1;
  do {
    do {
      cVar3 = FUN_180c27ae0(&local_48,
                            Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                           );
      lVar2 = local_38;
      if (cVar3 == '\0') goto LAB_181dc7f96;
      if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cc8b0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cc8b0 = pcVar5;
      }
      cVar3 = (*DAT_1826cc8b0)(lVar2);
    } while (cVar3 == '\0');
    uVar6 = UnityEngine_Object__get_name(lVar2,0);
    if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar4 = System_Convert__ToInt32(uVar6,0);
  } while (iVar4 != tableId);
  pSVar1 = (__this->fields)._tableStateList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_180014490(pSVar1,lVar2);
  lVar7 = lVar2;
LAB_181dc7f96:
  uVar8 = 0x58;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(lVar7,0,0,in_R9,uVar8);
  if (cVar3 != '\0') {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(lVar7,0);
  }
  return;
}


// ==== RestaurantUIPanel$$SetTableUiColor @ 181dc8040

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__SetTableUiColor
               (RestaurantUIPanel_o *__this,int32_t tableId,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  RestaurantSystem_o *pRVar2;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar3;
  char cVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826d5afe == '\0') {
    local_58 = (System_Collections_Generic_List_GameObject__o *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f828 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f82c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5afe = '\x01';
  }
  pSVar1 = (__this->fields)._tableStateList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_2c = (pSVar1->fields)._version;
  uStack_50 = (ulonglong)uStack_2c << 0x20;
  local_48 = 0;
  local_58._0_4_ = SUB84(pSVar1,0);
  local_58._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = 0;
  local_28 = 0;
  local_58 = pSVar1;
  do {
    do {
      cVar4 = FUN_180c27ae0(&local_38,
                            Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                           );
      lVar10 = local_28;
      if (cVar4 == '\0') {
        return;
      }
      if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cc8b0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cc8b0 = pcVar6;
      }
      cVar4 = (*DAT_1826cc8b0)(lVar10);
    } while (cVar4 == '\0');
    uVar7 = UnityEngine_Object__get_name(lVar10,0);
    if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar5 = System_Convert__ToInt32(uVar7,0);
  } while (iVar5 != tableId);
  pRVar2 = (__this->fields)._restaurantSys;
  if (pRVar2 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar3 = (pRVar2->fields).tableDic;
  if (pSVar3 == (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                    (pSVar3,tableId,
                     Method_System_Collections_Generic_Dictionary<int,_RestaurantTableItem>_get_Item__
                    );
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar8 + 100) == 2) {
    lVar8 = UnityEngine_GameObject__get_transform(lVar10,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_Transform__Find(lVar8,STR_State_1_26dc4f0,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar9 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar8,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    local_58 = (System_Collections_Generic_List_GameObject__o *)
               CONCAT44(_UNK_182367374,_DAT_182367370);
    uStack_50 = CONCAT44(_UNK_18236737c,_UNK_182367378);
    (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_58,*(undefined8 *)(*plVar9 + 0x2a8));
    lVar10 = UnityEngine_GameObject__get_transform(lVar10,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar10,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar10,0,0);
  }
  else {
    lVar8 = UnityEngine_GameObject__get_transform(lVar10,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = UnityEngine_Transform__Find(lVar8,STR_State_1_26dc4f0,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar9 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar8,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    local_58 = (System_Collections_Generic_List_GameObject__o *)
               CONCAT44(_UNK_1823674f4,_DAT_1823674f0);
    uStack_50 = CONCAT44(_UNK_1823674fc,_UNK_1823674f8);
    (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_58,*(undefined8 *)(*plVar9 + 0x2a8));
    lVar10 = UnityEngine_GameObject__get_transform(lVar10,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar10,0);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar10,1,0);
  }
  return;
}


// ==== RestaurantUIPanel$$ShowEvaTip @ 181dc8400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__ShowEvaTip
               (RestaurantUIPanel_o *__this,int32_t tableId,int32_t score,int32_t money,
               RestaurantEvaluationItem_o *evaInfo,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int32_t iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar5;
  RestaurantGameManager_o *pRVar6;
  System_Collections_Generic_List_Transform__o *pSVar7;
  UnityEngine_Transform_o *pUVar8;
  RestaurantEvaluation_o *pRVar9;
  float fVar10;
  char cVar11;
  longlong lVar12;
  code *pcVar13;
  undefined8 uVar14;
  longlong lVar15;
  UnityEngine_Vector3_o *pUVar16;
  longlong *plVar17;
  undefined8 uVar18;
  longlong lVar19;
  longlong *plVar20;
  longlong lVar21;
  LanguageTools_o *pLVar22;
  System_Object_array *pSVar23;
  System_String_o *pSVar24;
  undefined8 *puVar25;
  longlong *plVar26;
  int32_t local_98 [2];
  UnityEngine_Vector3_Fields local_90 [2];
  undefined1 local_78 [12];
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  plVar26 = (longlong *)0x0;
  if (DAT_1826d5afd == '\0') {
    local_78._0_4_ = 0.0;
    local_78._4_4_ = 0.0;
    stack0xffffffffffffff90 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f838 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f83c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5afd = '\x01';
  }
  lVar12 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass126_0_TypeInfo);
  if (lVar12 != 0) {
    *(RestaurantUIPanel_o **)(lVar12 + 0x18) = __this;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Money_27326b0,(MethodInfo *)0x0);
      pUVar5 = (__this->fields).evaTipPre;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar13 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cdc30 = pcVar13;
      }
      uVar14 = (*DAT_1826cdc30)(__this);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar15 = UnityEngine_Object__Instantiate<object>
                         (pUVar5,uVar14,Method_UnityEngine_Object_Instantiate<GameObject>__);
      *(longlong *)(lVar12 + 0x10) = lVar15;
      if (lVar15 != 0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar13 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cbf40 = pcVar13;
        }
        lVar15 = (*DAT_1826cbf40)(lVar15);
        if (lVar15 != 0) {
          if (DAT_1826cb600 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Transform::SetAsLastSibling()");
            if (pcVar13 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Transform::SetAsLastSibling()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cb600 = pcVar13;
          }
          (*DAT_1826cb600)(lVar15);
          lVar15 = *(longlong *)(lVar12 + 0x10);
          uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar14 = System_Number__FormatInt32(tableId,0,uVar14);
          uVar14 = System_String__Concat(STR_table_26e3308,uVar14,0);
          if (lVar15 != 0) {
            UnityEngine_Object__set_name(lVar15,uVar14,0);
            lVar15 = *(longlong *)(lVar12 + 0x10);
            if (lVar15 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar13 == (code *)0x0) {
                  uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826ccce0 = pcVar13;
              }
              (*DAT_1826ccce0)(lVar15,1);
              pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
              if ((pRVar6 != (RestaurantGameManager_o *)0x0) &&
                 (pSVar7 = (pRVar6->fields).tables,
                 pSVar7 != (System_Collections_Generic_List_Transform__o *)0x0)) {
                if ((uint)(pSVar7->fields)._size <= (uint)tableId) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                pUVar8 = ((pSVar7->fields)._items)->m_Items[tableId];
                if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar13 == (code *)0x0) {
                      uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cdc30 = pcVar13;
                  }
                  lVar15 = (*DAT_1826cdc30)(pUVar8);
                  if (lVar15 != 0) {
                    local_90[0].x = 0.0;
                    local_90[0].y = 0.0;
                    local_90[0].z = 0.0;
                    if (DAT_1826cade8 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar14 = FUN_180116240(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      DAT_1826cade8 = pcVar13;
                    }
                    (*DAT_1826cade8)(lVar15,local_90);
                    fVar10 = local_90[0].z;
                    local_78._0_4_ = local_90[0].x;
                    local_78._4_4_ = local_90[0].y + DAT_182365f50;
                    lVar15 = *(longlong *)(lVar12 + 0x10);
                    if (lVar15 != 0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar13 == (code *)0x0) {
                          uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar14,0);
                        }
                        DAT_1826cbf40 = pcVar13;
                      }
                      lVar15 = (*DAT_1826cbf40)(lVar15);
                      stack0xffffffffffffff90 = CONCAT44(uStack_6c,fVar10);
                      pUVar16 = RestaurantUIPanel__WorldToUILocal
                                          ((UnityEngine_Vector3_o *)local_90,__this,
                                           (UnityEngine_Vector3_o *)local_78,(MethodInfo *)0x0);
                      if (lVar15 != 0) {
                        local_78._0_4_ = (pUVar16->fields).x;
                        local_78._4_4_ = (pUVar16->fields).y;
                        stack0xffffffffffffff90 = CONCAT44(uStack_6c,(pUVar16->fields).z);
                        if (DAT_1826ca9c0 == (code *)0x0) {
                          pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar13 == (code *)0x0) {
                            uVar14 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar14,0);
                          }
                          DAT_1826ca9c0 = pcVar13;
                        }
                        (*DAT_1826ca9c0)(lVar15,local_78);
                        lVar15 = *(longlong *)(lVar12 + 0x10);
                        if (lVar15 != 0) {
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                            if (pcVar13 == (code *)0x0) {
                              uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826cbf40 = pcVar13;
                          }
                          lVar15 = (*DAT_1826cbf40)(lVar15);
                          if ((lVar15 != 0) &&
                             (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Money_Text_26de1a0,0),
                             lVar15 != 0)) {
                            plVar17 = (longlong *)
                                      UnityEngine_Component__GetComponent<Renderer>
                                                (lVar15,
                                                 Method_UnityEngine_Component_GetComponent<Text>__);
                            local_98[0] = money;
                            uVar18 = FUN_18011de60(int_TypeInfo,local_98);
                            uVar14 = STR___0__2705350;
                            local_78._0_4_ = 0.0;
                            local_78._4_4_ = 0.0;
                            stack0xffffffffffffff90 = 0;
                            local_68 = 0;
                            uStack_60 = 0;
                            FUN_181694ea0(local_78,uVar18);
                            local_58 = (float)local_78._0_4_;
                            fStack_54 = (float)local_78._4_4_;
                            fStack_50 = (float)local_78._8_4_;
                            uStack_4c = uStack_6c;
                            local_48 = local_68;
                            uStack_40 = uStack_60;
                            uVar14 = System_String__FormatHelper(0,uVar14,&local_58,0);
                            if (plVar17 != (longlong *)0x0) {
                              (**(code **)(*plVar17 + 0x5e0))
                                        (plVar17,uVar14,*(undefined8 *)(*plVar17 + 0x5e8));
                              lVar15 = *(longlong *)(lVar12 + 0x10);
                              if (lVar15 != 0) {
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar13 == (code *)0x0) {
                                    uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar14,0);
                                  }
                                  DAT_1826cbf40 = pcVar13;
                                }
                                lVar15 = (*DAT_1826cbf40)(lVar15);
                                if (((lVar15 != 0) &&
                                    (lVar15 = UnityEngine_Transform__Find
                                                        (lVar15,STR_Star_Image_26d6348,0),
                                    lVar15 != 0)) &&
                                   (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar15,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), lVar15 != 0)) {
                                  UnityEngine_UI_Image__set_fillAmount
                                            (lVar15,(float)score / DAT_1823663b4,0);
                                  lVar15 = *(longlong *)(lVar12 + 0x10);
                                  if (lVar15 != 0) {
                                    if (DAT_1826cbf40 == (code *)0x0) {
                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                      if (pcVar13 == (code *)0x0) {
                                        uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar14,0);
                                      }
                                      DAT_1826cbf40 = pcVar13;
                                    }
                                    lVar15 = (*DAT_1826cbf40)(lVar15);
                                    if (lVar15 != 0) {
                                      local_90[0].x = 0.0;
                                      local_90[0].y = 0.0;
                                      local_90[0].z = 0.0;
                                      if (DAT_1826cb250 == (code *)0x0) {
                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                                        if (pcVar13 == (code *)0x0) {
                                          uVar14 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar14,0);
                                        }
                                        DAT_1826cb250 = pcVar13;
                                      }
                                      (*DAT_1826cb250)(lVar15,local_90);
                                      fVar10 = local_90[0].z;
                                      local_78._0_4_ = local_90[0].x;
                                      local_78._4_4_ = local_90[0].y + DAT_18236675c;
                                      lVar15 = *(longlong *)(lVar12 + 0x10);
                                      if (lVar15 != 0) {
                                        if (DAT_1826cbf40 == (code *)0x0) {
                                          pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                          if (pcVar13 == (code *)0x0) {
                                            uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar14,0);
                                          }
                                          DAT_1826cbf40 = pcVar13;
                                        }
                                        lVar15 = (*DAT_1826cbf40)(lVar15);
                                        if (lVar15 != 0) {
                                          if (DAT_1826cabe8 == (code *)0x0) {
                                            pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                            if (pcVar13 == (code *)0x0) {
                                              uVar14 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar14,0);
                                            }
                                            DAT_1826cabe8 = pcVar13;
                                          }
                                          lVar15 = (*DAT_1826cabe8)(lVar15);
                                          if (lVar15 != 0) {
                                            stack0xffffffffffffff90 = CONCAT44(uStack_6c,fVar10);
                                            local_90[0].x = 0.0;
                                            local_90[0].y = 0.0;
                                            local_90[0].z = 0.0;
                                            if (DAT_1826cac28 == (code *)0x0) {
                                              pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                                              if (pcVar13 == (code *)0x0) {
                                                uVar14 = FUN_180116240(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar14,0);
                                              }
                                              DAT_1826cac28 = pcVar13;
                                            }
                                            (*DAT_1826cac28)(lVar15,local_78,local_90);
                                            lVar15 = *(longlong *)(lVar12 + 0x10);
                                            if (lVar15 != 0) {
                                              if (DAT_1826cbf40 == (code *)0x0) {
                                                pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                if (pcVar13 == (code *)0x0) {
                                                  uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                }
                                                DAT_1826cbf40 = pcVar13;
                                              }
                                              uVar14 = (*DAT_1826cbf40)(lVar15);
                                              local_78._0_4_ = local_90[0].x;
                                              local_78._4_4_ = local_90[0].y;
                                              stack0xffffffffffffff90 =
                                                   CONCAT44(uStack_6c,local_90[0].z);
                                              lVar15 = DG_Tweening_ShortcutExtensions__DOMove
                                                                 (uVar14,local_78,DAT_182365fc8,0,0)
                                              ;
                                              if ((lVar15 == 0) ||
                                                 (*(char *)(lVar15 + 0xe8) == '\0')) {
                                                if (lVar15 == 0) goto LAB_181dc9944;
                                              }
                                              else {
                                                *(undefined4 *)(lVar15 + 0xb4) = 1;
                                                *(undefined8 *)(lVar15 + 0xb8) = 0;
                                              }
                                              if ((*(char *)(lVar15 + 0xe8) != '\0') &&
                                                 (*(char *)(lVar15 + 0x100) == '\0')) {
                                                *(undefined1 *)(lVar15 + 0x9c) = 1;
                                              }
                                              uVar14 = *(undefined8 *)(lVar15 + 0x80);
                                              lVar19 = FUN_18011e230(
                                                  DG_Tweening_TweenCallback_TypeInfo);
                                              puVar25 = 
                                              Method_RestaurantUIPanel_<>c__DisplayClass126_0_<ShowEvaTip>b__0__
                                              ;
                                              *(undefined8 *)(lVar19 + 0x10) =
                                                   *
                                                  Method_RestaurantUIPanel_<>c__DisplayClass126_0_<ShowEvaTip>b__0__
                                              ;
                                              *(undefined8 **)(lVar19 + 0x28) = puVar25;
                                              *(longlong *)(lVar19 + 0x20) = lVar12;
                                              plVar20 = (longlong *)
                                                        System_Delegate__Combine(uVar14,lVar19,0);
                                              plVar17 = (longlong *)0x0;
                                              if (plVar20 != (longlong *)0x0) {
                                                if ((DG_Tweening_TweenCallback_c *)*plVar20 ==
                                                    DG_Tweening_TweenCallback_TypeInfo) {
                                                  plVar17 = plVar20;
                                                }
                                                if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bf90();
                                                }
                                              }
                                              *(longlong **)(lVar15 + 0x80) = plVar17;
                                              pRVar9 = (__this->fields).restaurantEvaluation;
                                              if (pRVar9 != (RestaurantEvaluation_o *)0x0) {
                                                if (DAT_1826cda70 == (code *)0x0) {
                                                  pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cda70 = pcVar13;
                                                }
                                                lVar15 = (*DAT_1826cda70)(pRVar9);
                                                if (lVar15 != 0) {
                                                  if (DAT_1826cc9b8 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_activeSelf()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cc9b8 = pcVar13;
                                                  }
                                                  cVar11 = (*DAT_1826cc9b8)(lVar15);
                                                  if (cVar11 != '\0') {
                                                    return;
                                                  }
                                                  lVar15 = FUN_18011e230(
                                                  RestaurantUIPanel_<>c__DisplayClass126_1_TypeInfo)
                                                  ;
                                                  if (lVar15 != 0) {
                                                    *(longlong *)(lVar15 + 0x18) = lVar12;
                                                    pUVar5 = (__this->fields).evaTipPre1;
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar13;
                                                  }
                                                  uVar14 = (*DAT_1826cdc30)(__this);
                                                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2
                                                       & 2) != 0) &&
                                                     ((UnityEngine_Object_TypeInfo->_2).
                                                      cctor_finished == 0)) {
                                                    FUN_180125050();
                                                  }
                                                  lVar12 = UnityEngine_Object__Instantiate<object>
                                                                     (pUVar5,uVar14,
                                                                                                                                            
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                                                  if (lVar12 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar19 = (*DAT_1826cbf40)(lVar12);
                                                  if (lVar19 != 0) {
                                                    if (DAT_1826cb600 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetAsLastSibling()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Transform::SetAsLastSibling()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cb600 = pcVar13;
                                                  }
                                                  (*DAT_1826cb600)(lVar19);
                                                  uVar14 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  uVar14 = System_Number__FormatInt32
                                                                     (tableId,0,uVar14,0);
                                                  uVar14 = System_String__Concat
                                                                     (STR_tableEva_2726a88,uVar14);
                                                  UnityEngine_Object__set_name(lVar12,uVar14);
                                                  if (DAT_1826ccce0 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar13;
                                                  }
                                                  (*DAT_1826ccce0)(lVar12,1);
                                                  if (DAT_1826cbf40 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar19 = (*DAT_1826cbf40)(lVar12);
                                                  pUVar5 = (__this->fields).evaTipPre1;
                                                  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar21 = (*DAT_1826cbf40)(pUVar5);
                                                  if (lVar21 != 0) {
                                                    local_90[0].x = 0.0;
                                                    local_90[0].y = 0.0;
                                                    local_90[0].z = 0.0;
                                                    if (DAT_1826cade8 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cade8 = pcVar13;
                                                  }
                                                  (*DAT_1826cade8)(lVar21,local_90);
                                                  if (lVar19 != 0) {
                                                    local_78._0_4_ = local_90[0].x;
                                                    local_78._4_4_ = local_90[0].y;
                                                    stack0xffffffffffffff90 =
                                                         CONCAT44(uStack_6c,local_90[0].z);
                                                    if (DAT_1826cb220 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cb220 = pcVar13;
                                                  }
                                                  (*DAT_1826cb220)(lVar19,local_78);
                                                  *(longlong *)(lVar15 + 0x10) = lVar12;
                                                  if (DAT_1826cbf40 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar12 = (*DAT_1826cbf40)(lVar12);
                                                  if ((lVar12 != 0) &&
                                                     (lVar12 = UnityEngine_Transform__Find
                                                                         (lVar12,STR_bg_2737770),
                                                     lVar12 != 0)) {
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cac48 = pcVar13;
                                                  }
                                                  lVar19 = (*DAT_1826cac48)(lVar12,0);
                                                  if (lVar19 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cda70 = pcVar13;
                                                  }
                                                  lVar19 = (*DAT_1826cda70)(lVar19);
                                                  if ((evaInfo != (RestaurantEvaluationItem_o *)0x0)
                                                     && (uVar1 = (evaInfo->fields).score,
                                                        lVar19 != 0)) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar13;
                                                  }
                                                  (*DAT_1826ccce0)(lVar19,uVar1 < 2);
                                                  if (DAT_1826cac48 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cac48 = pcVar13;
                                                  }
                                                  lVar19 = (*DAT_1826cac48)(lVar12,1);
                                                  if (lVar19 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cda70 = pcVar13;
                                                  }
                                                  lVar19 = (*DAT_1826cda70)(lVar19);
                                                  iVar2 = (evaInfo->fields).score;
                                                  if (lVar19 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar13;
                                                  }
                                                  (*DAT_1826ccce0)(lVar19,iVar2 == 2 || iVar2 == 3);
                                                  if (DAT_1826cac48 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cac48 = pcVar13;
                                                  }
                                                  lVar12 = (*DAT_1826cac48)(lVar12,2);
                                                  if (lVar12 != 0) {
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cda70 = pcVar13;
                                                  }
                                                  lVar12 = (*DAT_1826cda70)(lVar12);
                                                  iVar2 = (evaInfo->fields).score;
                                                  if (lVar12 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar13;
                                                  }
                                                  (*DAT_1826ccce0)(lVar12,iVar2 == 4 || iVar2 == 5);
                                                  lVar12 = *(longlong *)(lVar15 + 0x10);
                                                  if (lVar12 != 0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar12 = (*DAT_1826cbf40)(lVar12);
                                                  if (((lVar12 != 0) &&
                                                      (lVar12 = UnityEngine_Transform__Find
                                                                          (lVar12,
                                                  STR_Star_Image_26d6348), lVar12 != 0)) &&
                                                  (lVar12 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar12,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), lVar12 != 0)) {
                                                    UnityEngine_UI_Image__set_fillAmount
                                                              (lVar12,(float)(evaInfo->fields).score
                                                                      / DAT_1823663b4);
                                                    lVar12 = *(longlong *)(lVar15 + 0x10);
                                                    if (lVar12 != 0) {
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar12 = (*DAT_1826cbf40)(lVar12);
                                                  if ((lVar12 != 0) &&
                                                     (lVar12 = UnityEngine_Transform__Find
                                                                         (lVar12,STR_Name_26d64b8),
                                                     lVar12 != 0)) {
                                                    plVar17 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar12,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar22 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar23 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  pSVar24 = (evaInfo->fields).name;
                                                  if (pSVar23 != (System_Object_array *)0x0) {
                                                    if ((pSVar24 != (System_String_o *)0x0) &&
                                                       (lVar12 = FUN_18011e180(pSVar24,(((pSVar23->
                                                                                         obj).klass)
                                                                                       ->_1).
                                                  element_class), lVar12 == 0)) {
                                                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar14,0);
                                                  }
                                                  if ((int)pSVar23->max_length == 0) {
                                                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar14,0);
                                                  }
                                                  pSVar23->m_Items[0] = (Il2CppObject *)pSVar24;
                                                  if ((pLVar22 != (LanguageTools_o *)0x0) &&
                                                     (pSVar24 = LanguageTools__GetLanguage
                                                                          (pLVar22,pSVar23,
                                                                           (MethodInfo *)0x0),
                                                     plVar17 != (longlong *)0x0)) {
                                                    (**(code **)(*plVar17 + 0x5e0))
                                                              (plVar17,pSVar24,
                                                               *(undefined8 *)(*plVar17 + 0x5e8));
                                                    lVar12 = *(longlong *)(lVar15 + 0x10);
                                                    if (lVar12 != 0) {
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar12 = (*DAT_1826cbf40)(lVar12);
                                                  if (((lVar12 != 0) &&
                                                      (lVar12 = UnityEngine_Transform__Find
                                                                          (lVar12,STR_Time_2736b90,0
                                                                          ), lVar12 != 0)) &&
                                                     (plVar17 = (longlong *)
                                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar12,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  , plVar17 != (longlong *)0x0)) {
                                                    (**(code **)(*plVar17 + 0x5e0))
                                                              (plVar17,(evaInfo->fields).time);
                                                    lVar12 = *(longlong *)(lVar15 + 0x10);
                                                    if (lVar12 != 0) {
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar12 = (*DAT_1826cbf40)(lVar12);
                                                  if ((lVar12 != 0) &&
                                                     (lVar12 = UnityEngine_Transform__Find
                                                                         (lVar12,STR_Text_2712788),
                                                     lVar12 != 0)) {
                                                    plVar17 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar12,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  pLVar22 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar23 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  pSVar24 = (evaInfo->fields).des;
                                                  if (pSVar23 != (System_Object_array *)0x0) {
                                                    if ((pSVar24 != (System_String_o *)0x0) &&
                                                       (lVar12 = FUN_18011e180(pSVar24,(((pSVar23->
                                                                                         obj).klass)
                                                                                       ->_1).
                                                  element_class), lVar12 == 0)) {
                                                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar14,0);
                                                  }
                                                  if ((int)pSVar23->max_length == 0) {
                                                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar14,0);
                                                  }
                                                  pSVar23->m_Items[0] = (Il2CppObject *)pSVar24;
                                                  if ((pLVar22 != (LanguageTools_o *)0x0) &&
                                                     (pSVar24 = LanguageTools__GetLanguage
                                                                          (pLVar22,pSVar23,
                                                                           (MethodInfo *)0x0),
                                                     plVar17 != (longlong *)0x0)) {
                                                    (**(code **)(*plVar17 + 0x5e0))
                                                              (plVar17,pSVar24,
                                                               *(undefined8 *)(*plVar17 + 0x5e8));
                                                    lVar12 = *(longlong *)(lVar15 + 0x10);
                                                    if ((evaInfo->fields).popularilyOff < 0) {
                                                      if (lVar12 == 0) goto LAB_181dc9944;
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar12 = (*DAT_1826cbf40)(lVar12);
                                                  if (((lVar12 == 0) ||
                                                      (lVar12 = UnityEngine_Transform__Find
                                                                          (lVar12,
                                                  STR_Popularity_2736ae8,0), lVar12 == 0)) ||
                                                  (plVar17 = (longlong *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar12,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar17 == (longlong *)0x0))
                                                  goto LAB_181dc9944;
                                                  local_78._4_4_ = _UNK_182367144;
                                                  local_78._0_4_ = _DAT_182367140;
                                                  stack0xffffffffffffff90 =
                                                       CONCAT44(_UNK_18236714c,_UNK_182367148);
                                                  (**(code **)(*plVar17 + 0x2a0))(plVar17,local_78);
                                                  lVar12 = *(longlong *)(lVar15 + 0x10);
                                                  if (lVar12 == 0) goto LAB_181dc9944;
                                                  if (DAT_1826cbf40 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar12 = (*DAT_1826cbf40)(lVar12);
                                                  if ((lVar12 == 0) ||
                                                     (lVar12 = UnityEngine_Transform__Find
                                                                         (lVar12,
                                                  STR_Popularity_Text_26d66b0), lVar12 == 0))
                                                  goto LAB_181dc9944;
                                                  plVar17 = (longlong *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar12,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar22 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar23 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar23 == (System_Object_array *)0x0)
                                                  goto LAB_181dc9944;
                                                  if ((STR____26d6330 != (Il2CppObject *)0x0) &&
                                                     (lVar12 = FUN_18011e180(STR____26d6330,
                                                                             (((pSVar23->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar12 == 0)) {
                                                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar14,0);
                                                  }
                                                  if ((int)pSVar23->max_length == 0) {
                                                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar14,0);
                                                  }
                                                  pSVar23->m_Items[0] = STR____26d6330;
                                                  if (pLVar22 == (LanguageTools_o *)0x0)
                                                  goto LAB_181dc9944;
                                                  pSVar24 = LanguageTools__GetLanguage
                                                                      (pLVar22,pSVar23,
                                                                       (MethodInfo *)0x0);
                                                  iVar3 = (evaInfo->fields).popularilyOff;
                                                  uVar14 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  uVar14 = System_Number__FormatInt32
                                                                     (iVar3,0,uVar14,0);
                                                  uVar14 = System_String__Concat(pSVar24,uVar14,0);
                                                  }
                                                  else {
                                                    if (lVar12 == 0) goto LAB_181dc9944;
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar12 = (*DAT_1826cbf40)(lVar12);
                                                  if (((lVar12 == 0) ||
                                                      (lVar12 = UnityEngine_Transform__Find
                                                                          (lVar12,
                                                  STR_Popularity_2736ae8,0), lVar12 == 0)) ||
                                                  (plVar17 = (longlong *)
                                                                                                                          
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar12,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar17 == (longlong *)0x0))
                                                  goto LAB_181dc9944;
                                                  local_78._4_4_ = _UNK_1823671c4;
                                                  local_78._0_4_ = _DAT_1823671c0;
                                                  stack0xffffffffffffff90 =
                                                       CONCAT44(_UNK_1823671cc,_UNK_1823671c8);
                                                  (**(code **)(*plVar17 + 0x2a0))(plVar17,local_78);
                                                  lVar12 = *(longlong *)(lVar15 + 0x10);
                                                  if (lVar12 == 0) goto LAB_181dc9944;
                                                  if (DAT_1826cbf40 == (code *)0x0) {
                                                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  lVar12 = (*DAT_1826cbf40)(lVar12);
                                                  if ((lVar12 == 0) ||
                                                     (lVar12 = UnityEngine_Transform__Find
                                                                         (lVar12,
                                                  STR_Popularity_Text_26d66b0), lVar12 == 0))
                                                  goto LAB_181dc9944;
                                                  plVar17 = (longlong *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar12,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar22 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar23 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar23 == (System_Object_array *)0x0)
                                                  goto LAB_181dc9944;
                                                  if ((STR____26d6330 != (Il2CppObject *)0x0) &&
                                                     (lVar12 = FUN_18011e180(STR____26d6330,
                                                                             (((pSVar23->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar12 == 0)) {
                                                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar14,0);
                                                  }
                                                  if ((int)pSVar23->max_length == 0) {
                                                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar14,0);
                                                  }
                                                  pSVar23->m_Items[0] = STR____26d6330;
                                                  if (pLVar22 == (LanguageTools_o *)0x0)
                                                  goto LAB_181dc9944;
                                                  pSVar24 = LanguageTools__GetLanguage
                                                                      (pLVar22,pSVar23,
                                                                       (MethodInfo *)0x0);
                                                  iVar3 = (evaInfo->fields).popularilyOff;
                                                  uVar14 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  uVar14 = System_Number__FormatInt32
                                                                     (iVar3,0,uVar14,0);
                                                  uVar14 = System_String__Concat
                                                                     (pSVar24,STR___2710a28,uVar14,0
                                                                     );
                                                  }
                                                  if (plVar17 != (longlong *)0x0) {
                                                    (**(code **)(*plVar17 + 0x5e0))
                                                              (plVar17,uVar14,
                                                               *(undefined8 *)(*plVar17 + 0x5e8));
                                                    pUVar5 = (__this->fields).evaTipPre1;
                                                    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar13 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar13;
                                                  }
                                                  uVar14 = (*DAT_1826cbf40)(pUVar5);
                                                  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2
                                                       & 2) != 0) &&
                                                     ((UnityEngine_Vector3_TypeInfo->_2).
                                                      cctor_finished == 0)) {
                                                    FUN_180125050();
                                                  }
                                                  puVar25 = (undefined8 *)
                                                            UnityEngine_Vector3__get_zero
                                                                      (local_90,0);
                                                  local_78._0_8_ = *puVar25;
                                                  stack0xffffffffffffff90 =
                                                       CONCAT44(uStack_6c,
                                                                *(undefined4 *)(puVar25 + 1));
                                                  lVar12 = 
                                                  DG_Tweening_ShortcutExtensions__DOBlendableLocalMoveBy
                                                            (uVar14,local_78,DAT_182365f7c,0,0);
                                                  if (((lVar12 == 0) ||
                                                      (*(char *)(lVar12 + 0xe8) == '\0')) ||
                                                     (*(char *)(lVar12 + 0x100) != '\0')) {
                                                    if (lVar12 == 0) goto LAB_181dc9944;
                                                  }
                                                  else {
                                                    *(undefined1 *)(lVar12 + 0x9c) = 1;
                                                  }
                                                  uVar14 = *(undefined8 *)(lVar12 + 0x80);
                                                  lVar19 = FUN_18011e230(
                                                  DG_Tweening_TweenCallback_TypeInfo);
                                                  puVar25 = 
                                                  Method_RestaurantUIPanel_<>c__DisplayClass126_1_<ShowEvaTip>b__1__
                                                  ;
                                                  *(undefined8 *)(lVar19 + 0x10) =
                                                       *
                                                  Method_RestaurantUIPanel_<>c__DisplayClass126_1_<ShowEvaTip>b__1__
                                                  ;
                                                  *(undefined8 **)(lVar19 + 0x28) = puVar25;
                                                  *(longlong *)(lVar19 + 0x20) = lVar15;
                                                  plVar17 = (longlong *)
                                                            System_Delegate__Combine
                                                                      (uVar14,lVar19,0);
                                                  if (plVar17 != (longlong *)0x0) {
                                                    if ((DG_Tweening_TweenCallback_c *)*plVar17 ==
                                                        DG_Tweening_TweenCallback_TypeInfo) {
                                                      plVar26 = plVar17;
                                                    }
                                                    if (plVar26 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bf90(plVar17);
                                                    }
                                                  }
                                                  *(longlong **)(lVar12 + 0x80) = plVar26;
                                                  return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181dc9944:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$WorldToUILocal @ 181dc9df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
RestaurantUIPanel__WorldToUILocal
          (UnityEngine_Vector3_o *__return_storage_ptr__,RestaurantUIPanel_o *__this,
          UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  RestaurantGameManager_o *pRVar1;
  UnityEngine_Camera_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Transform_o *pUVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_res8;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b1a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b1a = '\x01';
  }
  local_res8 = 0;
  pRVar1 = RestaurantGameManager_TypeInfo->static_fields->SP;
  if ((pRVar1 != (RestaurantGameManager_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).camera3d, pUVar2 != (UnityEngine_Camera_o *)0x0)) {
    local_38._0_4_ = (pos->fields).x;
    local_38._4_4_ = (pos->fields).y;
    local_30 = (pos->fields).z;
    local_28 = 0;
    local_20 = local_20 & 0xffffffff00000000;
    if (DAT_1826cdd90 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.Camera::WorldToScreenPoint_Injected(UnityEngine.Vector3&,UnityEngine.Camera/MonoOrStereoscopicEye,UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdd90 = pcVar6;
    }
    (*DAT_1826cdd90)(pUVar2,&local_38,2,&local_28);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) {
      pUVar2 = (pFVar4->fields).UICamera;
      pUVar5 = (pFVar4->fields).Canvas;
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        uVar7 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_38 = local_28;
        if ((((UnityEngine_RectTransformUtility_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_RectTransformUtility_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_RectTransformUtility__ScreenPointToLocalPointInRectangle
                  (uVar7,local_38,pUVar2,&local_res8,0);
        (__return_storage_ptr__->fields).x = (float)(undefined4)local_res8;
        (__return_storage_ptr__->fields).y = (float)local_res8._4_4_;
        (__return_storage_ptr__->fields).z = 0.0;
        return __return_storage_ptr__;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$UpdateMoneyTxt @ 181dca000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__UpdateMoneyTxt(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  RestaurantSystem_o *pRVar2;
  UnityEngine_UI_Text_o *pUVar3;
  undefined8 uVar4;
  
  pRVar2 = (__this->fields)._restaurantSys;
  pUVar3 = (__this->fields).moneyText;
  if (pRVar2 != (RestaurantSystem_o *)0x0) {
    iVar1 = (pRVar2->fields)._money;
    uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar4 = System_Number__FormatInt32(iVar1,0,uVar4,0);
    if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181dca056. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                (pUVar3,uVar4,(pUVar3->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$UpdateMoneyTxtAnim @ 181dca070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__UpdateMoneyTxtAnim
               (RestaurantUIPanel_o *__this,int32_t changeValue,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t local_20;
  undefined4 local_1c;
  RestaurantUIPanel_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826d5b4d == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f884 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b4d = '\x01';
  }
  local_44 = 0;
  local_1c = 0;
  local_10 = 0;
  local_20 = changeValue;
  local_18 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181dca13c;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181dca13c:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181c9ee60(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantUIPanel_<UpdateMoneyTxtAnim>d__129>__
               );
  return;
}


// ==== RestaurantUIPanel$$InitAddPopulary @ 181dca1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__InitAddPopulary(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *pRVar1;
  UnityEngine_GameObject_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  code *pcVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar6;
  Il2CppObject *pIVar7;
  System_String_o *pSVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 uVar11;
  int32_t local_res18 [4];
  
  if (DAT_1826d5b49 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f794 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b49 = '\x01';
  }
  lVar4 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass130_0_TypeInfo);
  if (lVar4 != 0) {
    *(RestaurantUIPanel_o **)(lVar4 + 0x10) = __this;
    pRVar1 = (__this->fields)._restaurantSys;
    if (pRVar1 != (RestaurantSystem_o *)0x0) {
      if ((pRVar1->fields).isOpen == false) {
        return;
      }
      pUVar2 = (__this->fields).addPopularyGo;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(pUVar2,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pars != (System_Object_array *)0x0) {
          if ((STR_______0____26dd6d8 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR_______0____26dd6d8,(((pars->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pars->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pars->m_Items[0] = STR_______0____26dd6d8;
          local_res18[0] = (__this->fields)._totalAddPopularyNum;
          pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(pIVar7,(((pars->obj).klass)->_1).element_class), lVar6 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((uint)pars->max_length < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pars->m_Items[1] = pIVar7;
          if (__this_00 != (LanguageTools_o *)0x0) {
            pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
            pUVar2 = (__this->fields).addPopularyGo;
            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cbf40 = pcVar5;
              }
              lVar6 = (*DAT_1826cbf40)(pUVar2);
              if (((lVar6 != 0) &&
                  (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0), lVar6 != 0)) &&
                 (plVar9 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar6,Method_UnityEngine_Component_GetComponent<Text>__),
                 plVar9 != (longlong *)0x0)) {
                (**(code **)(*plVar9 + 0x5e0))(plVar9,pSVar8,*(undefined8 *)(*plVar9 + 0x5e8));
                pUVar2 = (__this->fields).addPopularyGo;
                if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                  lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar2,Method_UnityEngine_GameObject_GetComponent<Button>__);
                  *(longlong *)(lVar4 + 0x18) = lVar6;
                  if (lVar6 != 0) {
                    if (DAT_1826cdea0 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                        ;
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cdea0 = pcVar5;
                    }
                    (*DAT_1826cdea0)(lVar6,1);
                    if ((*(longlong *)(lVar4 + 0x18) != 0) &&
                       (lVar6 = *(longlong *)(*(longlong *)(lVar4 + 0x18) + 0xf8), lVar6 != 0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar6,0);
                      if (*(longlong *)(lVar4 + 0x18) != 0) {
                        lVar6 = *(longlong *)(*(longlong *)(lVar4 + 0x18) + 0xf8);
                        lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar3 = 
                        Method_RestaurantUIPanel_<>c__DisplayClass130_0_<InitAddPopulary>b__0__;
                        *(undefined8 *)(lVar10 + 0x10) =
                             *
                             Method_RestaurantUIPanel_<>c__DisplayClass130_0_<InitAddPopulary>b__0__
                        ;
                        *(undefined8 **)(lVar10 + 0x28) = puVar3;
                        *(longlong *)(lVar10 + 0x20) = lVar4;
                        if (lVar6 != 0) {
                          UnityEngine_Events_UnityEvent__AddListener(lVar6,lVar10,0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$AddPopularyEnd @ 181dca550

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__AddPopularyEnd(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  RestaurantSystem_o *pRVar3;
  UnityEngine_UI_Text_o *pUVar4;
  undefined8 uVar5;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((__this->fields)._isAddPopulary == false) {
    return;
  }
  pRVar3 = (__this->fields)._restaurantSys;
  (__this->fields)._curAddPopularyTime = 0;
  if (pRVar3 != (RestaurantSystem_o *)0x0) {
    piVar1 = &(pRVar3->fields).popularity;
    *piVar1 = *piVar1 + -500;
    pRVar3 = (__this->fields)._restaurantSys;
    pUVar4 = (__this->fields).popularily;
    if (pRVar3 != (RestaurantSystem_o *)0x0) {
      iVar2 = (pRVar3->fields).popularity;
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar5 = System_Number__FormatInt32(iVar2,0,uVar5,0);
      if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                  (pUVar4,uVar5,(pUVar4->klass->vtable)._75_set_text.method);
        pUVar4 = (__this->fields).popularily;
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          local_18 = _DAT_182367500;
          uStack_14 = _UNK_182367504;
          uStack_10 = _UNK_182367508;
          uStack_c = _UNK_18236750c;
          (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                    (pUVar4,&local_18,(pUVar4->klass->vtable)._23_set_color.method);
          pRVar3 = (__this->fields)._restaurantSys;
          (__this->fields)._isAddPopulary = false;
          if (pRVar3 != (RestaurantSystem_o *)0x0) {
            (pRVar3->fields).addPopularyTableNum = 0;
            RestaurantUIPanel__InitAddPopulary(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$AddPopularyClose @ 181dca650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__AddPopularyClose(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).addPopularyGo;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
  (*DAT_1826ccce0)(pUVar1);
  if ((__this->fields)._isAddPopulary != false) {
    RestaurantUIPanel__AddPopularyEnd(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== RestaurantUIPanel$$UpdateAddPopularyTime @ 181dca6d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__UpdateAddPopularyTime(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar7;
  longlong lVar8;
  undefined8 uVar9;
  int32_t local_res8 [2];
  
  if (DAT_1826d5b46 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f878 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b46 = '\x01';
  }
  if ((__this->fields)._isAddPopulary != false) {
    iVar2 = (__this->fields)._curAddPopularyTime + -1;
    (__this->fields)._curAddPopularyTime = iVar2;
    if (0 < iVar2) {
      pUVar1 = (__this->fields).addPopularyGo;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cbf40 = pcVar3;
        }
        lVar4 = (*DAT_1826cbf40)(pUVar1);
        if ((lVar4 != 0) &&
           (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Text_2712788), lVar4 != 0)) {
          plVar5 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<Text>__);
          plVar6 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR______2726e80 != (Il2CppObject *)0x0) &&
               (lVar4 = FUN_18011e180(STR______2726e80,(((pars->obj).klass)->_1).element_class),
               lVar4 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)pars->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            pars->m_Items[0] = STR______2726e80;
            if ((__this_00 != (LanguageTools_o *)0x0) &&
               (pSVar7 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
               plVar6 != (longlong *)0x0)) {
              if ((pSVar7 != (System_String_o *)0x0) &&
                 (lVar4 = FUN_18011e180(pSVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar4 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)plVar6[3] == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              plVar6[4] = (longlong)pSVar7;
              if ((STR___2705e58 != 0) &&
                 (lVar4 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar6 + 0x40)), lVar4 == 0))
              {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if (*(uint *)(plVar6 + 3) < 2) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              plVar6[5] = STR___2705e58;
              local_res8[0] = (__this->fields)._curAddPopularyTime;
              lVar4 = FUN_18011de60(int_TypeInfo,local_res8);
              if ((lVar4 != 0) &&
                 (lVar8 = FUN_18011e180(lVar4,*(undefined8 *)(*plVar6 + 0x40)), lVar8 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if (*(uint *)(plVar6 + 3) < 3) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              plVar6[6] = lVar4;
              if ((STR_S_26d8b68 != 0) &&
                 (lVar4 = FUN_18011e180(STR_S_26d8b68,*(undefined8 *)(*plVar6 + 0x40)), lVar4 == 0))
              {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if (*(uint *)(plVar6 + 3) < 4) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              plVar6[7] = STR_S_26d8b68;
              uVar9 = System_String__Concat(plVar6,0);
              if (plVar5 != (longlong *)0x0) {
                (**(code **)(*plVar5 + 0x5e0))(plVar5,uVar9,*(undefined8 *)(*plVar5 + 0x5e8));
                return;
              }
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RestaurantUIPanel__AddPopularyEnd(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== RestaurantUIPanel$$UpdateBottomBtnActive @ 181dcaa70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__UpdateBottomBtnActive(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  bool bVar1;
  RestaurantSystem_o *pRVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  pRVar2 = (__this->fields)._restaurantSys;
  if (pRVar2 != (RestaurantSystem_o *)0x0) {
    pUVar3 = (__this->fields).buildTotalBtnGo;
    bVar1 = (pRVar2->fields).isOpen;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar3,bVar1 == false);
      pRVar2 = (__this->fields)._restaurantSys;
      if (pRVar2 != (RestaurantSystem_o *)0x0) {
        pUVar3 = (__this->fields).resultBtnGo;
        bVar1 = (pRVar2->fields).isOpen;
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
                    /* WARNING: Could not recover jumptable at 0x000181dcab2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(pUVar3,bVar1 == false);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$Update @ 181dcab70

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__Update(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  RestaurantGameManager_o *pRVar2;
  System_Collections_Generic_List_Transform__o *pSVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_AudioManager_o *pFVar7;
  UnityEngine_GameObject_o *pUVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  int *piVar12;
  int *piVar13;
  char cVar14;
  uint uVar15;
  undefined4 uVar16;
  code *pcVar17;
  undefined8 uVar18;
  longlong lVar19;
  UnityEngine_Vector3_o *pUVar20;
  longlong lVar21;
  longlong *plVar22;
  System_String_o *pSVar23;
  LanguageTools_o *pLVar24;
  System_Object_array *pSVar25;
  Il2CppObject *pIVar26;
  System_String_o *pSVar27;
  longlong *plVar28;
  UnityEngine_Color_o *pUVar29;
  longlong lVar30;
  undefined8 *puVar31;
  longlong *plVar32;
  uint16_t *puVar33;
  uint16_t *puVar34;
  int iVar35;
  int iVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined4 local_res20 [2];
  int local_1b8 [12];
  UnityEngine_Vector3_Fields local_188;
  System_Collections_Generic_List_GameObject__o *local_178;
  float fStack_170;
  float fStack_16c;
  undefined8 local_168;
  int *local_160;
  UnityEngine_Vector3_Fields local_158;
  UnityEngine_Vector3_Fields local_148;
  UnityEngine_Vector3_Fields local_138;
  System_Collections_Generic_List_GameObject__o *local_128;
  longlong lStack_120;
  longlong local_118;
  undefined1 *local_110;
  UnityEngine_Vector3_o local_108;
  RestaurantSystem_o **local_f8;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  
  if (DAT_1826d5b62 == '\0') {
    local_128 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_120 = 0;
    local_118 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b62 = '\x01';
  }
  local_160 = local_1b8;
  local_110 = (undefined1 *)local_1b8;
  local_f8 = &(__this->fields)._restaurantSys;
  piVar12 = local_1b8;
  piVar13 = local_1b8;
  if (*local_f8 != (RestaurantSystem_o *)0x0) {
    piVar12 = local_1b8;
    piVar13 = local_1b8;
    if (((*local_f8)->fields).isOpen != false) {
      piVar12 = local_1b8;
      piVar13 = local_1b8;
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826d4a60 = pcVar17;
        piVar12 = local_160;
        piVar13 = (int *)local_110;
      }
      local_110 = (undefined1 *)piVar13;
      local_160 = piVar12;
      cVar14 = (*DAT_1826d4a60)(0x20);
      piVar12 = local_160;
      piVar13 = (int *)local_110;
      if (cVar14 != '\0') {
        if ((__this->fields)._isTimeStop == false) {
          fVar37 = 0.0;
        }
        else {
          fVar37 = (__this->fields)._lastTimeScale;
        }
        RestaurantUIPanel__SetTimeScale(__this,fVar37,(MethodInfo *)0x0);
        piVar12 = local_160;
        piVar13 = (int *)local_110;
      }
    }
  }
  local_110 = (undefined1 *)piVar13;
  local_160 = piVar12;
  fVar11 = DAT_1823667a8;
  fVar10 = DAT_18236670c;
  fVar38 = DAT_182365f50;
  fVar37 = DAT_182365e74;
  pSVar1 = (__this->fields)._tableStateList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) {
LAB_181dcce79:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fStack_170 = 0.0;
  fStack_16c = (float)(pSVar1->fields)._version;
  local_168 = 0;
  lStack_120 = (ulonglong)(uint)fStack_16c << 0x20;
  local_118 = 0;
  local_178 = pSVar1;
  local_128 = pSVar1;
  while( true ) {
    cVar14 = FUN_180c27ae0(&local_128,
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
    ;
    lVar30 = local_118;
    piVar12 = local_160;
    if (cVar14 == '\0') break;
    if (local_118 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc8b0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
      if (pcVar17 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cc8b0 = pcVar17;
    }
    cVar14 = (*DAT_1826cc8b0)(lVar30);
    if (cVar14 != '\0') {
      uVar18 = UnityEngine_Object__get_name(lVar30,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar15 = System_Convert__ToInt32(uVar18,0);
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar2 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pRVar2->fields).tables;
      if (pSVar3 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar3->fields)._size <= uVar15) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar15];
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar4,0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_188.x = 0.0;
      local_188.y = 0.0;
      local_188.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cade8 = pcVar17;
      }
      (*DAT_1826cade8)(lVar19,&local_188);
      fVar39 = local_188.z;
      local_158.x = local_188.x;
      local_158.y = local_188.y + _DAT_182366004;
      lVar19 = UnityEngine_GameObject__get_transform(lVar30,0);
      local_148.x = local_158.x;
      local_148.y = local_158.y;
      local_148.z = fVar39;
      pUVar20 = RestaurantUIPanel__WorldToUILocal
                          (&local_108,__this,(UnityEngine_Vector3_o *)&local_148,(MethodInfo *)0x0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_138.x = (pUVar20->fields).x;
      local_138.y = (pUVar20->fields).y;
      local_138.z = (pUVar20->fields).z;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826ca9c0 = pcVar17;
      }
      (*DAT_1826ca9c0)(lVar19,&local_138);
      if (*local_f8 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar5 = ((*local_f8)->fields).tableDic;
      if (pSVar5 == (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar5,uVar15);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar19 + 100) != 3) {
        lVar21 = UnityEngine_GameObject__get_transform(lVar30,0);
        if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar21 = UnityEngine_Transform__Find(lVar21,STR_Text_2712788);
        if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar22 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        pSVar23 = (System_String_o *)
                  (**(code **)(*plVar22 + 0x5d0))(plVar22,*(undefined8 *)(*plVar22 + 0x5d8));
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res20[0] = *(undefined4 *)(lVar19 + 100);
        plVar22 = (longlong *)FUN_18011de60(RestaurantTableState_TypeInfo,local_res20);
        if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        pIVar26 = (Il2CppObject *)
                  (**(code **)(*plVar22 + 0x160))(plVar22,*(undefined8 *)(*plVar22 + 0x168));
        if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar26 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->_1).element_class), lVar21 == 0)
           ) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar25->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar25->m_Items[0] = pIVar26;
        if (pLVar24 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar27 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
        if (pSVar23 != pSVar27) {
          if (((pSVar23 != (System_String_o *)0x0) && (pSVar27 != (System_String_o *)0x0)) &&
             (iVar36 = (pSVar23->fields).m_stringLength, iVar36 == (pSVar27->fields).m_stringLength)
             ) {
            puVar34 = &(pSVar23->fields).m_firstChar;
            puVar33 = &(pSVar27->fields).m_firstChar;
            for (; 0xb < iVar36; iVar36 = iVar36 + -0xc) {
              if (((*(longlong *)puVar34 != *(longlong *)puVar33) ||
                  (*(longlong *)((longlong)pSVar23 + (8 - (longlong)pSVar27) + (longlong)puVar33) !=
                   *(longlong *)(puVar33 + 4))) ||
                 (*(longlong *)((longlong)pSVar23 + (0x10 - (longlong)pSVar27) + (longlong)puVar33)
                  != *(longlong *)(puVar33 + 8))) {
                bVar9 = true;
                goto LAB_181dcb0be;
              }
              puVar34 = puVar34 + 0xc;
              puVar33 = puVar33 + 0xc;
            }
            if (0 < iVar36) {
              lVar21 = (longlong)puVar33 - (longlong)puVar34;
              do {
                if (*(int *)puVar34 != *(int *)(lVar21 + (longlong)puVar34)) break;
                puVar34 = puVar34 + 2;
                iVar36 = iVar36 + -2;
              } while (0 < iVar36);
            }
            bVar9 = 0 < iVar36;
LAB_181dcb0be:
            if (!bVar9) goto LAB_181dcb0fb;
          }
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar7 = (pFVar6->fields).m_AudioManager;
          if (pFVar7 == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_AudioManager__PlaySound(pFVar7,STR_UI_Beeu_26d6d08,(MethodInfo *)0x0);
        }
      }
LAB_181dcb0fb:
      lVar21 = UnityEngine_GameObject__get_transform(lVar30,0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar21 = UnityEngine_Transform__Find(lVar21,STR_Text_2712788);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar22 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res20[0] = *(undefined4 *)(lVar19 + 100);
      plVar28 = (longlong *)FUN_18011de60(RestaurantTableState_TypeInfo,local_res20);
      if (plVar28 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      pIVar26 = (Il2CppObject *)
                (**(code **)(*plVar28 + 0x160))(plVar28,*(undefined8 *)(*plVar28 + 0x168));
      if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar26 != (Il2CppObject *)0x0) &&
         (lVar21 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->_1).element_class), lVar21 == 0))
      {
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((int)pSVar25->max_length == 0) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pSVar25->m_Items[0] = pIVar26;
      if (pLVar24 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar23 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
      if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar22 + 0x5e0))(plVar22,pSVar23);
      if (*(int *)(lVar19 + 100) == 3) {
        lVar21 = UnityEngine_GameObject__get_transform(lVar30,0);
        if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar21 = UnityEngine_Transform__Find(lVar21,STR_Text_2712788);
        if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar22 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar24 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar25 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        local_res20[0] = 2;
        plVar28 = (longlong *)FUN_18011de60(RestaurantTableState_TypeInfo,local_res20);
        if (plVar28 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        pIVar26 = (Il2CppObject *)
                  (**(code **)(*plVar28 + 0x160))(plVar28,*(undefined8 *)(*plVar28 + 0x168));
        if (pSVar25 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar26 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(pIVar26,(((pSVar25->obj).klass)->_1).element_class), lVar21 == 0)
           ) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pSVar25->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pSVar25->m_Items[0] = pIVar26;
        if (pLVar24 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar23 = LanguageTools__GetLanguage(pLVar24,pSVar25,(MethodInfo *)0x0);
        if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar22 + 0x5e0))(plVar22,pSVar23,*(undefined8 *)(*plVar22 + 0x5e8));
      }
      if ((4 < *(int *)(lVar19 + 100)) || (fVar39 = fVar38, *(int *)(lVar19 + 100) == 2)) {
        fVar39 = fVar38 - *(float *)(lVar19 + 0x2c) / *(float *)(lVar19 + 0x28);
      }
      lVar21 = UnityEngine_GameObject__get_transform(lVar30,0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar21 = UnityEngine_Transform__Find(lVar21,STR_Image_2704190,0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar22 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar21,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_fillAmount(plVar22,fVar39,0);
      pUVar29 = UnityEngine_Color__HSVToRGB
                          ((UnityEngine_Color_o *)&local_178,(fVar39 * fVar10) / fVar11,fVar38,
                           fVar37,true,(MethodInfo *)0x0);
      local_98 = (pUVar29->fields).r;
      fStack_94 = (pUVar29->fields).g;
      fStack_90 = (pUVar29->fields).b;
      fStack_8c = (pUVar29->fields).a;
      (**(code **)(*plVar22 + 0x2a0))(plVar22,&local_98);
      lVar21 = UnityEngine_GameObject__get_transform(lVar30,0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar21 = UnityEngine_Transform__Find(lVar21,STR_State_1_26dc4f0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar21 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar21,0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive
                (lVar21,*(int *)(lVar19 + 100) == 2 || *(int *)(lVar19 + 100) == 3);
      lVar21 = UnityEngine_GameObject__get_transform(lVar30,0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar21 = UnityEngine_Transform__Find(lVar21,STR_State_2_26dcd18);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar21 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar21,0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar21,*(int *)(lVar19 + 100) == 4);
      lVar21 = UnityEngine_GameObject__get_transform(lVar30,0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar21 = UnityEngine_Transform__Find(lVar21,STR_State_3_26d7088);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar21 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar21,0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar21,*(int *)(lVar19 + 100) == 5);
      lVar21 = UnityEngine_GameObject__get_transform(lVar30,0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar21 = UnityEngine_Transform__Find(lVar21,STR_State_4_271fb18);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar21 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar21,0);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar21,*(int *)(lVar19 + 100) == 6);
      lVar30 = UnityEngine_GameObject__get_transform(lVar30,0);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar30 = UnityEngine_Transform__Find(lVar30,STR_State_5_272cc20);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar30 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar30,0);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar30,*(int *)(lVar19 + 100) == 7);
    }
  }
  iVar36 = 0;
  *local_160 = 0x315;
  if (*piVar12 == 0x315) {
    iVar36 = -1;
  }
  pSVar1 = (__this->fields)._tableBuildList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181dcce79;
  fStack_170 = 0.0;
  fStack_16c = (float)(pSVar1->fields)._version;
  local_168 = 0;
  lStack_120 = (ulonglong)(uint)fStack_16c << 0x20;
  local_118 = 0;
  local_178 = pSVar1;
  local_128 = pSVar1;
  while( true ) {
    cVar14 = FUN_180c27ae0(&local_128,
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
    ;
    lVar30 = local_118;
    if (cVar14 == '\0') break;
    if (local_118 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc8b0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
      if (pcVar17 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cc8b0 = pcVar17;
    }
    cVar14 = (*DAT_1826cc8b0)(lVar30);
    if (cVar14 != '\0') {
      uVar18 = UnityEngine_Object__get_name(lVar30,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar15 = System_Convert__ToInt32(uVar18,0);
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar2 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pRVar2->fields).tableMasks;
      if (pSVar3 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar3->fields)._size <= uVar15) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar15];
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar4,0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = UnityEngine_Transform__Find(lVar19,STR_Pos_2735748,0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_188.x = 0.0;
      local_188.y = 0.0;
      local_188.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cade8 = pcVar17;
      }
      (*DAT_1826cade8)(lVar19,&local_188);
      fVar37 = local_188.z;
      local_138.x = local_188.x;
      local_138.y = local_188.y + fVar38;
      lVar30 = UnityEngine_GameObject__get_transform(lVar30,0);
      local_148.x = local_138.x;
      local_148.y = local_138.y;
      local_148.z = fVar37;
      pUVar20 = RestaurantUIPanel__WorldToUILocal
                          (&local_108,__this,(UnityEngine_Vector3_o *)&local_148,(MethodInfo *)0x0);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_158.x = (pUVar20->fields).x;
      local_158.y = (pUVar20->fields).y;
      local_158.z = (pUVar20->fields).z;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826ca9c0 = pcVar17;
      }
      (*DAT_1826ca9c0)(lVar30,&local_158);
    }
  }
  iVar35 = iVar36 + 1;
  local_160[(longlong)iVar36 + 1] = 0x3a7;
  if (((iVar35 != -1) && (local_160[iVar35] == 0x3a7)) && (-1 < iVar35)) {
    iVar35 = iVar36;
  }
  pSVar1 = (__this->fields)._cookerBuildList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181dcce79;
  fStack_170 = 0.0;
  fStack_16c = (float)(pSVar1->fields)._version;
  local_168 = 0;
  lStack_120 = (ulonglong)(uint)fStack_16c << 0x20;
  local_118 = 0;
  local_178 = pSVar1;
  local_128 = pSVar1;
  while( true ) {
    cVar14 = FUN_180c27ae0(&local_128,
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
    ;
    lVar30 = local_118;
    if (cVar14 == '\0') break;
    if (local_118 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc8b0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
      if (pcVar17 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cc8b0 = pcVar17;
    }
    cVar14 = (*DAT_1826cc8b0)(lVar30);
    if (cVar14 != '\0') {
      uVar18 = UnityEngine_Object__get_name(lVar30,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar15 = System_Convert__ToInt32(uVar18,0);
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar2 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pRVar2->fields).cookerBuilds;
      if (pSVar3 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar3->fields)._size <= uVar15) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar15];
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar4,0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_188.x = 0.0;
      local_188.y = 0.0;
      local_188.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cade8 = pcVar17;
      }
      (*DAT_1826cade8)(lVar19,&local_188);
      fVar37 = local_188.z;
      local_138.x = local_188.x;
      local_138.y = local_188.y + fVar38;
      lVar30 = UnityEngine_GameObject__get_transform(lVar30,0);
      local_148.x = local_138.x;
      local_148.y = local_138.y;
      local_148.z = fVar37;
      pUVar20 = RestaurantUIPanel__WorldToUILocal
                          (&local_108,__this,(UnityEngine_Vector3_o *)&local_148,(MethodInfo *)0x0);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_158.x = (pUVar20->fields).x;
      local_158.y = (pUVar20->fields).y;
      local_158.z = (pUVar20->fields).z;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826ca9c0 = pcVar17;
      }
      (*DAT_1826ca9c0)(lVar30,&local_158);
    }
  }
  iVar36 = iVar35 + 1;
  local_160[(longlong)iVar35 + 1] = 0x42f;
  if (((iVar36 != -1) && (local_160[iVar36] == 0x42f)) && (-1 < iVar36)) {
    iVar36 = iVar35;
  }
  pSVar1 = (__this->fields)._backmanBuildList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181dcce79;
  fStack_170 = 0.0;
  fStack_16c = (float)(pSVar1->fields)._version;
  local_168 = 0;
  lStack_120 = (ulonglong)(uint)fStack_16c << 0x20;
  local_118 = 0;
  local_178 = pSVar1;
  local_128 = pSVar1;
  while( true ) {
    cVar14 = FUN_180c27ae0(&local_128,
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
    ;
    lVar30 = local_118;
    if (cVar14 == '\0') break;
    if (local_118 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc8b0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
      if (pcVar17 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cc8b0 = pcVar17;
    }
    cVar14 = (*DAT_1826cc8b0)(lVar30);
    if (cVar14 != '\0') {
      uVar18 = UnityEngine_Object__get_name(lVar30,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar15 = System_Convert__ToInt32(uVar18,0);
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar2 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pRVar2->fields).backmanBuilds;
      if (pSVar3 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar3->fields)._size <= uVar15) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar15];
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar4,0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_188.x = 0.0;
      local_188.y = 0.0;
      local_188.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cade8 = pcVar17;
      }
      (*DAT_1826cade8)(lVar19,&local_188);
      fVar37 = local_188.z;
      local_138.x = local_188.x;
      local_138.y = local_188.y + fVar38;
      lVar30 = UnityEngine_GameObject__get_transform(lVar30,0);
      local_148.x = local_138.x;
      local_148.y = local_138.y;
      local_148.z = fVar37;
      pUVar20 = RestaurantUIPanel__WorldToUILocal
                          (&local_108,__this,(UnityEngine_Vector3_o *)&local_148,(MethodInfo *)0x0);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_158.x = (pUVar20->fields).x;
      local_158.y = (pUVar20->fields).y;
      local_158.z = (pUVar20->fields).z;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826ca9c0 = pcVar17;
      }
      (*DAT_1826ca9c0)(lVar30,&local_158);
    }
  }
  iVar35 = iVar36 + 1;
  local_160[(longlong)iVar36 + 1] = 0x4b7;
  if (((iVar35 != -1) && (local_160[iVar35] == 0x4b7)) && (-1 < iVar35)) {
    iVar35 = iVar36;
  }
  pSVar1 = (__this->fields)._qiecaiBuildList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181dcce79;
  fStack_170 = 0.0;
  fStack_16c = (float)(pSVar1->fields)._version;
  local_168 = 0;
  lStack_120 = (ulonglong)(uint)fStack_16c << 0x20;
  local_118 = 0;
  local_178 = pSVar1;
  local_128 = pSVar1;
  while( true ) {
    cVar14 = FUN_180c27ae0(&local_128,
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
    ;
    lVar30 = local_118;
    if (cVar14 == '\0') break;
    if (local_118 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc8b0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
      if (pcVar17 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cc8b0 = pcVar17;
    }
    cVar14 = (*DAT_1826cc8b0)(lVar30);
    if (cVar14 != '\0') {
      uVar18 = UnityEngine_Object__get_name(lVar30,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar15 = System_Convert__ToInt32(uVar18,0);
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar2 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pRVar2->fields).qiecaiBuilds;
      if (pSVar3 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar3->fields)._size <= uVar15) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar15];
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar4,0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_188.x = 0.0;
      local_188.y = 0.0;
      local_188.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cade8 = pcVar17;
      }
      (*DAT_1826cade8)(lVar19,&local_188);
      fVar37 = local_188.z;
      local_138.x = local_188.x;
      local_138.y = local_188.y + _DAT_182366004;
      lVar30 = UnityEngine_GameObject__get_transform(lVar30,0);
      local_148.x = local_138.x;
      local_148.y = local_138.y;
      local_148.z = fVar37;
      pUVar20 = RestaurantUIPanel__WorldToUILocal
                          (&local_108,__this,(UnityEngine_Vector3_o *)&local_148,(MethodInfo *)0x0);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_158.x = (pUVar20->fields).x;
      local_158.y = (pUVar20->fields).y;
      local_158.z = (pUVar20->fields).z;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826ca9c0 = pcVar17;
      }
      (*DAT_1826ca9c0)(lVar30,&local_158);
    }
  }
  iVar36 = iVar35 + 1;
  local_160[(longlong)iVar35 + 1] = 0x53f;
  if (((iVar36 != -1) && (local_160[iVar36] == 0x53f)) && (-1 < iVar36)) {
    iVar36 = iVar35;
  }
  pSVar1 = (__this->fields)._iceBoxBuildList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181dcce79;
  fStack_170 = 0.0;
  fStack_16c = (float)(pSVar1->fields)._version;
  local_168 = 0;
  lStack_120 = (ulonglong)(uint)fStack_16c << 0x20;
  local_118 = 0;
  local_178 = pSVar1;
  local_128 = pSVar1;
  while( true ) {
    cVar14 = FUN_180c27ae0(&local_128,
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
    ;
    lVar30 = local_118;
    if (cVar14 == '\0') break;
    if (local_118 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc8b0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
      if (pcVar17 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cc8b0 = pcVar17;
    }
    cVar14 = (*DAT_1826cc8b0)(lVar30);
    if (cVar14 != '\0') {
      uVar18 = UnityEngine_Object__get_name(lVar30,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar15 = System_Convert__ToInt32(uVar18,0);
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar2 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pRVar2->fields).iceboxBuilds;
      if (pSVar3 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar3->fields)._size <= uVar15) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar15];
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar4,0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_188.x = 0.0;
      local_188.y = 0.0;
      local_188.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cade8 = pcVar17;
      }
      (*DAT_1826cade8)(lVar19,&local_188);
      fVar37 = local_188.z;
      local_138.x = local_188.x;
      local_138.y = local_188.y + fVar38;
      lVar30 = UnityEngine_GameObject__get_transform(lVar30,0);
      local_148.x = local_138.x;
      local_148.y = local_138.y;
      local_148.z = fVar37;
      pUVar20 = RestaurantUIPanel__WorldToUILocal
                          (&local_108,__this,(UnityEngine_Vector3_o *)&local_148,(MethodInfo *)0x0);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_158.x = (pUVar20->fields).x;
      local_158.y = (pUVar20->fields).y;
      local_158.z = (pUVar20->fields).z;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826ca9c0 = pcVar17;
      }
      (*DAT_1826ca9c0)(lVar30,&local_158);
    }
  }
  iVar35 = iVar36 + 1;
  local_160[(longlong)iVar36 + 1] = 0x5c7;
  if (((iVar35 != -1) && (local_160[iVar35] == 0x5c7)) && (-1 < iVar35)) {
    iVar35 = iVar36;
  }
  pSVar1 = (__this->fields)._cookerSellList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181dcce79;
  fStack_170 = 0.0;
  fStack_16c = (float)(pSVar1->fields)._version;
  local_168 = 0;
  lStack_120 = (ulonglong)(uint)fStack_16c << 0x20;
  local_118 = 0;
  local_178 = pSVar1;
  local_128 = pSVar1;
  while( true ) {
    cVar14 = FUN_180c27ae0(&local_128,
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
    ;
    lVar30 = local_118;
    if (cVar14 == '\0') break;
    if (local_118 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc8b0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
      if (pcVar17 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cc8b0 = pcVar17;
    }
    cVar14 = (*DAT_1826cc8b0)(lVar30);
    if (cVar14 != '\0') {
      uVar18 = UnityEngine_Object__get_name(lVar30,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar15 = System_Convert__ToInt32(uVar18,0);
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar2 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pRVar2->fields).cookerBuilds;
      if (pSVar3 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar3->fields)._size <= uVar15) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar15];
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar4,0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_188.x = 0.0;
      local_188.y = 0.0;
      local_188.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cade8 = pcVar17;
      }
      (*DAT_1826cade8)(lVar19,&local_188);
      fVar37 = local_188.z;
      local_138.x = local_188.x;
      local_138.y = local_188.y + fVar38;
      lVar30 = UnityEngine_GameObject__get_transform(lVar30,0);
      local_148.x = local_138.x;
      local_148.y = local_138.y;
      local_148.z = fVar37;
      pUVar20 = RestaurantUIPanel__WorldToUILocal
                          (&local_108,__this,(UnityEngine_Vector3_o *)&local_148,(MethodInfo *)0x0);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_158.x = (pUVar20->fields).x;
      local_158.y = (pUVar20->fields).y;
      local_158.z = (pUVar20->fields).z;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826ca9c0 = pcVar17;
      }
      (*DAT_1826ca9c0)(lVar30,&local_158);
    }
  }
  iVar36 = iVar35 + 1;
  local_160[(longlong)iVar35 + 1] = 0x64f;
  if (((iVar36 != -1) && (local_160[iVar36] == 0x64f)) && (-1 < iVar36)) {
    iVar36 = iVar35;
  }
  pSVar1 = (__this->fields)._backmanSellList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181dcce79;
  fStack_170 = 0.0;
  fStack_16c = (float)(pSVar1->fields)._version;
  local_168 = 0;
  lStack_120 = (ulonglong)(uint)fStack_16c << 0x20;
  local_118 = 0;
  local_178 = pSVar1;
  local_128 = pSVar1;
  while( true ) {
    cVar14 = FUN_180c27ae0(&local_128,
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
    ;
    lVar30 = local_118;
    if (cVar14 == '\0') break;
    if (local_118 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cc8b0 == (code *)0x0) {
      pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
      if (pcVar17 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cc8b0 = pcVar17;
    }
    cVar14 = (*DAT_1826cc8b0)(lVar30);
    if (cVar14 != '\0') {
      uVar18 = UnityEngine_Object__get_name(lVar30,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar15 = System_Convert__ToInt32(uVar18,0);
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar2 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pRVar2->fields).backmanBuilds;
      if (pSVar3 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar3->fields)._size <= uVar15) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar15];
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar4,0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_188.x = 0.0;
      local_188.y = 0.0;
      local_188.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cade8 = pcVar17;
      }
      (*DAT_1826cade8)(lVar19,&local_188);
      fVar37 = local_188.z;
      local_138.x = local_188.x;
      local_138.y = local_188.y + fVar38;
      lVar30 = UnityEngine_GameObject__get_transform(lVar30,0);
      local_148.x = local_138.x;
      local_148.y = local_138.y;
      local_148.z = fVar37;
      pUVar20 = RestaurantUIPanel__WorldToUILocal
                          (&local_108,__this,(UnityEngine_Vector3_o *)&local_148,(MethodInfo *)0x0);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_158.x = (pUVar20->fields).x;
      local_158.y = (pUVar20->fields).y;
      local_158.z = (pUVar20->fields).z;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826ca9c0 = pcVar17;
      }
      (*DAT_1826ca9c0)(lVar30,&local_158);
    }
  }
  iVar35 = iVar36 + 1;
  local_160[(longlong)iVar36 + 1] = 0x6d7;
  plVar22 = (longlong *)0x0;
  if (((iVar35 != -1) && (local_160[iVar35] == 0x6d7)) && (-1 < iVar35)) {
    iVar35 = iVar36;
  }
  pSVar1 = (__this->fields)._qiecaiSellList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181dcce79;
  fStack_170 = 0.0;
  fStack_16c = (float)(pSVar1->fields)._version;
  local_168 = 0;
  lStack_120 = (ulonglong)(uint)fStack_16c << 0x20;
  local_118 = 0;
  local_178 = pSVar1;
  local_128 = pSVar1;
  while( true ) {
    cVar14 = FUN_180c27ae0(&local_128,
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
    ;
    lVar30 = local_118;
    if (cVar14 == '\0') break;
    if (local_118 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar14 = UnityEngine_GameObject__get_activeInHierarchy(local_118,0);
    if (cVar14 != '\0') {
      uVar18 = UnityEngine_Object__get_name(lVar30,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar16 = System_Convert__ToInt32(uVar18,0);
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar2 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pRVar2->fields).qiecaiBuilds;
      if (pSVar3 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = FUN_180002a10(pSVar3,uVar16);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar19,0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar31 = (undefined8 *)UnityEngine_Transform__get_position(&local_108,lVar19,0);
      fVar37 = *(float *)(puVar31 + 1);
      local_138.x = (float)*puVar31;
      local_138.y = (float)((ulonglong)*puVar31 >> 0x20) + _DAT_182366004;
      lVar30 = UnityEngine_GameObject__get_transform(lVar30,0);
      local_148.x = local_138.x;
      local_148.y = local_138.y;
      local_148.z = fVar37;
      pUVar20 = RestaurantUIPanel__WorldToUILocal
                          ((UnityEngine_Vector3_o *)&local_188,__this,
                           (UnityEngine_Vector3_o *)&local_148,(MethodInfo *)0x0);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_158.x = (pUVar20->fields).x;
      local_158.y = (pUVar20->fields).y;
      local_158.z = (pUVar20->fields).z;
      UnityEngine_Transform__set_localPosition(lVar30,&local_158);
    }
  }
  iVar36 = iVar35 + 1;
  local_160[(longlong)iVar35 + 1] = 0x75f;
  if (((iVar36 != -1) && (local_160[iVar36] == 0x75f)) && (-1 < iVar36)) {
    iVar36 = iVar35;
  }
  pSVar1 = (__this->fields)._iceBoxSellList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_181dcce79;
  fStack_170 = 0.0;
  fStack_16c = (float)(pSVar1->fields)._version;
  local_168 = 0;
  lStack_120 = (ulonglong)(uint)fStack_16c << 0x20;
  local_118 = 0;
  local_178 = pSVar1;
  local_128 = pSVar1;
  while( true ) {
    cVar14 = FUN_180c27ae0(&local_128,
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
    ;
    lVar30 = local_118;
    if (cVar14 == '\0') break;
    if (local_118 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar14 = UnityEngine_GameObject__get_activeInHierarchy(local_118,0);
    if (cVar14 != '\0') {
      uVar18 = UnityEngine_Object__get_name(lVar30,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar16 = System_Convert__ToInt32(uVar18,0);
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if (pRVar2 == (RestaurantGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pRVar2->fields).iceboxBuilds;
      if (pSVar3 == (System_Collections_Generic_List_Transform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = FUN_180002a10(pSVar3,uVar16);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar19,0);
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar31 = (undefined8 *)UnityEngine_Transform__get_position(&local_108,lVar19,0);
      fVar37 = *(float *)(puVar31 + 1);
      local_138.x = (float)*puVar31;
      local_138.y = (float)((ulonglong)*puVar31 >> 0x20) + fVar38;
      lVar30 = UnityEngine_GameObject__get_transform(lVar30,0);
      local_148.x = local_138.x;
      local_148.y = local_138.y;
      local_148.z = fVar37;
      pUVar20 = RestaurantUIPanel__WorldToUILocal
                          ((UnityEngine_Vector3_o *)&local_188,__this,
                           (UnityEngine_Vector3_o *)&local_148,(MethodInfo *)0x0);
      if (lVar30 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_158.x = (pUVar20->fields).x;
      local_158.y = (pUVar20->fields).y;
      local_158.z = (pUVar20->fields).z;
      UnityEngine_Transform__set_localPosition(lVar30,&local_158);
    }
  }
  local_160[(longlong)iVar36 + 1] = 0x7e7;
  if ((*local_f8 != (RestaurantSystem_o *)0x0) && (((*local_f8)->fields).isFirstInGuide != false)) {
    fVar37 = (float)UnityEngine_Input__GetAxis(STR_Horizontal_26f4fb8,0);
    fVar38 = (float)UnityEngine_Input__GetAxis(STR_Vertical_26f5448,0);
    if (((fVar37 == 0.0) && (fVar38 == 0.0)) || ((__this->fields)._guideStep != 1)) {
      uVar16 = DAT_182365e44;
    }
    else {
      lVar30 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass135_0_TypeInfo);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar7 = (pFVar6->fields).m_AudioManager, pFVar7 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_181dcce79;
      FrameWork_AudioManager__PlaySound(pFVar7,STR_getstar_01_2704e60,(MethodInfo *)0x0);
      (__this->fields)._guideStep = 2;
      pUVar8 = (__this->fields).guidSetp1;
      if ((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
         (uVar18 = UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar8,Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__),
         lVar30 == 0)) goto LAB_181dcce79;
      *(undefined8 *)(lVar30 + 0x10) = uVar18;
      lVar19 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
      puVar31 = Method_RestaurantUIPanel_<>c__DisplayClass135_0_<Update>b__0__;
      *(undefined8 *)(lVar19 + 0x10) =
           *Method_RestaurantUIPanel_<>c__DisplayClass135_0_<Update>b__0__;
      *(undefined8 **)(lVar19 + 0x28) = puVar31;
      *(longlong *)(lVar19 + 0x20) = lVar30;
      lVar21 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
      puVar31 = Method_RestaurantUIPanel_<>c__DisplayClass135_0_<Update>b__1__;
      *(undefined8 *)(lVar21 + 0x10) =
           *Method_RestaurantUIPanel_<>c__DisplayClass135_0_<Update>b__1__;
      *(undefined8 **)(lVar21 + 0x28) = puVar31;
      *(longlong *)(lVar21 + 0x20) = lVar30;
      if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar16 = DAT_182365e44;
      lVar30 = DG_Tweening_DOTween__To(lVar19,lVar21,0,DAT_182365e44,0);
      if (((lVar30 == 0) || (*(char *)(lVar30 + 0xe8) == '\0')) ||
         (*(char *)(lVar30 + 0x100) != '\0')) {
        if (lVar30 == 0) goto LAB_181dcd39f;
      }
      else {
        *(undefined1 *)(lVar30 + 0x9c) = 1;
      }
      uVar18 = *(undefined8 *)(lVar30 + 0x80);
      lVar19 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar31 = Method_RestaurantUIPanel_<Update>b__135_2__;
      *(undefined8 *)(lVar19 + 0x10) = *Method_RestaurantUIPanel_<Update>b__135_2__;
      *(undefined8 **)(lVar19 + 0x28) = puVar31;
      *(RestaurantUIPanel_o **)(lVar19 + 0x20) = __this;
      plVar32 = (longlong *)System_Delegate__Combine(uVar18,lVar19);
      plVar28 = (longlong *)0x0;
      if (plVar32 != (longlong *)0x0) {
        if ((DG_Tweening_TweenCallback_c *)*plVar32 == DG_Tweening_TweenCallback_TypeInfo) {
          plVar28 = plVar32;
        }
        if (plVar28 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90();
        }
      }
      *(longlong **)(lVar30 + 0x80) = plVar28;
    }
    fVar37 = (float)UnityEngine_Input__GetAxis(STR_Mouse_ScrollWheel_26f5710,0);
    if ((fVar37 != 0.0) && ((__this->fields)._guideStep == 2)) {
      lVar30 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass135_1_TypeInfo);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar7 = (pFVar6->fields).m_AudioManager, pFVar7 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__PlaySound(pFVar7,STR_getstar_02_2704c88,(MethodInfo *)0x0);
        (__this->fields)._guideStep = 3;
        pUVar8 = (__this->fields).guidSetp2;
        if ((pUVar8 != (UnityEngine_GameObject_o *)0x0) &&
           (uVar18 = UnityEngine_GameObject__GetComponent<Renderer>
                               (pUVar8,Method_UnityEngine_GameObject_GetComponent<CanvasGroup>__),
           lVar30 != 0)) {
          *(undefined8 *)(lVar30 + 0x10) = uVar18;
          lVar19 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
          puVar31 = Method_RestaurantUIPanel_<>c__DisplayClass135_1_<Update>b__3__;
          *(undefined8 *)(lVar19 + 0x10) =
               *Method_RestaurantUIPanel_<>c__DisplayClass135_1_<Update>b__3__;
          *(undefined8 **)(lVar19 + 0x28) = puVar31;
          *(longlong *)(lVar19 + 0x20) = lVar30;
          lVar21 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
          puVar31 = Method_RestaurantUIPanel_<>c__DisplayClass135_1_<Update>b__4__;
          *(undefined8 *)(lVar21 + 0x10) =
               *Method_RestaurantUIPanel_<>c__DisplayClass135_1_<Update>b__4__;
          *(undefined8 **)(lVar21 + 0x28) = puVar31;
          *(longlong *)(lVar21 + 0x20) = lVar30;
          if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar30 = DG_Tweening_DOTween__To(lVar19,lVar21,0,uVar16,0);
          if (((lVar30 == 0) || (*(char *)(lVar30 + 0xe8) == '\0')) ||
             (*(char *)(lVar30 + 0x100) != '\0')) {
            if (lVar30 == 0) goto LAB_181dcd39f;
          }
          else {
            *(undefined1 *)(lVar30 + 0x9c) = 1;
          }
          uVar18 = *(undefined8 *)(lVar30 + 0x80);
          lVar19 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
          puVar31 = Method_RestaurantUIPanel_<Update>b__135_5__;
          *(undefined8 *)(lVar19 + 0x10) = *Method_RestaurantUIPanel_<Update>b__135_5__;
          *(undefined8 **)(lVar19 + 0x28) = puVar31;
          *(RestaurantUIPanel_o **)(lVar19 + 0x20) = __this;
          plVar28 = (longlong *)System_Delegate__Combine(uVar18,lVar19,0);
          if (plVar28 != (longlong *)0x0) {
            if ((DG_Tweening_TweenCallback_c *)*plVar28 == DG_Tweening_TweenCallback_TypeInfo) {
              plVar22 = plVar28;
            }
            if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90(plVar28);
            }
          }
          *(longlong **)(lVar30 + 0x80) = plVar22;
          return;
        }
      }
LAB_181dcd39f:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== RestaurantUIPanel$$OnEsc @ 181dcd3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__OnEsc(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantMenu_o *pRVar1;
  RestaurantWareHouse_o *pRVar2;
  RestaurantEmploye_o *pRVar3;
  RestaurantResult_o *pRVar4;
  RestaurantGameManager_o *pRVar5;
  RestaurantUIPanel_o *__this_00;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  pRVar1 = (__this->fields).restaurantMenu;
  if (pRVar1 != (RestaurantMenu_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(pRVar1);
    if (lVar8 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cc9b8 = pcVar7;
      }
      cVar6 = (*DAT_1826cc9b8)(lVar8);
      if (cVar6 != '\0') {
        pRVar1 = (__this->fields).restaurantMenu;
        if (pRVar1 == (RestaurantMenu_o *)0x0) goto LAB_181dcd725;
        RestaurantMenu__Hide(pRVar1,(MethodInfo *)0x0);
      }
      pRVar2 = (__this->fields).restaurantWareHouse;
      if (pRVar2 != (RestaurantWareHouse_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(pRVar2);
        if (lVar8 != 0) {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cc9b8 = pcVar7;
          }
          cVar6 = (*DAT_1826cc9b8)(lVar8);
          if (cVar6 != '\0') {
            pRVar2 = (__this->fields).restaurantWareHouse;
            if (pRVar2 == (RestaurantWareHouse_o *)0x0) goto LAB_181dcd725;
            RestaurantWareHouse__Hide(pRVar2,(MethodInfo *)0x0);
          }
          pRVar3 = (__this->fields).restaurantEmploye;
          if (pRVar3 != (RestaurantEmploye_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            lVar8 = (*DAT_1826cda70)(pRVar3);
            if (lVar8 != 0) {
              if (DAT_1826cc9b8 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cc9b8 = pcVar7;
              }
              cVar6 = (*DAT_1826cc9b8)(lVar8);
              if (cVar6 != '\0') {
                pRVar3 = (__this->fields).restaurantEmploye;
                if (pRVar3 == (RestaurantEmploye_o *)0x0) goto LAB_181dcd725;
                RestaurantEmploye__Hide(pRVar3,(MethodInfo *)0x0);
              }
              pRVar4 = (__this->fields).restaurantResult;
              if (pRVar4 != (RestaurantResult_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cda70 = pcVar7;
                }
                lVar8 = (*DAT_1826cda70)(pRVar4);
                if (lVar8 != 0) {
                  if (DAT_1826cc9b8 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cc9b8 = pcVar7;
                  }
                  cVar6 = (*DAT_1826cc9b8)(lVar8);
                  if (cVar6 == '\0') {
                    return;
                  }
                  pRVar4 = (__this->fields).restaurantResult;
                  if (pRVar4 != (RestaurantResult_o *)0x0) {
                    if (DAT_1826c3024 == '\0') {
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f488 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f48c +
                                     DAT_1826bf490));
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c3024 = '\x01';
                    }
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar7 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cda70 = pcVar7;
                    }
                    lVar8 = (*DAT_1826cda70)(pRVar4);
                    if (lVar8 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar7 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826ccce0 = pcVar7;
                      }
                      (*DAT_1826ccce0)(lVar8,0);
                      pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
                      if (pRVar5 != (RestaurantGameManager_o *)0x0) {
                        RestaurantGameManager__SetCameraFollowEnable(pRVar5,true,(MethodInfo *)0x0);
                        pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
                        if ((pRVar5 != (RestaurantGameManager_o *)0x0) &&
                           (__this_00 = (pRVar5->fields)._ui,
                           __this_00 != (RestaurantUIPanel_o *)0x0)) {
                          RestaurantUIPanel__CheckBadMood(__this_00,(MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181dcd725:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$.ctor @ 181dcd800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel___ctor(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b50 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f8b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b50 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._tableStateList = pSVar4;
  (__this->fields)._lastTimeScale = 1.0;
  pSVar4 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._tableBuildList = pSVar4;
  pSVar4 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._cookerBuildList = pSVar4;
  pSVar4 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._backmanBuildList = pSVar4;
  pSVar4 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._qiecaiBuildList = pSVar4;
  pSVar4 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._iceBoxBuildList = pSVar4;
  pSVar4 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._cookerSellList = pSVar4;
  pSVar4 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._backmanSellList = pSVar4;
  pSVar4 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._qiecaiSellList = pSVar4;
  pSVar4 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._iceBoxSellList = pSVar4;
  fVar3 = _UNK_18236750c;
  fVar2 = _UNK_182367508;
  fVar1 = _UNK_182367504;
  (__this->fields)._buildColorOn.fields.r = _DAT_182367500;
  (__this->fields)._buildColorOn.fields.g = fVar1;
  (__this->fields)._buildColorOn.fields.b = fVar2;
  (__this->fields)._buildColorOn.fields.a = fVar3;
  fVar3 = _UNK_18236739c;
  fVar2 = _UNK_182367398;
  fVar1 = _UNK_182367394;
  (__this->fields)._buildColorOut.fields.r = _DAT_182367390;
  (__this->fields)._buildColorOut.fields.g = fVar1;
  (__this->fields)._buildColorOut.fields.b = fVar2;
  (__this->fields)._buildColorOut.fields.a = fVar3;
  (__this->fields)._guideStep = 1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RestaurantUIPanel$$<ShowPanel>b__79_0 @ 181dcda20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<ShowPanel>b__79_0(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).popularyTip;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181dcda60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,1);
  return;
}


// ==== RestaurantUIPanel$$<ShowPanel>b__79_1 @ 181dcda80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<ShowPanel>b__79_1(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).popularyTip;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181dcdac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== RestaurantUIPanel$$<ShowGuide>b__95_2 @ 181dcdae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<ShowGuide>b__95_2(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  RestaurantSystem_o *pRVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).guidSetp1;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cabe8 = pcVar3;
      }
      lVar4 = (*DAT_1826cabe8)(lVar4);
      if (lVar4 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(lVar4);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          (*DAT_1826ccce0)(lVar4);
          pRVar2 = (__this->fields)._restaurantSys;
          if (pRVar2 != (RestaurantSystem_o *)0x0) {
            (pRVar2->fields).isFirstInGuide = false;
            RestaurantUIPanel__BeGinOpenGuide(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$<OnOpenOrClose>g__closeFun|109_0 @ 181dcdc60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<OnOpenOrClose>g__closeFun_109_0
               (RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  RestaurantResult_o *__this_01;
  RestaurantEvaluation_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_TimerManager_o *__this_02;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  UnityEngine_AudioSource_o *pUVar8;
  RestaurantGameManager_o *pRVar9;
  undefined8 *puVar10;
  char cVar11;
  code *pcVar12;
  longlong lVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  longlong lVar17;
  longlong *plVar18;
  undefined8 uVar19;
  longlong *plVar20;
  
  plVar20 = (longlong *)0x0;
  if (DAT_1826d5b55 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f858 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b55 = '\x01';
  }
  __this_00 = (__this->fields)._restaurantSys;
  if (__this_00 != (RestaurantSystem_o *)0x0) {
    RestaurantSystem__CloseDoor(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).addPopularyGo;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar12 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826ccce0 = pcVar12;
      }
      (*DAT_1826ccce0)(pUVar1);
      if ((__this->fields)._isAddPopulary != false) {
        RestaurantUIPanel__AddPopularyEnd(__this,(MethodInfo *)0x0);
      }
      __this_01 = (__this->fields).restaurantResult;
      if (__this_01 != (RestaurantResult_o *)0x0) {
        RestaurantResult__Show(__this_01,true,(MethodInfo *)0x0);
        pRVar2 = (__this->fields).restaurantEvaluation;
        if (pRVar2 != (RestaurantEvaluation_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar12 == (code *)0x0) {
              uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar19,0);
            }
            DAT_1826cda70 = pcVar12;
          }
          lVar13 = (*DAT_1826cda70)(pRVar2);
          if (lVar13 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar12 == (code *)0x0) {
                uVar19 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar19,0);
              }
              DAT_1826cc9b8 = pcVar12;
            }
            cVar11 = (*DAT_1826cc9b8)(lVar13);
            if (cVar11 == '\0') {
              (__this->fields)._isEvaShow = (__this->fields)._isEvaShow == false;
              pUVar1 = (__this->fields).evaBtnShowObj;
              if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181dce2ca;
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar12 == (code *)0x0) {
                  uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar19,0);
                }
                DAT_1826ccce0 = pcVar12;
              }
              (*DAT_1826ccce0)(pUVar1);
              pRVar2 = (__this->fields).restaurantEvaluation;
              if (pRVar2 == (RestaurantEvaluation_o *)0x0) goto LAB_181dce2ca;
              RestaurantEvaluation__Show(pRVar2,(MethodInfo *)0x0);
              if ((__this->fields)._isBuildTotal != false) {
                RestaurantUIPanel__OnClickBuildTotal(__this,false,(MethodInfo *)0x0);
              }
            }
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (__this_02 = (pFVar3->fields).m_TimerManager,
               __this_02 != (FrameWork_TimerManager_o *)0x0)) {
              FrameWork_TimerManager__RemoveTimer
                        (__this_02,STR_restaurantUiTimeUpdate_270be70,false,(MethodInfo *)0x0);
              pUVar4 = (__this->fields).openState;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar15 != (System_Object_array *)0x0) {
                if ((STR_____270cd28 != (Il2CppObject *)0x0) &&
                   (lVar13 = FUN_18011e180(STR_____270cd28,
                                           (((pSVar15->obj).klass)->_1).element_class), lVar13 == 0)
                   ) {
                  uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                if ((int)pSVar15->max_length == 0) {
                  uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                pSVar15->m_Items[0] = STR_____270cd28;
                if ((pLVar14 != (LanguageTools_o *)0x0) &&
                   (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                   pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,pSVar16);
                  pUVar4 = (__this->fields).openBtnState;
                  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar15 != (System_Object_array *)0x0) {
                    if ((STR____270bd30 != (Il2CppObject *)0x0) &&
                       (lVar13 = FUN_18011e180(STR____270bd30,
                                               (((pSVar15->obj).klass)->_1).element_class),
                       lVar13 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)pSVar15->max_length == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    pSVar15->m_Items[0] = STR____270bd30;
                    if ((pLVar14 != (LanguageTools_o *)0x0) &&
                       (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                       pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                      (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,pSVar16);
                      pUVar5 = (__this->fields).timeScaleTran;
                      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar12 == (code *)0x0) {
                            uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar19,0);
                          }
                          DAT_1826cda70 = pcVar12;
                        }
                        lVar13 = (*DAT_1826cda70)(pUVar5);
                        if (lVar13 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar12 == (code *)0x0) {
                              uVar19 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar19,0);
                            }
                            DAT_1826ccce0 = pcVar12;
                          }
                          (*DAT_1826ccce0)(lVar13,0);
                          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                              (pFVar6 = (pFVar3->fields).m_PlayerManager,
                              pFVar6 != (FrameWork_PlayerManager_o *)0x0)) &&
                             (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 != (PlayerConf_o *)0x0))
                          {
                            if (DAT_182365d18 < (pPVar7->fields).musicVolum) {
                              pUVar8 = (__this->fields).audioSource;
                              if (pUVar8 == (UnityEngine_AudioSource_o *)0x0) goto LAB_181dce2ca;
                              if (DAT_1826d4050 == (code *)0x0) {
                                pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.AudioSource::set_volume(System.Single)"
                                                  );
                                if (pcVar12 == (code *)0x0) {
                                  uVar19 = FUN_180116240(
                                                  "UnityEngine.AudioSource::set_volume(System.Single)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar19,0);
                                }
                                DAT_1826d4050 = pcVar12;
                              }
                              (*DAT_1826d4050)(pUVar8,DAT_182365f50);
                              lVar13 = FUN_18011e230(DG_Tweening_Core_DOGetter<float>_TypeInfo);
                              puVar10 = Method_RestaurantUIPanel_<OnOpenOrClose>b__109_4__;
                              *(undefined8 *)(lVar13 + 0x10) =
                                   *Method_RestaurantUIPanel_<OnOpenOrClose>b__109_4__;
                              *(undefined8 **)(lVar13 + 0x28) = puVar10;
                              *(RestaurantUIPanel_o **)(lVar13 + 0x20) = __this;
                              lVar17 = FUN_18011e230(DG_Tweening_Core_DOSetter<float>_TypeInfo);
                              puVar10 = Method_RestaurantUIPanel_<OnOpenOrClose>b__109_5__;
                              *(undefined8 *)(lVar17 + 0x10) =
                                   *Method_RestaurantUIPanel_<OnOpenOrClose>b__109_5__;
                              *(undefined8 **)(lVar17 + 0x28) = puVar10;
                              *(RestaurantUIPanel_o **)(lVar17 + 0x20) = __this;
                              if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              lVar13 = DG_Tweening_DOTween__To(lVar13,lVar17,0,DAT_1823663e8,0);
                              if (lVar13 == 0) goto LAB_181dce2ca;
                              uVar19 = *(undefined8 *)(lVar13 + 0x80);
                              lVar17 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                              puVar10 = Method_RestaurantUIPanel_<OnOpenOrClose>b__109_6__;
                              *(undefined8 *)(lVar17 + 0x10) =
                                   *Method_RestaurantUIPanel_<OnOpenOrClose>b__109_6__;
                              *(undefined8 **)(lVar17 + 0x28) = puVar10;
                              *(RestaurantUIPanel_o **)(lVar17 + 0x20) = __this;
                              plVar18 = (longlong *)System_Delegate__Combine(uVar19,lVar17);
                              if (plVar18 != (longlong *)0x0) {
                                if ((DG_Tweening_TweenCallback_c *)*plVar18 ==
                                    DG_Tweening_TweenCallback_TypeInfo) {
                                  plVar20 = plVar18;
                                }
                                if (plVar20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bf90(plVar18);
                                }
                              }
                              *(longlong **)(lVar13 + 0x80) = plVar20;
                            }
                            pUVar1 = (__this->fields).openBtnGo;
                            if (((__this->fields)._restaurantSys != (RestaurantSystem_o *)0x0) &&
                               (pUVar1 != (UnityEngine_GameObject_o *)0x0)) {
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar12 == (code *)0x0) {
                                  uVar19 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar19,0);
                                }
                                DAT_1826ccce0 = pcVar12;
                              }
                              (*DAT_1826ccce0)(pUVar1);
                              RestaurantUIPanel__UpdateWaitNumText(__this,(MethodInfo *)0x0);
                              pRVar9 = RestaurantGameManager_TypeInfo->static_fields->SP;
                              if ((pRVar9 != (RestaurantGameManager_o *)0x0) &&
                                 (pUVar1 = (pRVar9->fields).openLight,
                                 pUVar1 != (UnityEngine_GameObject_o *)0x0)) {
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar12 == (code *)0x0) {
                                    uVar19 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar19,0);
                                  }
                                  DAT_1826ccce0 = pcVar12;
                                }
                                (*DAT_1826ccce0)(pUVar1);
                                RestaurantUIPanel__UpdateBottomBtnActive(__this,(MethodInfo *)0x0);
                                RestaurantUIPanel__SetStateText
                                          (__this,STR__270fd88,false,(MethodInfo *)0x0);
                                return;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181dce2ca:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$<OnOpenOrClose>b__109_10 @ 181dce3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float RestaurantUIPanel__<OnOpenOrClose>b__109_10(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  pUVar1 = (__this->fields).audioSource;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4328 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_volume()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AudioSource::get_volume()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4328 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181dce41e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar4 = (float)(*DAT_1826d4328)(pUVar1);
  return fVar4;
}


// ==== RestaurantUIPanel$$<OnOpenOrClose>b__109_11 @ 181dce440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<OnOpenOrClose>b__109_11
               (RestaurantUIPanel_o *__this,float x,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).audioSource;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4050 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_volume(System.Single)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.AudioSource::set_volume(System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4050 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181dce48e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d4050)(pUVar1,x);
  return;
}


// ==== RestaurantUIPanel$$<OnOpenOrClose>b__109_6 @ 181dce4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<OnOpenOrClose>b__109_6(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).audioSource;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000181dce521. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$<OnOpenOrClose>b__109_1 @ 181dce560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<OnOpenOrClose>b__109_1(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantUIPanel__<OnOpenOrClose>g__closeFun_109_0(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$<OnOpenOrClose>g__openFun|109_2 @ 181dce570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<OnOpenOrClose>g__openFun_109_2
               (RestaurantUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  RestaurantSystem_o *pRVar2;
  UnityEngine_GameObject_o *pUVar3;
  RestaurantCooking_o *pRVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_DataManager_o *pFVar6;
  System_Collections_Generic_Dictionary_string__int__o *pSVar7;
  System_Collections_Generic_List_RestaurantCooker__o *pSVar8;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar9;
  System_Collections_Generic_List_int__o *pSVar10;
  UnityEngine_UI_Text_o *pUVar11;
  UnityEngine_Transform_o *pUVar12;
  FrameWork_PlayerManager_o *pFVar13;
  FrameWork_TimerManager_o *__this_00;
  PlayerConf_o *pPVar14;
  UnityEngine_AudioSource_o *pUVar15;
  RestaurantGameManager_o *pRVar16;
  FrameWork_AudioManager_o *__this_01;
  RestaurantCameraFollow_o *pRVar17;
  UnityEngine_Camera_o *pUVar18;
  intptr_t *piVar19;
  undefined8 *puVar20;
  bool bVar21;
  int iVar22;
  code *pcVar23;
  longlong lVar24;
  System_Predicate_RestaurantCooker__o *pSVar25;
  System_Predicate_RestaurantWorker__o *pSVar26;
  longlong lVar27;
  longlong lVar28;
  LanguageTools_o *pLVar29;
  System_Object_array *pSVar30;
  System_String_o *pSVar31;
  FrameWork_TimerCallback_o *pCallback;
  longlong lVar32;
  System_Object_array *pSVar33;
  Il2CppObject *pIVar34;
  undefined8 uVar35;
  FrameWork_UIManager_o *__this_02;
  float fVar36;
  undefined4 local_res8 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826d5b5b == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f860 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f864 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b5b = '\x01';
  }
  pRVar2 = (__this->fields)._restaurantSys;
  if (pRVar2 == (RestaurantSystem_o *)0x0) goto LAB_181dcf7f5;
  if ((pRVar2->fields).isOpenGuide != false) {
    (pRVar2->fields).isOpenGuide = false;
    pUVar3 = (__this->fields).openGuidGo;
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_181dcf7f5;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar23 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826ccce0 = pcVar23;
    }
    (*DAT_1826ccce0)(pUVar3,0);
    pRVar4 = (__this->fields).restaurantCooking;
    if (pRVar4 == (RestaurantCooking_o *)0x0) goto LAB_181dcf7f5;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar23 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826cda70 = pcVar23;
    }
    lVar24 = (*DAT_1826cda70)(pRVar4);
    if (lVar24 == 0) goto LAB_181dcf7f5;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar23 == (code *)0x0) {
        uVar35 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar35,0);
      }
      DAT_1826ccce0 = pcVar23;
    }
    (*DAT_1826ccce0)(lVar24,1);
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar6 = (pFVar5->fields).m_DataManager, pFVar6 == (FrameWork_DataManager_o *)0x0))
  goto LAB_181dcf7f5;
  pSVar7 = (pFVar6->fields).restaurantConfig;
  pRVar2 = (__this->fields)._restaurantSys;
  if (pRVar2 == (RestaurantSystem_o *)0x0) goto LAB_181dcf7f5;
  pSVar8 = (pRVar2->fields).cookerList;
  if ((((RestaurantUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar25 = RestaurantUIPanel_<>c_TypeInfo->static_fields->__9__109_7;
  if (pSVar25 == (System_Predicate_RestaurantCooker__o *)0x0) {
    if ((((RestaurantUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar34 = (Il2CppObject *)RestaurantUIPanel_<>c_TypeInfo->static_fields->__9;
    pSVar25 = (System_Predicate_RestaurantCooker__o *)
              FUN_18011e230(System_Predicate<RestaurantCooker>_TypeInfo);
    piVar19 = Method_RestaurantUIPanel_<>c_<OnOpenOrClose>b__109_7__;
    (pSVar25->fields).super.super.method_ptr =
         *Method_RestaurantUIPanel_<>c_<OnOpenOrClose>b__109_7__;
    (pSVar25->fields).super.super.method = (intptr_t)piVar19;
    (pSVar25->fields).super.super.m_target = pIVar34;
    RestaurantUIPanel_<>c_TypeInfo->static_fields->__9__109_7 = pSVar25;
  }
  if (pSVar8 == (System_Collections_Generic_List_RestaurantCooker__o *)0x0) goto LAB_181dcf7f5;
  lVar24 = System_Collections_Generic_List<ulong>__FindAll
                     (pSVar8,pSVar25,
                      Method_System_Collections_Generic_List<RestaurantCooker>_FindAll__);
  pRVar2 = (__this->fields)._restaurantSys;
  if (pRVar2 == (RestaurantSystem_o *)0x0) goto LAB_181dcf7f5;
  pSVar9 = (pRVar2->fields).backmanList;
  if ((((RestaurantUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar26 = RestaurantUIPanel_<>c_TypeInfo->static_fields->__9__109_8;
  if (pSVar26 == (System_Predicate_RestaurantWorker__o *)0x0) {
    if ((((RestaurantUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar34 = (Il2CppObject *)RestaurantUIPanel_<>c_TypeInfo->static_fields->__9;
    pSVar26 = (System_Predicate_RestaurantWorker__o *)
              FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
    piVar19 = Method_RestaurantUIPanel_<>c_<OnOpenOrClose>b__109_8__;
    (pSVar26->fields).super.super.method_ptr =
         *Method_RestaurantUIPanel_<>c_<OnOpenOrClose>b__109_8__;
    (pSVar26->fields).super.super.method = (intptr_t)piVar19;
    (pSVar26->fields).super.super.m_target = pIVar34;
    RestaurantUIPanel_<>c_TypeInfo->static_fields->__9__109_8 = pSVar26;
  }
  if (pSVar9 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) goto LAB_181dcf7f5;
  lVar27 = System_Collections_Generic_List<ulong>__FindAll
                     (pSVar9,pSVar26,
                      Method_System_Collections_Generic_List<RestaurantWorker>_FindAll__);
  pRVar2 = (__this->fields)._restaurantSys;
  if (pRVar2 == (RestaurantSystem_o *)0x0) goto LAB_181dcf7f5;
  pSVar9 = (pRVar2->fields).qiecaiList;
  if ((((RestaurantUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (RestaurantUIPanel_<>c_TypeInfo->static_fields->__9__109_9 ==
      (System_Predicate_RestaurantWorker__o *)0x0) {
    if ((((RestaurantUIPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantUIPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar34 = (Il2CppObject *)RestaurantUIPanel_<>c_TypeInfo->static_fields->__9;
    pSVar26 = (System_Predicate_RestaurantWorker__o *)
              FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
    piVar19 = Method_RestaurantUIPanel_<>c_<OnOpenOrClose>b__109_9__;
    (pSVar26->fields).super.super.method_ptr =
         *Method_RestaurantUIPanel_<>c_<OnOpenOrClose>b__109_9__;
    (pSVar26->fields).super.super.method = (intptr_t)piVar19;
    (pSVar26->fields).super.super.m_target = pIVar34;
    RestaurantUIPanel_<>c_TypeInfo->static_fields->__9__109_9 = pSVar26;
  }
  if (pSVar9 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) goto LAB_181dcf7f5;
  lVar28 = System_Collections_Generic_List<ulong>__FindAll(pSVar9);
  pRVar2 = (__this->fields)._restaurantSys;
  if (pRVar2 == (RestaurantSystem_o *)0x0) goto LAB_181dcf7f5;
  if ((pRVar2->fields).haveOpenToday == false) {
    iVar1 = (pRVar2->fields).hour;
    if (pSVar7 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) goto LAB_181dcf7f5;
    iVar22 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                       (pSVar7,STR_EarlyOpenTime_272a7a8,
                        Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
    if (iVar1 < iVar22) {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_181dcf7f5;
      __this_02 = (pFVar5->fields).m_UIManager;
      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar33 == (System_Object_array *)0x0) goto LAB_181dcf7f5;
      if ((STR__0_____2726f48 != (Il2CppObject *)0x0) &&
         (lVar24 = FUN_18011e180(STR__0_____2726f48,(((pSVar33->obj).klass)->_1).element_class),
         lVar24 == 0)) {
        uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      if ((int)pSVar33->max_length == 0) {
        uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      pSVar33->m_Items[0] = STR__0_____2726f48;
      local_res8[0] =
           System_Collections_Generic_Dictionary<object,_int>__get_Item
                     (pSVar7,STR_EarlyOpenTime_272a7a8);
      pIVar34 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if ((pIVar34 != (Il2CppObject *)0x0) &&
         (lVar24 = FUN_18011e180(pIVar34,(((pSVar33->obj).klass)->_1).element_class), lVar24 == 0))
      {
        uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      if ((uint)pSVar33->max_length < 2) {
        uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      pSVar33->m_Items[1] = pIVar34;
      if ((pLVar29 == (LanguageTools_o *)0x0) ||
         (pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar33,(MethodInfo *)0x0),
         pSVar30 == (System_Object_array *)0x0)) goto LAB_181dcf7f5;
      if ((pSVar31 != (System_String_o *)0x0) &&
         (lVar24 = FUN_18011e180(pSVar31,(((pSVar30->obj).klass)->_1).element_class), lVar24 == 0))
      {
        uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      if ((int)pSVar30->max_length == 0) {
        uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
    }
    else {
      pRVar2 = (__this->fields)._restaurantSys;
      if (pRVar2 == (RestaurantSystem_o *)0x0) goto LAB_181dcf7f5;
      iVar1 = (pRVar2->fields).hour;
      iVar22 = System_Collections_Generic_Dictionary<object,_int>__get_Item(pSVar7);
      if (iVar1 < iVar22) {
        if (lVar24 == 0) goto LAB_181dcf7f5;
        if (0 < *(int *)(lVar24 + 0x18)) {
          if (lVar27 == 0) goto LAB_181dcf7f5;
          if (0 < *(int *)(lVar27 + 0x18)) {
            if (lVar28 == 0) goto LAB_181dcf7f5;
            if (0 < *(int *)(lVar28 + 0x18)) {
              pRVar2 = (__this->fields)._restaurantSys;
              if ((pRVar2 == (RestaurantSystem_o *)0x0) ||
                 (pSVar9 = (pRVar2->fields).waiterList,
                 pSVar9 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0))
              goto LAB_181dcf7f5;
              if (0 < (pSVar9->fields)._size) {
                bVar21 = RestaurantSystem__IsWarehouseEmpty(pRVar2,(MethodInfo *)0x0);
                if (bVar21) {
                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_181dcf7f5;
                  __this_02 = (pFVar5->fields).m_UIManager;
                  pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar33 == (System_Object_array *)0x0) goto LAB_181dcf7f5;
                  if ((STR______271d9a0 != (Il2CppObject *)0x0) &&
                     (lVar24 = FUN_18011e180(STR______271d9a0,
                                             (((pSVar33->obj).klass)->_1).element_class),
                     lVar24 == 0)) {
                    uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar35,0);
                  }
                  if ((int)pSVar33->max_length == 0) {
                    uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar35,0);
                  }
                  pSVar33->m_Items[0] = STR______271d9a0;
                  if ((pLVar29 == (LanguageTools_o *)0x0) ||
                     (pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar33,(MethodInfo *)0x0),
                     pSVar30 == (System_Object_array *)0x0)) goto LAB_181dcf7f5;
                  if ((pSVar31 != (System_String_o *)0x0) &&
                     (lVar24 = FUN_18011e180(pSVar31,(((pSVar30->obj).klass)->_1).element_class),
                     lVar24 == 0)) {
                    uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar35,0);
                  }
                  if ((int)pSVar30->max_length == 0) {
                    uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar35,0);
                  }
                }
                else {
                  pRVar2 = (__this->fields)._restaurantSys;
                  if ((pRVar2 == (RestaurantSystem_o *)0x0) ||
                     (pSVar10 = (pRVar2->fields).curMenuList,
                     pSVar10 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_181dcf7f5;
                  if ((pSVar10->fields)._size != 0) {
                    lVar24 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass109_0_TypeInfo);
                    pRVar2 = (__this->fields)._restaurantSys;
                    if (pRVar2 != (RestaurantSystem_o *)0x0) {
                      RestaurantSystem__OpenDoor(pRVar2,(MethodInfo *)0x0);
                      pUVar11 = (__this->fields).openState;
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar30 != (System_Object_array *)0x0) {
                        if ((STR_____270bef0 != (Il2CppObject *)0x0) &&
                           (lVar27 = FUN_18011e180(STR_____270bef0,
                                                   (((pSVar30->obj).klass)->_1).element_class),
                           lVar27 == 0)) {
                          uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar35,0);
                        }
                        if ((int)pSVar30->max_length == 0) {
                          uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar35,0);
                        }
                        pSVar30->m_Items[0] = STR_____270bef0;
                        if ((pLVar29 != (LanguageTools_o *)0x0) &&
                           (pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar30,(MethodInfo *)0x0),
                           pUVar11 != (UnityEngine_UI_Text_o *)0x0)) {
                          (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11,pSVar31);
                          pUVar11 = (__this->fields).openBtnState;
                          pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar30 != (System_Object_array *)0x0) {
                            if ((STR____270bd90 != (Il2CppObject *)0x0) &&
                               (lVar27 = FUN_18011e180(STR____270bd90,
                                                       (((pSVar30->obj).klass)->_1).element_class),
                               lVar27 == 0)) {
                              uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar35,0);
                            }
                            if ((int)pSVar30->max_length == 0) {
                              uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar35,0);
                            }
                            pSVar30->m_Items[0] = STR____270bd90;
                            if ((pLVar29 != (LanguageTools_o *)0x0) &&
                               (pSVar31 = LanguageTools__GetLanguage
                                                    (pLVar29,pSVar30,(MethodInfo *)0x0),
                               pUVar11 != (UnityEngine_UI_Text_o *)0x0)) {
                              (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar11,pSVar31,
                                         (pUVar11->klass->vtable)._75_set_text.method);
                              pUVar12 = (__this->fields).timeScaleTran;
                              if ((pUVar12 != (UnityEngine_Transform_o *)0x0) &&
                                 (lVar27 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                     (pUVar12,0), lVar27 != 0)) {
                                UnityEngine_GameObject__SetActive(lVar27,1,0);
                                pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                    (pFVar13 = (pFVar5->fields).m_PlayerManager,
                                    pFVar13 != (FrameWork_PlayerManager_o *)0x0)) &&
                                   (pRVar2 = (pFVar13->fields).restaurantSystem,
                                   pRVar2 != (RestaurantSystem_o *)0x0)) {
                                  if (DAT_1826c2fd8 == '\0') {
                                    local_58 = 0;
                                    local_50 = 0;
                                    local_48 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x3f600 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x3f604 + DAT_1826bf490),&local_58);
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826c2fd8 = '\x01';
                                  }
                                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                    __this_00 = (pFVar5->fields).m_TimerManager;
                                    pCallback = (FrameWork_TimerCallback_o *)
                                                FUN_18011e230(FrameWork_TimerCallback_TypeInfo);
                                    piVar19 = Method_RestaurantSystem_TimeUpdate__;
                                    (pCallback->fields).super.super.method_ptr =
                                         *Method_RestaurantSystem_TimeUpdate__;
                                    (pCallback->fields).super.super.method = (intptr_t)piVar19;
                                    (pCallback->fields).super.super.m_target =
                                         (Il2CppObject *)pRVar2;
                                    fVar36 = DAT_182365f50;
                                    if (__this_00 != (FrameWork_TimerManager_o *)0x0) {
                                      FrameWork_TimerManager__AddTimer
                                                (__this_00,STR_restaurantTime_26d6568,DAT_182365f50,
                                                 pCallback,false,-1,true,(MethodInfo *)0x0);
                                      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                          (pFVar13 = (pFVar5->fields).m_PlayerManager,
                                          pFVar13 != (FrameWork_PlayerManager_o *)0x0)) &&
                                         (pPVar14 = (pFVar13->fields).PlayerConf,
                                         pPVar14 != (PlayerConf_o *)0x0)) {
                                        if (DAT_182365d18 < (pPVar14->fields).musicVolum) {
                                          pUVar15 = (__this->fields).audioSource;
                                          if ((pUVar15 == (UnityEngine_AudioSource_o *)0x0) ||
                                             (lVar27 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pUVar15,0), lVar27 == 0))
                                          goto LAB_181dcf7f5;
                                          UnityEngine_GameObject__SetActive(lVar27,1);
                                          pUVar15 = (__this->fields).audioSource;
                                          if (pUVar15 == (UnityEngine_AudioSource_o *)0x0)
                                          goto LAB_181dcf7f5;
                                          UnityEngine_AudioSource__set_volume(pUVar15,0);
                                          lVar27 = FUN_18011e230(
                                                  DG_Tweening_Core_DOGetter<float>_TypeInfo);
                                          puVar20 = 
                                          Method_RestaurantUIPanel_<OnOpenOrClose>b__109_10__;
                                          *(undefined8 *)(lVar27 + 0x10) =
                                               *Method_RestaurantUIPanel_<OnOpenOrClose>b__109_10__;
                                          *(undefined8 **)(lVar27 + 0x28) = puVar20;
                                          *(RestaurantUIPanel_o **)(lVar27 + 0x20) = __this;
                                          lVar28 = FUN_18011e230(
                                                  DG_Tweening_Core_DOSetter<float>_TypeInfo);
                                          puVar20 = 
                                          Method_RestaurantUIPanel_<OnOpenOrClose>b__109_11__;
                                          *(undefined8 *)(lVar28 + 0x10) =
                                               *Method_RestaurantUIPanel_<OnOpenOrClose>b__109_11__;
                                          *(undefined8 **)(lVar28 + 0x28) = puVar20;
                                          *(RestaurantUIPanel_o **)(lVar28 + 0x20) = __this;
                                          if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) !=
                                               0) && ((DG_Tweening_DOTween_TypeInfo->_2).
                                                      cctor_finished == 0)) {
                                            FUN_180125050();
                                          }
                                          DG_Tweening_DOTween__To
                                                    (lVar27,lVar28,fVar36,DAT_1823663e8,0);
                                        }
                                        pRVar16 = RestaurantGameManager_TypeInfo->static_fields->SP;
                                        if ((pRVar16 != (RestaurantGameManager_o *)0x0) &&
                                           ((pRVar16->fields).openLight !=
                                            (UnityEngine_GameObject_o *)0x0)) {
                                          UnityEngine_GameObject__SetActive();
                                          RestaurantUIPanel__InitAddPopulary
                                                    (__this,(MethodInfo *)0x0);
                                          if ((__this->fields)._isBuildTotal != false) {
                                            RestaurantUIPanel__OnClickBuildTotal
                                                      (__this,false,(MethodInfo *)0x0);
                                          }
                                          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->
                                                   Instance;
                                          if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                             (__this_01 = (pFVar5->fields).m_AudioManager,
                                             __this_01 != (FrameWork_AudioManager_o *)0x0)) {
                                            FrameWork_AudioManager__PlaySound
                                                      (__this_01,STR_UI_chuxiao_2724260,
                                                       (MethodInfo *)0x0);
                                            RestaurantUIPanel__UpdateBottomBtnActive
                                                      (__this,(MethodInfo *)0x0);
                                            if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2)
                                                 != 0) &&
                                               ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished ==
                                                0)) {
                                              FUN_180125050();
                                            }
                                            lVar27 = DG_Tweening_DOTween__Sequence(0);
                                            pRVar16 = RestaurantGameManager_TypeInfo->static_fields
                                                      ->SP;
                                            if (((pRVar16 != (RestaurantGameManager_o *)0x0) &&
                                                (pRVar17 = (pRVar16->fields).cameraFollow,
                                                pRVar17 != (RestaurantCameraFollow_o *)0x0)) &&
                                               (lVar24 != 0)) {
                                              pUVar18 = (pRVar17->fields).camera;
                                              *(UnityEngine_Camera_o **)(lVar24 + 0x10) = pUVar18;
                                              if (pUVar18 != (UnityEngine_Camera_o *)0x0) {
                                                fVar36 = (float)UnityEngine_Camera__get_fieldOfView
                                                                          (pUVar18,0);
                                                lVar28 = FUN_18011e230(
                                                  DG_Tweening_Core_DOGetter<float>_TypeInfo);
                                                puVar20 = 
                                                Method_RestaurantUIPanel_<>c__DisplayClass109_0_<OnOpenOrClose>b__12__
                                                ;
                                                *(undefined8 *)(lVar28 + 0x10) =
                                                     *
                                                  Method_RestaurantUIPanel_<>c__DisplayClass109_0_<OnOpenOrClose>b__12__
                                                ;
                                                *(undefined8 **)(lVar28 + 0x28) = puVar20;
                                                *(longlong *)(lVar28 + 0x20) = lVar24;
                                                lVar32 = FUN_18011e230(
                                                  DG_Tweening_Core_DOSetter<float>_TypeInfo);
                                                puVar20 = 
                                                Method_RestaurantUIPanel_<>c__DisplayClass109_0_<OnOpenOrClose>b__13__
                                                ;
                                                *(undefined8 *)(lVar32 + 0x10) =
                                                     *
                                                  Method_RestaurantUIPanel_<>c__DisplayClass109_0_<OnOpenOrClose>b__13__
                                                ;
                                                *(undefined8 **)(lVar32 + 0x28) = puVar20;
                                                *(longlong *)(lVar32 + 0x20) = lVar24;
                                                lVar28 = DG_Tweening_DOTween__To
                                                                   (lVar28,lVar32,
                                                                    fVar36 + DAT_1823663b4,
                                                                    DAT_182365e44,0);
                                                if ((((lVar27 != 0) &&
                                                     (*(char *)(lVar27 + 0xe8) != '\0')) &&
                                                    ((*(char *)(lVar27 + 0x100) == '\0' &&
                                                     ((lVar28 != 0 &&
                                                      (*(char *)(lVar28 + 0xe8) != '\0')))))) &&
                                                   (*(char *)(lVar28 + 0xe9) == '\0')) {
                                                  DG_Tweening_Sequence__DoInsert
                                                            (lVar27,lVar28,
                                                             *(undefined4 *)(lVar27 + 0xa0),0);
                                                }
                                                lVar28 = FUN_18011e230(
                                                  DG_Tweening_Core_DOGetter<float>_TypeInfo);
                                                puVar20 = 
                                                Method_RestaurantUIPanel_<>c__DisplayClass109_0_<OnOpenOrClose>b__14__
                                                ;
                                                *(undefined8 *)(lVar28 + 0x10) =
                                                     *
                                                  Method_RestaurantUIPanel_<>c__DisplayClass109_0_<OnOpenOrClose>b__14__
                                                ;
                                                *(undefined8 **)(lVar28 + 0x28) = puVar20;
                                                *(longlong *)(lVar28 + 0x20) = lVar24;
                                                lVar32 = FUN_18011e230(
                                                  DG_Tweening_Core_DOSetter<float>_TypeInfo);
                                                puVar20 = 
                                                Method_RestaurantUIPanel_<>c__DisplayClass109_0_<OnOpenOrClose>b__15__
                                                ;
                                                *(undefined8 *)(lVar32 + 0x10) =
                                                     *
                                                  Method_RestaurantUIPanel_<>c__DisplayClass109_0_<OnOpenOrClose>b__15__
                                                ;
                                                *(undefined8 **)(lVar32 + 0x28) = puVar20;
                                                *(longlong *)(lVar32 + 0x20) = lVar24;
                                                lVar24 = DG_Tweening_DOTween__To
                                                                   (lVar28,lVar32,fVar36,
                                                                    DAT_182365e44,0);
                                                if (lVar27 == 0) {
                                                  return;
                                                }
                                                if (*(char *)(lVar27 + 0xe8) == '\0') {
                                                  return;
                                                }
                                                if (*(char *)(lVar27 + 0x100) != '\0') {
                                                  return;
                                                }
                                                if (lVar24 == 0) {
                                                  return;
                                                }
                                                if (*(char *)(lVar24 + 0xe8) == '\0') {
                                                  return;
                                                }
                                                if (*(char *)(lVar24 + 0xe9) == '\0') {
                                                  DG_Tweening_Sequence__DoInsert
                                                            (lVar27,lVar24,
                                                             *(undefined4 *)(lVar27 + 0xa0),0);
                                                  return;
                                                }
                                                return;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    goto LAB_181dcf7f5;
                  }
                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_181dcf7f5;
                  __this_02 = (pFVar5->fields).m_UIManager;
                  pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar33 == (System_Object_array *)0x0) goto LAB_181dcf7f5;
                  if ((STR_______2724ae0 != (Il2CppObject *)0x0) &&
                     (lVar24 = FUN_18011e180(STR_______2724ae0,
                                             (((pSVar33->obj).klass)->_1).element_class),
                     lVar24 == 0)) {
                    uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar35,0);
                  }
                  if ((int)pSVar33->max_length == 0) {
                    uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar35,0);
                  }
                  pSVar33->m_Items[0] = STR_______2724ae0;
                  if ((pLVar29 == (LanguageTools_o *)0x0) ||
                     (pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar33,(MethodInfo *)0x0),
                     pSVar30 == (System_Object_array *)0x0)) goto LAB_181dcf7f5;
                  if ((pSVar31 != (System_String_o *)0x0) &&
                     (lVar24 = FUN_18011e180(pSVar31,(((pSVar30->obj).klass)->_1).element_class),
                     lVar24 == 0)) {
                    uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar35,0);
                  }
                  if ((int)pSVar30->max_length == 0) {
                    uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar35,0);
                  }
                }
                goto LAB_181dcf784;
              }
            }
          }
        }
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_181dcf7f5;
        __this_02 = (pFVar5->fields).m_UIManager;
        pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar33 == (System_Object_array *)0x0) goto LAB_181dcf7f5;
        if ((STR__________272a448 != (Il2CppObject *)0x0) &&
           (lVar24 = FUN_18011e180(STR__________272a448,(((pSVar33->obj).klass)->_1).element_class),
           lVar24 == 0)) {
          uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar35,0);
        }
        if ((int)pSVar33->max_length == 0) {
          uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar35,0);
        }
        pSVar33->m_Items[0] = STR__________272a448;
        if ((pLVar29 == (LanguageTools_o *)0x0) ||
           (pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar33,(MethodInfo *)0x0),
           pSVar30 == (System_Object_array *)0x0)) goto LAB_181dcf7f5;
        if ((pSVar31 != (System_String_o *)0x0) &&
           (lVar24 = FUN_18011e180(pSVar31,(((pSVar30->obj).klass)->_1).element_class), lVar24 == 0)
           ) {
          uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar35,0);
        }
        if ((int)pSVar30->max_length == 0) {
          uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar35,0);
        }
        goto LAB_181dcf784;
      }
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_181dcf7f5;
      __this_02 = (pFVar5->fields).m_UIManager;
      pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar33 == (System_Object_array *)0x0) goto LAB_181dcf7f5;
      if ((STR____0__00_______271c968 != (Il2CppObject *)0x0) &&
         (lVar24 = FUN_18011e180(STR____0__00_______271c968,
                                 (((pSVar33->obj).klass)->_1).element_class), lVar24 == 0)) {
        uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      if ((int)pSVar33->max_length == 0) {
        uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      pSVar33->m_Items[0] = STR____0__00_______271c968;
      local_res8[0] =
           System_Collections_Generic_Dictionary<object,_int>__get_Item
                     (pSVar7,STR_LateCloseTime_2717970);
      pIVar34 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if ((pIVar34 != (Il2CppObject *)0x0) &&
         (lVar24 = FUN_18011e180(pIVar34,(((pSVar33->obj).klass)->_1).element_class), lVar24 == 0))
      {
        uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      if ((uint)pSVar33->max_length < 2) {
        uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      pSVar33->m_Items[1] = pIVar34;
      if ((pLVar29 == (LanguageTools_o *)0x0) ||
         (pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar33,(MethodInfo *)0x0),
         pSVar30 == (System_Object_array *)0x0)) goto LAB_181dcf7f5;
      if ((pSVar31 != (System_String_o *)0x0) &&
         (lVar24 = FUN_18011e180(pSVar31,(((pSVar30->obj).klass)->_1).element_class), lVar24 == 0))
      {
        uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
      if ((int)pSVar30->max_length == 0) {
        uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar35,0);
      }
    }
    pSVar30->m_Items[0] = (Il2CppObject *)pSVar31;
    if (__this_02 == (FrameWork_UIManager_o *)0x0) goto LAB_181dcf7f5;
  }
  else {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_181dcf7f5;
    __this_02 = (pFVar5->fields).m_UIManager;
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar29 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar33 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar33 == (System_Object_array *)0x0) goto LAB_181dcf7f5;
    if ((STR_______2727540 != (Il2CppObject *)0x0) &&
       (lVar24 = FUN_18011e180(STR_______2727540,(((pSVar33->obj).klass)->_1).element_class),
       lVar24 == 0)) {
      uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    if ((int)pSVar33->max_length == 0) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    pSVar33->m_Items[0] = STR_______2727540;
    if ((pLVar29 == (LanguageTools_o *)0x0) ||
       (pSVar31 = LanguageTools__GetLanguage(pLVar29,pSVar33,(MethodInfo *)0x0),
       pSVar30 == (System_Object_array *)0x0)) goto LAB_181dcf7f5;
    if ((pSVar31 != (System_String_o *)0x0) &&
       (lVar24 = FUN_18011e180(pSVar31,(((pSVar30->obj).klass)->_1).element_class), lVar24 == 0)) {
      uVar35 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar35 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar35,0);
    }
LAB_181dcf784:
    pSVar30->m_Items[0] = (Il2CppObject *)pSVar31;
    if (__this_02 == (FrameWork_UIManager_o *)0x0) {
LAB_181dcf7f5:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  FrameWork_UIManager__ShowPanel(__this_02,0xc,true,pSVar30,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$<OnOpenOrClose>b__109_3 @ 181dcf9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<OnOpenOrClose>b__109_3(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantUIPanel__<OnOpenOrClose>g__openFun_109_2(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$<UpdateTime>b__111_0 @ 181dcfa00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<UpdateTime>b__111_0(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *__this_01;
  
  if (DAT_1826d5b6a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f868 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b6a = '\x01';
  }
  __this_00 = (__this->fields)._restaurantSys;
  if (__this_00 != (RestaurantSystem_o *)0x0) {
    RestaurantSystem__StopAllTimer(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_TimerManager, __this_01 != (FrameWork_TimerManager_o *)0x0))
    {
      FrameWork_TimerManager__RemoveTimer
                (__this_01,STR_restaurantUiTimeUpdate_270be70,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$<UpdateTime>b__111_1 @ 181dcfac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<UpdateTime>b__111_1(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantUIPanel__OnOpenOrClose(__this,true,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$<UpdateTime>b__111_2 @ 181dcfad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<UpdateTime>b__111_2(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TimerManager_o *__this_00;
  
  if ((__this->fields)._restaurantSys != (RestaurantSystem_o *)0x0) {
    if (DAT_1826c300c == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f618 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f61c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c300c = '\x01';
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_TimerManager, __this_00 != (FrameWork_TimerManager_o *)0x0))
    {
      FrameWork_TimerManager__RemoveTimer
                (__this_00,STR_restaurantTime_26d6568,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$<CalcCookerBuild>b__118_0 @ 181dcfb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<CalcCookerBuild>b__118_0(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *__this_00;
  
  __this_00 = (__this->fields)._restaurantSys;
  if (__this_00 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantSystem__UpdateCookerBuildNum
            (__this_00,(__this_00->fields).curCookerBuildNum + 1,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$<CalcCookerBuild>b__118_1 @ 181dcfbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<CalcCookerBuild>b__118_1(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *__this_00;
  
  __this_00 = (__this->fields)._restaurantSys;
  if (__this_00 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantSystem__UpdateCookerBuildNum
            (__this_00,(__this_00->fields).curCookerBuildNum + -1,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$<CalcBackmanBuild>b__119_0 @ 181dcfbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<CalcBackmanBuild>b__119_0(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *__this_00;
  
  __this_00 = (__this->fields)._restaurantSys;
  if (__this_00 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantSystem__UpdateBackmanBuildNum
            (__this_00,(__this_00->fields).curBackmanBuildNum + 1,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$<CalcBackmanBuild>b__119_1 @ 181dcfc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<CalcBackmanBuild>b__119_1(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *__this_00;
  
  __this_00 = (__this->fields)._restaurantSys;
  if (__this_00 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantSystem__UpdateBackmanBuildNum
            (__this_00,(__this_00->fields).curBackmanBuildNum + -1,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$<CalcQiecaiBuild>b__120_0 @ 181dcfc40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<CalcQiecaiBuild>b__120_0(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *__this_00;
  
  __this_00 = (__this->fields)._restaurantSys;
  if (__this_00 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantSystem__UpdateQiecaiBuildNum
            (__this_00,(__this_00->fields).curQiecaiBuildNum + 1,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$<CalcQiecaiBuild>b__120_1 @ 181dcfc70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<CalcQiecaiBuild>b__120_1(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *__this_00;
  
  __this_00 = (__this->fields)._restaurantSys;
  if (__this_00 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantSystem__UpdateQiecaiBuildNum
            (__this_00,(__this_00->fields).curQiecaiBuildNum + -1,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$<CalcIceBoxBuild>b__121_0 @ 181dcfca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<CalcIceBoxBuild>b__121_0(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *__this_00;
  
  __this_00 = (__this->fields)._restaurantSys;
  if (__this_00 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantSystem__UpdateIceBoxBuildNum
            (__this_00,(__this_00->fields).curIceBoxBuildNum + 1,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$<CalcIceBoxBuild>b__121_1 @ 181dcfcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<CalcIceBoxBuild>b__121_1(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *__this_00;
  
  __this_00 = (__this->fields)._restaurantSys;
  if (__this_00 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantSystem__UpdateIceBoxBuildNum
            (__this_00,(__this_00->fields).curIceBoxBuildNum + -1,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel$$<Update>b__135_2 @ 181dcfd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<Update>b__135_2(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  RestaurantGameManager_o *pRVar2;
  RestaurantCameraFollow_o *pRVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b28 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f874 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b28 = '\x01';
  }
  pUVar1 = (__this->fields).guidSetp2;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    pUVar1 = (__this->fields).guidSetp1;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pRVar2 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if ((pRVar2 != (RestaurantGameManager_o *)0x0) &&
         (pRVar3 = (pRVar2->fields).cameraFollow, pRVar3 != (RestaurantCameraFollow_o *)0x0)) {
        (pRVar3->fields).canScale = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel$$<Update>b__135_5 @ 181dcfe50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel__<Update>b__135_5(RestaurantUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).guidSetp2;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).guidSetp3;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(pUVar1,1);
      pUVar1 = (__this->fields).guidSetp3Arrow;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826ccce0 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x000181dcff12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(pUVar1,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c$$.cctor @ 181dcff60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c___cctor(MethodInfo *method)

{
  RestaurantUIPanel___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b3f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b3f = '\x01';
  }
  pRVar1 = (RestaurantUIPanel___c_o *)FUN_18011e230(RestaurantUIPanel_<>c_TypeInfo);
  RestaurantUIPanel_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== RestaurantUIPanel.<>c__DisplayClass114_0$$<CalcTableBuild1>b__0 @ 181dcffe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass114_0__<CalcTableBuild1>b__0
               (RestaurantUIPanel___c__DisplayClass114_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__int__o *pSVar3;
  RestaurantUIPanel_o *pRVar4;
  RestaurantSystem_o *pRVar5;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar6;
  int32_t iVar7;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  UnityEngine_Events_UnityAction_o *pUVar11;
  undefined8 uVar12;
  int32_t local_res18 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d5b26 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517dc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b26 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar3 = (pFVar2->fields).restaurantConfig,
     pSVar3 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)) goto LAB_181dd0324;
  iVar7 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                    (pSVar3,STR_ExpandPop1_26d6aa0,
                     Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
  pRVar4 = (__this->fields).__4__this;
  if ((pRVar4 == (RestaurantUIPanel_o *)0x0) ||
     (pRVar5 = (pRVar4->fields)._restaurantSys, pRVar5 == (RestaurantSystem_o *)0x0))
  goto LAB_181dd0324;
  if ((pRVar5->fields).totalTableNumSetp1 <= (pRVar5->fields).totalTableNum) {
    iVar7 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                      (pSVar3,STR_ExpandPop2_2736b30);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181dd0324;
  __this_00 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if (pars == (System_Object_array *)0x0) goto LAB_181dd0324;
  if ((STR______0__________________1___2718440 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(STR______0__________________1___2718440,
                            (((pars->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((int)pars->max_length == 0) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pars->m_Items[0] = STR______0__________________1___2718440;
  local_res18[0] = (__this->fields).needMoney;
  pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
  if ((pIVar9 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(pIVar9,(((pars->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((uint)pars->max_length < 2) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pars->m_Items[1] = pIVar9;
  local_res18[0] = iVar7;
  pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
  if ((pIVar9 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(pIVar9,(((pars->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((uint)pars->max_length < 3) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pars->m_Items[2] = pIVar9;
  if ((__this_01 == (LanguageTools_o *)0x0) ||
     (pSVar10 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_181dd0324;
  if ((pSVar10 != (System_String_o *)0x0) &&
     (lVar8 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((int)objs->max_length == 0) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar10;
  pUVar11 = (__this->fields).__9__1;
  if (pUVar11 == (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar11 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar6 = Method_RestaurantUIPanel_<>c__DisplayClass114_0_<CalcTableBuild1>b__1__;
    (pUVar11->fields).super.super.method_ptr =
         *Method_RestaurantUIPanel_<>c__DisplayClass114_0_<CalcTableBuild1>b__1__;
    (pUVar11->fields).super.super.method = (intptr_t)piVar6;
    (pUVar11->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__1 = pUVar11;
    if (pUVar11 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_181dd02b8;
  }
  else {
LAB_181dd02b8:
    lVar8 = FUN_18011e180(pUVar11,(((objs->obj).klass)->_1).element_class);
    if (lVar8 == 0) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar11;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_181dd0324:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c__DisplayClass114_0$$<CalcTableBuild1>b__1 @ 181dd03c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass114_0__<CalcTableBuild1>b__1
               (RestaurantUIPanel___c__DisplayClass114_0_o *__this,MethodInfo *method)

{
  int iVar1;
  RestaurantUIPanel_o *pRVar2;
  RestaurantSystem_o *pRVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  RestaurantGameManager_o *pRVar6;
  UnityEngine_Transform_o *pUVar7;
  System_Collections_Generic_List_Transform__o *pSVar8;
  FrameWork_GameManager_o *pFVar9;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_TimerManager_o *pFVar10;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar11;
  char cVar12;
  int iVar13;
  Il2CppObject *pIVar14;
  code *pcVar15;
  longlong lVar16;
  FrameWork_TimerCallback_o *pFVar17;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar18;
  undefined8 uVar19;
  Il2CppClass *pIVar20;
  
  if (DAT_1826d5b0e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b0e = '\x01';
  }
  pIVar14 = (Il2CppObject *)FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass114_1_TypeInfo);
  pRVar2 = (__this->fields).__4__this;
  if ((pRVar2 == (RestaurantUIPanel_o *)0x0) ||
     (pRVar3 = (pRVar2->fields)._restaurantSys, pRVar3 == (RestaurantSystem_o *)0x0))
  goto LAB_181dd09b6;
  iVar13 = (__this->fields).needMoney;
  iVar1 = (pRVar3->fields)._money;
  if (iVar1 < iVar13) {
    pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar9 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar9->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR________26fb540 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR________26fb540,(((pars->obj).klass)->_1).element_class),
           lVar16 == 0)) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)pars->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pars->m_Items[0] = STR________26fb540;
        if ((__this_02 != (LanguageTools_o *)0x0) &&
           (pSVar18 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar18 != (System_String_o *)0x0) &&
             (lVar16 = FUN_18011e180(pSVar18,(((objs->obj).klass)->_1).element_class), lVar16 == 0))
          {
            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          if ((int)objs->max_length == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar18;
          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_01,0xc,true,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_181dd09b6;
  }
  RestaurantSystem__set_Money(pRVar3,iVar1 - iVar13,(MethodInfo *)0x0);
  lVar16 = Method_System_Collections_Generic_List<GameObject>_Remove__;
  pRVar2 = (__this->fields).__4__this;
  if ((pRVar2 == (RestaurantUIPanel_o *)0x0) ||
     (pSVar4 = (pRVar2->fields)._tableBuildList,
     pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)) goto LAB_181dd09b6;
  iVar13 = (*(code *)**(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_List<GameObject>_Remove__ + 0x18) +
                         0xc0) + 0x110))(pSVar4,(__this->fields).clone);
  if (-1 < iVar13) {
    (*(code *)**(undefined8 **)(*(longlong *)(*(longlong *)(lVar16 + 0x18) + 0xc0) + 0x120))
              (pSVar4,iVar13);
  }
  pUVar5 = (__this->fields).clone;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar5,0);
  if (pIVar14 == (Il2CppObject *)0x0) goto LAB_181dd09b6;
  pIVar14[1].klass = (Il2CppClass *)0x0;
  pRVar2 = (__this->fields).__4__this;
  if ((pRVar2 == (RestaurantUIPanel_o *)0x0) ||
     (pRVar3 = (pRVar2->fields)._restaurantSys, pRVar3 == (RestaurantSystem_o *)0x0))
  goto LAB_181dd09b6;
  iVar13 = (__this->fields).tableNum;
  if (iVar13 == (pRVar3->fields).totalTableNumSetp1) {
    pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if ((pRVar6 == (RestaurantGameManager_o *)0x0) ||
       (pUVar7 = (pRVar6->fields).tableEff1, pUVar7 == (UnityEngine_Transform_o *)0x0))
    goto LAB_181dd09b6;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar15 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cda70 = pcVar15;
    }
    pIVar20 = (Il2CppClass *)(*DAT_1826cda70)(pUVar7);
LAB_181dd05d5:
    pIVar14[1].klass = pIVar20;
  }
  else {
    pIVar20 = (Il2CppClass *)0x0;
    if (iVar13 == (pRVar3->fields).totalTableNumSetp2) {
      pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if ((pRVar6 == (RestaurantGameManager_o *)0x0) ||
         (pUVar7 = (pRVar6->fields).tableEff2, pUVar7 == (UnityEngine_Transform_o *)0x0))
      goto LAB_181dd09b6;
      pIVar20 = (Il2CppClass *)
                UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar7,0);
      goto LAB_181dd05d5;
    }
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar12 = UnityEngine_Object__op_Inequality(pIVar20,0);
  if (cVar12 == '\0') {
    return;
  }
  pRVar2 = (__this->fields).__4__this;
  if ((pRVar2 != (RestaurantUIPanel_o *)0x0) &&
     (pRVar3 = (pRVar2->fields)._restaurantSys, pRVar3 != (RestaurantSystem_o *)0x0)) {
    if ((pRVar3->fields).totalTableNumSetp1 <= (__this->fields).tableNum) {
      pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
      if ((pRVar6 == (RestaurantGameManager_o *)0x0) ||
         (pSVar8 = (pRVar6->fields).tableMasks,
         pSVar8 == (System_Collections_Generic_List_Transform__o *)0x0)) goto LAB_181dd09b6;
      if ((pSVar8->fields)._size == 0) goto LAB_181dd09d3;
      pUVar7 = ((pSVar8->fields)._items)->m_Items[0];
      if ((pUVar7 == (UnityEngine_Transform_o *)0x0) ||
         (lVar16 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                             (pUVar7,0), lVar16 == 0)) goto LAB_181dd09b6;
      UnityEngine_GameObject__SetActive(lVar16,0);
    }
    pRVar2 = (__this->fields).__4__this;
    if ((pRVar2 != (RestaurantUIPanel_o *)0x0) &&
       (pRVar3 = (pRVar2->fields)._restaurantSys, pRVar3 != (RestaurantSystem_o *)0x0)) {
      if ((pRVar3->fields).totalTableNumSetp2 <= (__this->fields).tableNum) {
        pRVar6 = RestaurantGameManager_TypeInfo->static_fields->SP;
        if ((pRVar6 == (RestaurantGameManager_o *)0x0) ||
           (pSVar8 = (pRVar6->fields).tableMasks,
           pSVar8 == (System_Collections_Generic_List_Transform__o *)0x0)) goto LAB_181dd09b6;
        if ((uint)(pSVar8->fields)._size < 2) {
LAB_181dd09d3:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pUVar7 = ((pSVar8->fields)._items)->m_Items[1];
        if ((pUVar7 == (UnityEngine_Transform_o *)0x0) ||
           (lVar16 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (pUVar7,0), lVar16 == 0)) goto LAB_181dd09b6;
        UnityEngine_GameObject__SetActive(lVar16,0);
      }
      if (pIVar14[1].klass != (Il2CppClass *)0x0) {
        UnityEngine_GameObject__SetActive(pIVar14[1].klass,1);
        pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar9 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar9->fields).m_AudioManager,
           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(__this_00,STR_Trimming_2735be0,(MethodInfo *)0x0);
          pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar9 != (FrameWork_GameManager_o *)0x0) {
            pFVar10 = (pFVar9->fields).m_TimerManager;
            pFVar17 = (FrameWork_TimerCallback_o *)FUN_18011e230(FrameWork_TimerCallback_TypeInfo);
            piVar11 = Method_RestaurantUIPanel_<>c__DisplayClass114_1_<CalcTableBuild1>b__2__;
            (pFVar17->fields).super.super.method_ptr =
                 *Method_RestaurantUIPanel_<>c__DisplayClass114_1_<CalcTableBuild1>b__2__;
            (pFVar17->fields).super.super.method = (intptr_t)piVar11;
            (pFVar17->fields).super.super.m_target = pIVar14;
            if (pFVar10 != (FrameWork_TimerManager_o *)0x0) {
              FrameWork_TimerManager__AddTimer
                        (pFVar10,STR_RestaurantUITableEffect_272a068,DAT_18236609c,pFVar17,false,1,
                         false,(MethodInfo *)0x0);
              pSVar18 = STR_RestaurantUITableEffect1_2723808;
              pFVar9 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar9 != (FrameWork_GameManager_o *)0x0) {
                pFVar10 = (pFVar9->fields).m_TimerManager;
                pFVar17 = (__this->fields).__9__3;
                if (pFVar17 == (FrameWork_TimerCallback_o *)0x0) {
                  pFVar17 = (FrameWork_TimerCallback_o *)
                            FUN_18011e230(FrameWork_TimerCallback_TypeInfo);
                  piVar11 = Method_RestaurantUIPanel_<>c__DisplayClass114_0_<CalcTableBuild1>b__3__;
                  (pFVar17->fields).super.super.method_ptr =
                       *Method_RestaurantUIPanel_<>c__DisplayClass114_0_<CalcTableBuild1>b__3__;
                  (pFVar17->fields).super.super.method = (intptr_t)piVar11;
                  (pFVar17->fields).super.super.m_target = (Il2CppObject *)__this;
                  (__this->fields).__9__3 = pFVar17;
                }
                if (pFVar10 != (FrameWork_TimerManager_o *)0x0) {
                  FrameWork_TimerManager__AddTimer
                            (pFVar10,pSVar18,DAT_182365e44,pFVar17,false,1,false,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181dd09b6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c__DisplayClass114_0$$<CalcTableBuild1>b__3 @ 181dd0a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass114_0__<CalcTableBuild1>b__3
               (RestaurantUIPanel___c__DisplayClass114_0_o *__this,MethodInfo *method)

{
  int iVar1;
  RestaurantUIPanel_o *pRVar2;
  RestaurantSystem_o *pRVar3;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar4;
  RestaurantGameManager_o *__this_00;
  RestaurantTableItem_o *__this_01;
  int tableId;
  
  pRVar2 = (__this->fields).__4__this;
  if (pRVar2 != (RestaurantUIPanel_o *)0x0) {
    pRVar3 = (pRVar2->fields)._restaurantSys;
    iVar1 = (__this->fields).tableNum;
    if (pRVar3 != (RestaurantSystem_o *)0x0) {
      if (DAT_1826c3003 == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f658 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3003 = '\x01';
      }
      tableId = (pRVar3->fields).totalTableNum;
      if (tableId < iVar1) {
        do {
          pSVar4 = (pRVar3->fields).tableDic;
          __this_01 = (RestaurantTableItem_o *)FUN_18011e230(RestaurantTableItem_TypeInfo);
          RestaurantTableItem___ctor(__this_01,tableId,false,(MethodInfo *)0x0);
          if (pSVar4 == (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0)
          goto LAB_181dd0b61;
          (*(code *)**(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_Dictionary<int,_RestaurantTableItem>_Add__
                          + 0x18) + 0xc0) + 0x90))(pSVar4);
          tableId = tableId + 1;
        } while (tableId < iVar1);
        (pRVar3->fields).totalTableNum = iVar1;
        __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
        if (__this_00 == (RestaurantGameManager_o *)0x0) goto LAB_181dd0b61;
        RestaurantGameManager__InitTableBuild(__this_00,(MethodInfo *)0x0);
      }
      pRVar2 = (__this->fields).__4__this;
      if (pRVar2 != (RestaurantUIPanel_o *)0x0) {
        RestaurantUIPanel__CalcTableBuild(pRVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_181dd0b61:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c__DisplayClass116_1$$<CalcBuyBuild>b__0 @ 181dd0b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass116_1__<CalcBuyBuild>b__0
               (RestaurantUIPanel___c__DisplayClass116_1_o *__this,MethodInfo *method)

{
  RestaurantUIPanel___c__DisplayClass116_0_o *pRVar1;
  RestaurantUIPanel_o *pRVar2;
  RestaurantSystem_o *__this_00;
  UnityEngine_UI_Button_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar5;
  code *pcVar6;
  UnityEngine_Transform_o *tran;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  UnityEngine_Events_UnityAction_o *pUVar10;
  undefined8 uVar11;
  int32_t local_res8 [2];
  
  if (DAT_1826d5b53 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b53 = '\x01';
  }
  pRVar1 = (__this->fields).CS___8__locals1;
  if ((pRVar1 == (RestaurantUIPanel___c__DisplayClass116_0_o *)0x0) ||
     (pRVar2 = (pRVar1->fields).__4__this, pRVar2 == (RestaurantUIPanel_o *)0x0))
  goto LAB_181dd0e78;
  __this_00 = (pRVar2->fields)._restaurantSys;
  pUVar3 = (__this->fields).btn;
  if (pUVar3 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181dd0e78;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar6 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cdc30 = pcVar6;
  }
  tran = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar3);
  if (__this_00 == (RestaurantSystem_o *)0x0) goto LAB_181dd0e78;
  RestaurantSystem__ButtonClickScale(__this_00,tran,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_181dd0e78;
  __this_01 = (pFVar4->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if (pars == (System_Object_array *)0x0) goto LAB_181dd0e78;
  if ((STR______0____1__27259d8 != (Il2CppObject *)0x0) &&
     (lVar7 = FUN_18011e180(STR______0____1__27259d8,(((pars->obj).klass)->_1).element_class),
     lVar7 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((int)pars->max_length == 0) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  pars->m_Items[0] = STR______0____1__27259d8;
  local_res8[0] = (__this->fields).needMoney;
  pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
  if ((pIVar8 != (Il2CppObject *)0x0) &&
     (lVar7 = FUN_18011e180(pIVar8,(((pars->obj).klass)->_1).element_class), lVar7 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((uint)pars->max_length < 2) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  pars->m_Items[1] = pIVar8;
  pRVar1 = (__this->fields).CS___8__locals1;
  if (pRVar1 == (RestaurantUIPanel___c__DisplayClass116_0_o *)0x0) goto LAB_181dd0e78;
  pSVar9 = (pRVar1->fields).buyName;
  if ((pSVar9 != (System_String_o *)0x0) &&
     (lVar7 = FUN_18011e180(pSVar9,(((pars->obj).klass)->_1).element_class), lVar7 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((uint)pars->max_length < 3) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  pars->m_Items[2] = (Il2CppObject *)pSVar9;
  if ((__this_02 == (LanguageTools_o *)0x0) ||
     (pSVar9 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_181dd0e78;
  if ((pSVar9 != (System_String_o *)0x0) &&
     (lVar7 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar7 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((int)objs->max_length == 0) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar9;
  pUVar10 = (__this->fields).__9__1;
  if (pUVar10 == (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar10 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar5 = Method_RestaurantUIPanel_<>c__DisplayClass116_1_<CalcBuyBuild>b__1__;
    (pUVar10->fields).super.super.method_ptr =
         *Method_RestaurantUIPanel_<>c__DisplayClass116_1_<CalcBuyBuild>b__1__;
    (pUVar10->fields).super.super.method = (intptr_t)piVar5;
    (pUVar10->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__1 = pUVar10;
    if (pUVar10 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_181dd0e11;
  }
  else {
LAB_181dd0e11:
    lVar7 = FUN_18011e180(pUVar10,(((objs->obj).klass)->_1).element_class);
    if (lVar7 == 0) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar10;
  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_01,0xc,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_181dd0e78:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c__DisplayClass116_1$$<CalcBuyBuild>b__1 @ 181dd0f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass116_1__<CalcBuyBuild>b__1
               (RestaurantUIPanel___c__DisplayClass116_1_o *__this,MethodInfo *method)

{
  uint uVar1;
  RestaurantUIPanel___c__DisplayClass116_0_o *pRVar2;
  RestaurantUIPanel_o *pRVar3;
  RestaurantSystem_o *pRVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  undefined8 *puVar7;
  UnityEngine_GameObject_o *pUVar8;
  RestaurantGameManager_o *pRVar9;
  UnityEngine_Transform_o *pUVar10;
  System_Collections_Generic_List_Transform__o *pSVar11;
  FrameWork_UIManager_o *__this_01;
  undefined4 uVar12;
  int iVar13;
  longlong lVar14;
  code *pcVar15;
  longlong lVar16;
  undefined8 uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong *plVar20;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar21;
  longlong *plVar22;
  undefined4 uVar23;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  plVar22 = (longlong *)0x0;
  if (DAT_1826d5b1f == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b1f = '\x01';
  }
  pRVar2 = (__this->fields).CS___8__locals1;
  if (((pRVar2 != (RestaurantUIPanel___c__DisplayClass116_0_o *)0x0) &&
      (pRVar3 = (pRVar2->fields).__4__this, pRVar3 != (RestaurantUIPanel_o *)0x0)) &&
     (pRVar4 = (pRVar3->fields)._restaurantSys, pRVar4 != (RestaurantSystem_o *)0x0)) {
    if ((pRVar4->fields)._money < (__this->fields).needMoney) {
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar5->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR________26fb540 != (Il2CppObject *)0x0) &&
             (lVar14 = FUN_18011e180(STR________26fb540,(((pars->obj).klass)->_1).element_class),
             lVar14 == 0)) {
            uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if ((int)pars->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pars->m_Items[0] = STR________26fb540;
          if ((__this_02 != (LanguageTools_o *)0x0) &&
             (pSVar21 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar21 != (System_String_o *)0x0) &&
               (lVar14 = FUN_18011e180(pSVar21,(((objs->obj).klass)->_1).element_class), lVar14 == 0
               )) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)objs->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar21;
            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_01,0xc,true,objs,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    else {
      lVar14 = FUN_18011e230(RestaurantUIPanel_<>c__DisplayClass116_2_TypeInfo);
      if (lVar14 != 0) {
        *(RestaurantUIPanel___c__DisplayClass116_1_o **)(lVar14 + 0x18) = __this;
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar5->fields).m_AudioManager,
           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Money_27326b0,(MethodInfo *)0x0);
          pRVar2 = (__this->fields).CS___8__locals1;
          if ((pRVar2 != (RestaurantUIPanel___c__DisplayClass116_0_o *)0x0) &&
             ((pRVar3 = (pRVar2->fields).__4__this, pRVar3 != (RestaurantUIPanel_o *)0x0 &&
              (pRVar4 = (pRVar3->fields)._restaurantSys, pRVar4 != (RestaurantSystem_o *)0x0)))) {
            RestaurantSystem__set_Money
                      (pRVar4,(pRVar4->fields)._money - (__this->fields).needMoney,(MethodInfo *)0x0
                      );
            lVar16 = Method_System_Collections_Generic_List<GameObject>_Remove__;
            pRVar2 = (__this->fields).CS___8__locals1;
            if ((pRVar2 != (RestaurantUIPanel___c__DisplayClass116_0_o *)0x0) &&
               (pSVar6 = (pRVar2->fields).buildList,
               pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
              puVar7 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<GameObject>_Remove__ + 0x18) +
                          0xc0) + 0x110);
              iVar13 = (*(code *)*puVar7)(pSVar6,(__this->fields).clone,puVar7);
              if (-1 < iVar13) {
                puVar7 = *(undefined8 **)
                          (*(longlong *)(*(longlong *)(lVar16 + 0x18) + 0xc0) + 0x120);
                (*(code *)*puVar7)(pSVar6,iVar13,puVar7);
              }
              pUVar8 = (__this->fields).clone;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              UnityEngine_Object__Destroy(pUVar8,0);
              pRVar2 = (__this->fields).CS___8__locals1;
              if (pRVar2 != (RestaurantUIPanel___c__DisplayClass116_0_o *)0x0) {
                pSVar6 = (pRVar2->fields).buildList;
                pRVar3 = (pRVar2->fields).__4__this;
                if (pRVar3 != (RestaurantUIPanel_o *)0x0) {
                  if (pSVar6 == (pRVar3->fields)._cookerBuildList) {
                    uVar23 = DAT_182365fc8;
                  }
                  else if ((pSVar6 == (pRVar3->fields)._backmanBuildList) ||
                          (pSVar6 == (pRVar3->fields)._qiecaiBuildList)) {
                    uVar23 = DAT_182365ff0;
                  }
                  else {
                    uVar23 = 0;
                    if (pSVar6 == (pRVar3->fields)._iceBoxBuildList) {
                      uVar23 = DAT_1823660d0;
                    }
                  }
                  pRVar9 = RestaurantGameManager_TypeInfo->static_fields->SP;
                  if ((pRVar9 != (RestaurantGameManager_o *)0x0) &&
                     (pUVar10 = (pRVar9->fields).buyEff, pUVar10 != (UnityEngine_Transform_o *)0x0))
                  {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar15 == (code *)0x0) {
                        uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar17,0);
                      }
                      DAT_1826cda70 = pcVar15;
                    }
                    lVar16 = (*DAT_1826cda70)(pUVar10);
                    *(longlong *)(lVar14 + 0x10) = lVar16;
                    if (lVar16 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar15 == (code *)0x0) {
                          uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar17,0);
                        }
                        DAT_1826ccce0 = pcVar15;
                      }
                      (*DAT_1826ccce0)(lVar16,1);
                      pRVar2 = (__this->fields).CS___8__locals1;
                      if (pRVar2 != (RestaurantUIPanel___c__DisplayClass116_0_o *)0x0) {
                        pSVar11 = (pRVar2->fields).buildGoList;
                        uVar1 = (pRVar2->fields).curNum;
                        if (pSVar11 != (System_Collections_Generic_List_Transform__o *)0x0) {
                          if ((uint)(pSVar11->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
                            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                          }
                          pUVar10 = ((pSVar11->fields)._items)->m_Items[(int)uVar1];
                          if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                            local_58 = 0;
                            uStack_54 = 0;
                            local_50 = 0;
                            if (DAT_1826cb250 == (code *)0x0) {
                              pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar15 == (code *)0x0) {
                                uVar17 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826cb250 = pcVar15;
                            }
                            (*DAT_1826cb250)(pUVar10,&local_58);
                            uVar12 = local_50;
                            local_48 = CONCAT44(uVar23,local_58);
                            lVar16 = *(longlong *)(lVar14 + 0x10);
                            if (lVar16 != 0) {
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar15 == (code *)0x0) {
                                  uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar17,0);
                                }
                                DAT_1826cbf40 = pcVar15;
                              }
                              lVar16 = (*DAT_1826cbf40)(lVar16);
                              if (lVar16 != 0) {
                                local_40 = CONCAT44(local_40._4_4_,uVar12);
                                if (DAT_1826ca9c0 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar15 == (code *)0x0) {
                                    uVar17 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar17,0);
                                  }
                                  DAT_1826ca9c0 = pcVar15;
                                }
                                (*DAT_1826ca9c0)(lVar16,&local_48);
                                lVar16 = *(longlong *)(lVar14 + 0x10);
                                if (lVar16 != 0) {
                                  if (DAT_1826cbf40 == (code *)0x0) {
                                    pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                    if (pcVar15 == (code *)0x0) {
                                      uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar17,0);
                                    }
                                    DAT_1826cbf40 = pcVar15;
                                  }
                                  uVar17 = (*DAT_1826cbf40)(lVar16);
                                  lVar16 = *(longlong *)(lVar14 + 0x10);
                                  if (lVar16 != 0) {
                                    if (DAT_1826cbf40 == (code *)0x0) {
                                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                      if (pcVar15 == (code *)0x0) {
                                        uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar17,0);
                                      }
                                      DAT_1826cbf40 = pcVar15;
                                    }
                                    lVar16 = (*DAT_1826cbf40)(lVar16);
                                    if (lVar16 != 0) {
                                      local_58 = 0;
                                      uStack_54 = 0;
                                      local_50 = 0;
                                      if (DAT_1826cade8 == (code *)0x0) {
                                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                        if (pcVar15 == (code *)0x0) {
                                          uVar17 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar17,0);
                                        }
                                        DAT_1826cade8 = pcVar15;
                                      }
                                      (*DAT_1826cade8)(lVar16,&local_58);
                                      if (DAT_1826cd3fe == '\0') {
                                        local_48 = 0;
                                        local_40 = 0;
                                        local_38 = 0;
                                        FUN_18011c660(*(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x43758 + DAT_1826bf490),
                                                      *(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x4375c + DAT_1826bf490),&local_48);
                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                        DAT_1826cd3fe = '\x01';
                                      }
                                      lVar16 = FUN_18011e230(
                                                  DG_Tweening_ShortcutExtensions_<>c__DisplayClass33_0_TypeInfo
                                                  );
                                      if (lVar16 != 0) {
                                        *(undefined8 *)(lVar16 + 0x10) = uVar17;
                                        lVar18 = FUN_18011e230(
                                                  DG_Tweening_Core_DOGetter<Vector3>_TypeInfo);
                                        puVar7 = 
                                        Method_DG_Tweening_ShortcutExtensions_<>c__DisplayClass33_0_<DOMoveX>b__0__
                                        ;
                                        *(undefined8 *)(lVar18 + 0x10) =
                                             *
                                             Method_DG_Tweening_ShortcutExtensions_<>c__DisplayClass33_0_<DOMoveX>b__0__
                                        ;
                                        *(undefined8 **)(lVar18 + 0x28) = puVar7;
                                        *(longlong *)(lVar18 + 0x20) = lVar16;
                                        lVar19 = FUN_18011e230(
                                                  DG_Tweening_Core_DOSetter<Vector3>_TypeInfo);
                                        puVar7 = 
                                        Method_DG_Tweening_ShortcutExtensions_<>c__DisplayClass33_0_<DOMoveX>b__1__
                                        ;
                                        *(undefined8 *)(lVar19 + 0x10) =
                                             *
                                             Method_DG_Tweening_ShortcutExtensions_<>c__DisplayClass33_0_<DOMoveX>b__1__
                                        ;
                                        *(undefined8 **)(lVar19 + 0x28) = puVar7;
                                        *(longlong *)(lVar19 + 0x20) = lVar16;
                                        if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0
                                            ) && ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished
                                                  == 0)) {
                                          FUN_180125050();
                                        }
                                        uStack_54 = 0;
                                        local_50 = 0;
                                        lVar18 = DG_Tweening_DOTween__To
                                                           (lVar18,lVar19,&local_58,DAT_182365e44,0)
                                        ;
                                        if ((lVar18 != 0) && (*(char *)(lVar18 + 0xe8) != '\0')) {
                                          *(undefined4 *)(lVar18 + 0x14c) = 2;
                                          *(undefined1 *)(lVar18 + 0x150) = 0;
                                        }
                                        DG_Tweening_TweenSettingsExtensions__SetTarget<object>
                                                  (lVar18,*(undefined8 *)(lVar16 + 0x10),
                                                                                                      
                                                  Method_DG_Tweening_TweenSettingsExtensions_SetTarget<Tweener>__
                                                  );
                                        lVar16 = DG_Tweening_TweenSettingsExtensions__SetUpdate<object>
                                                           (lVar18,1,
                                                  Method_DG_Tweening_TweenSettingsExtensions_SetUpdate<TweenerCore<Vector3,_Vector3,_VectorOptions>>__
                                                  );
                                        if (lVar16 != 0) {
                                          uVar17 = *(undefined8 *)(lVar16 + 0x80);
                                          lVar18 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo)
                                          ;
                                          puVar7 = 
                                          Method_RestaurantUIPanel_<>c__DisplayClass116_2_<CalcBuyBuild>b__2__
                                          ;
                                          *(undefined8 *)(lVar18 + 0x10) =
                                               *
                                               Method_RestaurantUIPanel_<>c__DisplayClass116_2_<CalcBuyBuild>b__2__
                                          ;
                                          *(undefined8 **)(lVar18 + 0x28) = puVar7;
                                          *(longlong *)(lVar18 + 0x20) = lVar14;
                                          plVar20 = (longlong *)
                                                    System_Delegate__Combine(uVar17,lVar18,0);
                                          if (plVar20 != (longlong *)0x0) {
                                            if ((DG_Tweening_TweenCallback_c *)*plVar20 ==
                                                DG_Tweening_TweenCallback_TypeInfo) {
                                              plVar22 = plVar20;
                                            }
                                            if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bf90(plVar20);
                                            }
                                          }
                                          *(longlong **)(lVar16 + 0x80) = plVar22;
                                          return;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c__DisplayClass116_2$$<CalcBuyBuild>b__2 @ 181dd17b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass116_2__<CalcBuyBuild>b__2
               (RestaurantUIPanel___c__DisplayClass116_2_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  RestaurantUIPanel___c__DisplayClass116_1_o *pRVar2;
  RestaurantUIPanel___c__DisplayClass116_0_o *pRVar3;
  FrameWork_TimerCallback_o *pFVar4;
  code *pcVar5;
  undefined8 uVar6;
  
  pUVar1 = (__this->fields).eff;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(pUVar1);
    pRVar2 = (__this->fields).CS___8__locals2;
    if (((pRVar2 != (RestaurantUIPanel___c__DisplayClass116_1_o *)0x0) &&
        (pRVar3 = (pRVar2->fields).CS___8__locals1,
        pRVar3 != (RestaurantUIPanel___c__DisplayClass116_0_o *)0x0)) &&
       (pFVar4 = (FrameWork_TimerCallback_o *)(pRVar3->fields).updateAct,
       pFVar4 != (FrameWork_TimerCallback_o *)0x0)) {
      FrameWork_TimerCallback__Invoke(pFVar4,(MethodInfo *)0x0);
      pRVar2 = (__this->fields).CS___8__locals2;
      if (((pRVar2 != (RestaurantUIPanel___c__DisplayClass116_1_o *)0x0) &&
          (pRVar3 = (pRVar2->fields).CS___8__locals1,
          pRVar3 != (RestaurantUIPanel___c__DisplayClass116_0_o *)0x0)) &&
         (pFVar4 = (FrameWork_TimerCallback_o *)(pRVar3->fields).act,
         pFVar4 != (FrameWork_TimerCallback_o *)0x0)) {
        FrameWork_TimerCallback__Invoke(pFVar4,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c__DisplayClass117_1$$<CalcSellBuild>b__0 @ 181dd1860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass117_1__<CalcSellBuild>b__0
               (RestaurantUIPanel___c__DisplayClass117_1_o *__this,MethodInfo *method)

{
  RestaurantUIPanel___c__DisplayClass117_0_o *pRVar1;
  RestaurantUIPanel_o *pRVar2;
  RestaurantSystem_o *pRVar3;
  FrameWork_GameManager_o *pFVar4;
  intptr_t *piVar5;
  System_Object_array *objs;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  UnityEngine_Events_UnityAction_o *pUVar11;
  undefined8 uVar12;
  FrameWork_UIManager_o *__this_00;
  bool isTip;
  int32_t local_res8 [2];
  
  if (DAT_1826d5b3d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5180c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b3d = '\x01';
  }
  pRVar1 = (__this->fields).CS___8__locals1;
  if (((pRVar1 == (RestaurantUIPanel___c__DisplayClass117_0_o *)0x0) ||
      (pRVar2 = (pRVar1->fields).__4__this, pRVar2 == (RestaurantUIPanel_o *)0x0)) ||
     (pRVar3 = (pRVar2->fields)._restaurantSys, pRVar3 == (RestaurantSystem_o *)0x0))
  goto LAB_181dd1c30;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pRVar3->fields).isOpen != false) {
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_181dd1c30;
    __this_00 = (pFVar4->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 == (System_Object_array *)0x0) goto LAB_181dd1c30;
    if ((STR______270c4a0 != (Il2CppObject *)0x0) &&
       (lVar8 = FUN_18011e180(STR______270c4a0,(((pSVar7->obj).klass)->_1).element_class),
       lVar8 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)pSVar7->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pSVar7->m_Items[0] = STR______270c4a0;
    if ((pLVar6 == (LanguageTools_o *)0x0) ||
       (pSVar10 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_181dd1c30;
    if ((pSVar10 != (System_String_o *)0x0) &&
       (lVar8 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if ((int)objs->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar10;
    if (__this_00 == (FrameWork_UIManager_o *)0x0) goto LAB_181dd1c30;
    isTip = true;
    goto LAB_181dd1b04;
  }
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_181dd1c30;
  __this_00 = (pFVar4->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if (pSVar7 == (System_Object_array *)0x0) goto LAB_181dd1c30;
  if ((STR______1____0__271cd78 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(STR______1____0__271cd78,(((pSVar7->obj).klass)->_1).element_class),
     lVar8 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((int)pSVar7->max_length == 0) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pSVar7->m_Items[0] = STR______1____0__271cd78;
  local_res8[0] = (__this->fields).needMoney;
  pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
  if ((pIVar9 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(pIVar9,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((uint)pSVar7->max_length < 2) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pSVar7->m_Items[1] = pIVar9;
  pRVar1 = (__this->fields).CS___8__locals1;
  if (pRVar1 == (RestaurantUIPanel___c__DisplayClass117_0_o *)0x0) goto LAB_181dd1c30;
  pSVar10 = (pRVar1->fields).buyName;
  if ((pSVar10 != (System_String_o *)0x0) &&
     (lVar8 = FUN_18011e180(pSVar10,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((uint)pSVar7->max_length < 3) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  pSVar7->m_Items[2] = (Il2CppObject *)pSVar10;
  if ((pLVar6 == (LanguageTools_o *)0x0) ||
     (pSVar10 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_181dd1c30;
  if ((pSVar10 != (System_String_o *)0x0) &&
     (lVar8 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if ((int)objs->max_length == 0) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar10;
  pUVar11 = (__this->fields).__9__1;
  if (pUVar11 == (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar11 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar5 = Method_RestaurantUIPanel_<>c__DisplayClass117_1_<CalcSellBuild>b__1__;
    (pUVar11->fields).super.super.method_ptr =
         *Method_RestaurantUIPanel_<>c__DisplayClass117_1_<CalcSellBuild>b__1__;
    (pUVar11->fields).super.super.method = (intptr_t)piVar5;
    (pUVar11->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__1 = pUVar11;
    if (pUVar11 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_181dd1ac3;
  }
  else {
LAB_181dd1ac3:
    lVar8 = FUN_18011e180(pUVar11,(((objs->obj).klass)->_1).element_class);
    if (lVar8 == 0) {
      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar11;
  if (__this_00 == (FrameWork_UIManager_o *)0x0) {
LAB_181dd1c30:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  isTip = false;
LAB_181dd1b04:
  FrameWork_UIManager__ShowPanel(__this_00,0xc,isTip,objs,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantUIPanel.<>c__DisplayClass117_1$$<CalcSellBuild>b__1 @ 181dd1d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass117_1__<CalcSellBuild>b__1
               (RestaurantUIPanel___c__DisplayClass117_1_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  RestaurantUIPanel___c__DisplayClass117_0_o *pRVar2;
  RestaurantUIPanel_o *pRVar3;
  RestaurantSystem_o *__this_01;
  FrameWork_TimerCallback_o *pFVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  undefined8 *puVar6;
  UnityEngine_GameObject_o *pUVar7;
  longlong lVar8;
  int iVar9;
  
  if (DAT_1826d5b56 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51814 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b56 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Money_27326b0,(MethodInfo *)0x0);
    pRVar2 = (__this->fields).CS___8__locals1;
    if ((pRVar2 != (RestaurantUIPanel___c__DisplayClass117_0_o *)0x0) &&
       ((pRVar3 = (pRVar2->fields).__4__this, pRVar3 != (RestaurantUIPanel_o *)0x0 &&
        (__this_01 = (pRVar3->fields)._restaurantSys, __this_01 != (RestaurantSystem_o *)0x0)))) {
      RestaurantSystem__set_Money
                (__this_01,(__this_01->fields)._money + (__this->fields).needMoney,(MethodInfo *)0x0
                );
      pRVar2 = (__this->fields).CS___8__locals1;
      if ((pRVar2 != (RestaurantUIPanel___c__DisplayClass117_0_o *)0x0) &&
         (pFVar4 = (FrameWork_TimerCallback_o *)(pRVar2->fields).updateAct,
         pFVar4 != (FrameWork_TimerCallback_o *)0x0)) {
        FrameWork_TimerCallback__Invoke(pFVar4,(MethodInfo *)0x0);
        lVar8 = Method_System_Collections_Generic_List<GameObject>_Remove__;
        pRVar2 = (__this->fields).CS___8__locals1;
        if ((pRVar2 != (RestaurantUIPanel___c__DisplayClass117_0_o *)0x0) &&
           (pSVar5 = (pRVar2->fields).buildList,
           pSVar5 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
          puVar6 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<GameObject>_Remove__ + 0x18) + 0xc0)
                    + 0x110);
          iVar9 = (*(code *)*puVar6)(pSVar5,(__this->fields).clone,puVar6);
          if (-1 < iVar9) {
            puVar6 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar8 + 0x18) + 0xc0) + 0x120);
            (*(code *)*puVar6)(pSVar5,iVar9,puVar6);
          }
          pUVar7 = (__this->fields).clone;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(pUVar7);
          pRVar2 = (__this->fields).CS___8__locals1;
          if ((pRVar2 != (RestaurantUIPanel___c__DisplayClass117_0_o *)0x0) &&
             (pFVar4 = (FrameWork_TimerCallback_o *)(pRVar2->fields).act,
             pFVar4 != (FrameWork_TimerCallback_o *)0x0)) {
            FrameWork_TimerCallback__Invoke(pFVar4,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c__DisplayClass122_0$$<CalcTableStateUi>b__0 @ 181dd1ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass122_0__<CalcTableStateUi>b__0
               (RestaurantUIPanel___c__DisplayClass122_0_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  RestaurantUIPanel_o *pRVar2;
  RestaurantSystem_o *pRVar3;
  UnityEngine_UI_Button_o *pUVar4;
  System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *pSVar5;
  RestaurantTableOderDetail_o *pRVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar8;
  UnityEngine_Transform_o *tran;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  RestaurantTableOderDetail_o *local_20;
  int32_t local_18;
  undefined4 local_14;
  
  if (DAT_1826d5b2d == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51980 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51984 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b2d = '\x01';
  }
  pRVar2 = (__this->fields).__4__this;
  if (pRVar2 != (RestaurantUIPanel_o *)0x0) {
    pRVar3 = (pRVar2->fields)._restaurantSys;
    pUVar4 = (__this->fields).btn;
    if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      tran = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar4);
      if (pRVar3 != (RestaurantSystem_o *)0x0) {
        RestaurantSystem__ButtonClickScale(pRVar3,tran,(MethodInfo *)0x0);
        pRVar2 = (__this->fields).__4__this;
        if ((((pRVar2 != (RestaurantUIPanel_o *)0x0) &&
             (pRVar3 = (pRVar2->fields)._restaurantSys, pRVar3 != (RestaurantSystem_o *)0x0)) &&
            (pSVar5 = (pRVar3->fields).tableDic,
            pSVar5 != (System_Collections_Generic_Dictionary_int__RestaurantTableItem__o *)0x0)) &&
           (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar5,(__this->fields).tableId), lVar9 != 0)) {
          if (*(int *)(lVar9 + 100) == 2) {
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
               (__this_00 = (pFVar7->fields).m_AudioManager,
               __this_00 != (FrameWork_AudioManager_o *)0x0)) {
              FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Beeu_26d6d08,(MethodInfo *)0x0);
              pRVar2 = (__this->fields).__4__this;
              if ((pRVar2 != (RestaurantUIPanel_o *)0x0) &&
                 (pRVar3 = (pRVar2->fields)._restaurantSys, pRVar3 != (RestaurantSystem_o *)0x0)) {
                RestaurantSystem__ClickWaitTable(pRVar3,(__this->fields).tableId,(MethodInfo *)0x0);
                return;
              }
            }
          }
          else {
            pRVar2 = (__this->fields).__4__this;
            if (pRVar2 != (RestaurantUIPanel_o *)0x0) {
              pRVar6 = (pRVar2->fields).restaurantTableOderDetail;
              iVar1 = (__this->fields).tableId;
              if (pRVar6 != (RestaurantTableOderDetail_o *)0x0) {
                if (DAT_1826d5b11 == '\0') {
                  local_68 = (longlong *)0x0;
                  uStack_60 = 0;
                  uStack_58 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6e0 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f6e4 +
                                    DAT_1826bf490),&local_68);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826d5b11 = '\x01';
                }
                local_44 = 0;
                local_14 = 0;
                local_20 = pRVar6;
                local_18 = iVar1;
                lVar9 = System_Threading_Thread__get_CurrentThread(0);
                if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (((*(longlong *)(lVar9 + 0x40) != 0) &&
                    (plVar10 = *(longlong **)(*(longlong *)(lVar9 + 0x40) + 0x18),
                    plVar10 != (longlong *)0x0)) ||
                   (plVar10 = (longlong *)
                              System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                   plVar10 != (longlong *)0x0)) {
                  (**(code **)(*plVar10 + 400))(plVar10,*(undefined8 *)(*plVar10 + 0x198));
                }
                uStack_60 = 0;
                uStack_58 = 0;
                uStack_50 = 0;
                local_68._0_4_ = SUB84(plVar10,0);
                local_68._4_4_ = (undefined4)((ulonglong)plVar10 >> 0x20);
                local_40 = (undefined4)local_68;
                uStack_3c = local_68._4_4_;
                uStack_38 = 0;
                uStack_34 = 0;
                local_30 = 0;
                uStack_2c = 0;
                uStack_28 = 0;
                uStack_24 = 0;
                local_48 = 0xffffffff;
                local_68 = plVar10;
                FUN_181c9ed70(&local_68,&local_48,
                              Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantTableOderDetail_<Show>d__6>__
                             );
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c__DisplayClass123_0$$<TableMenuFly>b__0 @ 181dd21a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass123_0__<TableMenuFly>b__0
               (RestaurantUIPanel___c__DisplayClass123_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b52 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51988 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5198c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b52 = '\x01';
  }
  pUVar1 = (__this->fields).moveObj;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  uVar3 = (*DAT_1826cda70)(pUVar1);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(uVar3,0);
  return;
}


// ==== RestaurantUIPanel.<>c__DisplayClass126_0$$<ShowEvaTip>b__0 @ 181dd2290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass126_0__<ShowEvaTip>b__0
               (RestaurantUIPanel___c__DisplayClass126_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5b2a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51994 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b2a = '\x01';
  }
  pUVar1 = (__this->fields).clone;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


// ==== RestaurantUIPanel.<>c__DisplayClass126_1$$<ShowEvaTip>b__1 @ 181dd2330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass126_1__<ShowEvaTip>b__1
               (RestaurantUIPanel___c__DisplayClass126_1_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  RestaurantUIPanel___c__DisplayClass126_0_o *pRVar2;
  RestaurantUIPanel_o *pRVar3;
  RestaurantSystem_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_Transform_o *tran;
  undefined8 uVar6;
  
  if (DAT_1826d5b4e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51998 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5199c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b4e = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(pUVar1,0);
    pRVar2 = (__this->fields).CS___8__locals1;
    if ((pRVar2 != (RestaurantUIPanel___c__DisplayClass126_0_o *)0x0) &&
       (pRVar3 = (pRVar2->fields).__4__this, pRVar3 != (RestaurantUIPanel_o *)0x0)) {
      __this_00 = (pRVar3->fields)._restaurantSys;
      pUVar1 = (pRVar3->fields).evaBtnShowObj;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cbf40 = pcVar4;
        }
        lVar5 = (*DAT_1826cbf40)(pUVar1);
        if (lVar5 != 0) {
          if (DAT_1826cabe8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cabe8 = pcVar4;
          }
          lVar5 = (*DAT_1826cabe8)(lVar5);
          if (lVar5 != 0) {
            tran = (UnityEngine_Transform_o *)
                   UnityEngine_Transform__Find(lVar5,STR_EvaluationButton_26d8c80);
            if (__this_00 != (RestaurantSystem_o *)0x0) {
              RestaurantSystem__ButtonClickScale(__this_00,tran,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c__DisplayClass130_0$$<InitAddPopulary>b__0 @ 181dd24d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass130_0__<InitAddPopulary>b__0
               (RestaurantUIPanel___c__DisplayClass130_0_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  RestaurantUIPanel_o *pRVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  RestaurantSystem_o *pRVar6;
  UnityEngine_UI_Text_o *pUVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar9;
  undefined8 uVar10;
  UnityEngine_Transform_o *tran;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5b14 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b14 = '\x01';
  }
  pRVar3 = (__this->fields).__4__this;
  if (pRVar3 != (RestaurantUIPanel_o *)0x0) {
    if ((pRVar3->fields)._totalAddPopularyNum < 1) {
      return;
    }
    pUVar4 = (__this->fields).btn;
    if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar5 = (pUVar4->fields).m_OnClick,
       pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
      pUVar4 = (__this->fields).btn;
      if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar9 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cdea0 = pcVar9;
        }
        (*DAT_1826cdea0)(pUVar4,0);
        pRVar3 = (__this->fields).__4__this;
        if (pRVar3 != (RestaurantUIPanel_o *)0x0) {
          (pRVar3->fields)._isAddPopulary = true;
          pRVar3 = (__this->fields).__4__this;
          if ((pRVar3 != (RestaurantUIPanel_o *)0x0) &&
             (pRVar6 = (pRVar3->fields)._restaurantSys, pRVar6 != (RestaurantSystem_o *)0x0)) {
            (pRVar6->fields).addPopularyTableNum = 2;
            pRVar3 = (__this->fields).__4__this;
            if (pRVar3 != (RestaurantUIPanel_o *)0x0) {
              piVar1 = &(pRVar3->fields)._totalAddPopularyNum;
              *piVar1 = *piVar1 + -1;
              pRVar3 = (__this->fields).__4__this;
              if (pRVar3 != (RestaurantUIPanel_o *)0x0) {
                (pRVar3->fields)._curAddPopularyTime = 0x15;
                pRVar3 = (__this->fields).__4__this;
                if ((pRVar3 != (RestaurantUIPanel_o *)0x0) &&
                   (pRVar6 = (pRVar3->fields)._restaurantSys, pRVar6 != (RestaurantSystem_o *)0x0))
                {
                  piVar1 = &(pRVar6->fields).popularity;
                  *piVar1 = *piVar1 + 500;
                  pRVar3 = (__this->fields).__4__this;
                  if (pRVar3 != (RestaurantUIPanel_o *)0x0) {
                    pUVar7 = (pRVar3->fields).popularily;
                    pRVar6 = (pRVar3->fields)._restaurantSys;
                    if (pRVar6 != (RestaurantSystem_o *)0x0) {
                      iVar2 = (pRVar6->fields).popularity;
                      uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      uVar10 = System_Number__FormatInt32(iVar2,0,uVar10,0);
                      if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar7,uVar10,(pUVar7->klass->vtable)._75_set_text.method);
                        pRVar3 = (__this->fields).__4__this;
                        if ((pRVar3 != (RestaurantUIPanel_o *)0x0) &&
                           (pUVar7 = (pRVar3->fields).popularily,
                           pUVar7 != (UnityEngine_UI_Text_o *)0x0)) {
                          local_28 = CONCAT44(_UNK_182367164,_DAT_182367160);
                          uStack_20 = CONCAT44(_UNK_18236716c,_UNK_182367168);
                          (*(pUVar7->klass->vtable)._23_set_color.methodPtr)(pUVar7,&local_28);
                          pRVar3 = (__this->fields).__4__this;
                          if (pRVar3 != (RestaurantUIPanel_o *)0x0) {
                            pRVar6 = (pRVar3->fields)._restaurantSys;
                            pUVar7 = (pRVar3->fields).popularily;
                            if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar9 == (code *)0x0) {
                                  uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar10,0);
                                }
                                DAT_1826cdc30 = pcVar9;
                              }
                              tran = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pUVar7);
                              if (pRVar6 != (RestaurantSystem_o *)0x0) {
                                RestaurantSystem__ButtonClickScale(pRVar6,tran,(MethodInfo *)0x0);
                                pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if ((pFVar8 != (FrameWork_GameManager_o *)0x0) &&
                                   (__this_00 = (pFVar8->fields).m_AudioManager,
                                   __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                                  FrameWork_AudioManager__PlaySound
                                            (__this_00,STR_UI_chuxiao_2724260,(MethodInfo *)0x0);
                                  pRVar3 = (__this->fields).__4__this;
                                  if (pRVar3 != (RestaurantUIPanel_o *)0x0) {
                                    RestaurantUIPanel__UpdateAddPopularyTime
                                              (pRVar3,(MethodInfo *)0x0);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c__DisplayClass97_0$$<InitTimeScale>b__0 @ 181dd27c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass97_0__<InitTimeScale>b__0
               (RestaurantUIPanel___c__DisplayClass97_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong *plVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5aee == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aee = '\x01';
  }
  pUVar1 = (__this->fields).sc;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar2 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_182367434,_DAT_182367430);
      uStack_20 = CONCAT44(_UNK_18236743c,_UNK_182367438);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c__DisplayClass97_0$$<InitTimeScale>b__1 @ 181dd2870

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass97_0__<InitTimeScale>b__1
               (RestaurantUIPanel___c__DisplayClass97_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong *plVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5b5c == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b5c = '\x01';
  }
  pUVar1 = (__this->fields).sc;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar2 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_1823673b4,_DAT_1823673b0);
      uStack_20 = CONCAT44(_UNK_1823673bc,_UNK_1823673b8);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c__DisplayClass99_0$$<InitBuildBtn>b__0 @ 181dd2920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass99_0__<InitBuildBtn>b__0
               (RestaurantUIPanel___c__DisplayClass99_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  RestaurantUIPanel_o *pRVar2;
  longlong *plVar3;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5b3a == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b3a = '\x01';
  }
  pUVar1 = (__this->fields).sc;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    plVar3 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    pRVar2 = (__this->fields).__4__this;
    if ((pRVar2 != (RestaurantUIPanel_o *)0x0) && (plVar3 != (longlong *)0x0)) {
      local_28._0_4_ = (pRVar2->fields)._buildColorOn.fields.r;
      local_28._4_4_ = (pRVar2->fields)._buildColorOn.fields.g;
      uStack_20._0_4_ = (pRVar2->fields)._buildColorOn.fields.b;
      uStack_20._4_4_ = (pRVar2->fields)._buildColorOn.fields.a;
      (**(code **)(*plVar3 + 0x2a0))(plVar3,&local_28,*(undefined8 *)(*plVar3 + 0x2a8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantUIPanel.<>c__DisplayClass99_0$$<InitBuildBtn>b__1 @ 181dd29e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantUIPanel_<>c__DisplayClass99_0__<InitBuildBtn>b__1
               (RestaurantUIPanel___c__DisplayClass99_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  RestaurantUIPanel_o *pRVar2;
  longlong *plVar3;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826d5b03 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5b03 = '\x01';
  }
  pUVar1 = (__this->fields).sc;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    plVar3 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    pRVar2 = (__this->fields).__4__this;
    if ((pRVar2 != (RestaurantUIPanel_o *)0x0) && (plVar3 != (longlong *)0x0)) {
      local_28._0_4_ = (pRVar2->fields)._buildColorOut.fields.r;
      local_28._4_4_ = (pRVar2->fields)._buildColorOut.fields.g;
      uStack_20._0_4_ = (pRVar2->fields)._buildColorOut.fields.b;
      uStack_20._4_4_ = (pRVar2->fields)._buildColorOut.fields.a;
      (**(code **)(*plVar3 + 0x2a0))(plVar3,&local_28,*(undefined8 *)(*plVar3 + 0x2a8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


