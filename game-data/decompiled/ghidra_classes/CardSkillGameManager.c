// ==== CardSkillGameManager.<GameOver>d__221$$MoveNext @ 18023cf60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<GameOver>d__221__MoveNext
               (CardSkillGameManager__GameOver_d__221_o *__this,MethodInfo *method)

{
  FUN_181d30f00(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== CardSkillGameManager.<OnClick>d__220$$MoveNext @ 18023cf70

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<OnClick>d__220__MoveNext
               (CardSkillGameManager__OnClick_d__220_o *__this,MethodInfo *method)

{
  FUN_181d31290(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction);
  return;
}


// ==== CardSkillGameManager.<OnClick>d__220$$SetStateMachine @ 18023cf80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<OnClick>d__220__SetStateMachine
               (CardSkillGameManager__OnClick_d__220_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5828 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5828 = '\x01';
  }
  FUN_180c98230(&(__this->fields).__t__builder.fields.m_task,stateMachine);
  return;
}


// ==== CardSkillGameManager.<OnClickCard>d__205$$MoveNext @ 18023d000

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<OnClickCard>d__205__MoveNext
               (CardSkillGameManager__OnClickCard_d__205_o *__this,MethodInfo *method)

{
  byte bVar1;
  CardSkillGameManager_o *__this_00;
  CardSkillPlayer_o *pCVar2;
  bool bVar3;
  TimeAsyncUtil_o *__this_01;
  System_Runtime_CompilerServices_AsyncMethodBuilderCore_o *pSVar4;
  MethodInfo *pMVar5;
  MethodInfo *pMStackX_10;
  
  pSVar4 = &(__this->fields).__t__builder.fields.m_coreState;
  pMStackX_10 = method;
  if (DAT_1826d586e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffa4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d586e = '\x01';
  }
  __this_00 = (CardSkillGameManager_o *)(__this->fields).__u__1;
  if (*(int *)&(pSVar4->fields).m_stateMachine == 0) {
    pMVar5 = (MethodInfo *)__this[1].fields.__t__builder.fields.m_synchronizationContext;
    if (pMVar5 == (MethodInfo *)0x0) {
      pMVar5 = (MethodInfo *)0x0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar4->fields).m_stateMachine = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_bool__c *)pMVar5->methodPointer)->_2).typeHierarchyDepth < bVar1) ||
         ((((ET_ETTask_bool__c *)pMVar5->methodPointer)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pMVar5);
      }
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)0x0;
      *(undefined4 *)&(pSVar4->fields).m_stateMachine = 0xffffffff;
    }
  }
  else {
    if (__this_00 == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar3 = CardSkillGameManager__TargetInRange
                      (__this_00,*(CardSkillCard_o **)&__this[1].fields,(MethodInfo *)0x0);
    if ((!bVar3) || ((__this_00->fields).isClick != false)) goto LAB_181d31a2b;
    (__this_00->fields).isClick = true;
    pCVar2 = (__this_00->fields).player;
    if (pCVar2 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pCVar2->fields).point < 1) goto LAB_181d31a2b;
    CardSkillGameManager__StopUnderAreaAim(__this_00,(MethodInfo *)0x0);
    CardSkillGameManager__HideAttackRangeTip(__this_00,(MethodInfo *)0x0);
    pCVar2 = (__this_00->fields).player;
    if (pCVar2 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    CardSkillPlayer__set_curRoundPoint(pCVar2,(pCVar2->fields).point + -1,(MethodInfo *)0x0);
    CardSkillGameManager__Attack(__this_00,*(CardSkillCard_o **)&__this[1].fields,(MethodInfo *)0x0)
    ;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (__this_01 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMVar5 = (MethodInfo *)
             TimeAsyncUtil__WaitAsync
                       (__this_01,DAT_182365f50,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
    if (pMVar5 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pMStackX_10 = pMVar5;
    if (((ET_ETTask_bool__Fields *)&pMVar5->name)->state == 0) {
      *(undefined4 *)&(pSVar4->fields).m_stateMachine = 0;
      __this[1].fields.__t__builder.fields.m_synchronizationContext =
           (System_Threading_SynchronizationContext_o *)pMVar5;
      FUN_18123e000(&(__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction,
                    &pMStackX_10,pSVar4,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_CardSkillGameManager_<OnClickCard>d__205>__
                   );
      return;
    }
  }
  if (pMVar5 == (MethodInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pMVar5);
  if (__this_00 == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this_00->fields).isClick = false;
  pCVar2 = (__this_00->fields).player;
  if (pCVar2 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pCVar2->fields).point < 1) {
    CardSkillGameManager__SetNextBtn(__this_00,false,(MethodInfo *)0x0);
    (__this_00->fields).ShangZhen = false;
    (__this_00->fields).JinGong = false;
    (__this_00->fields).isClick = false;
    (__this_00->fields).nowRoundTime = 0.0;
    CardSkillGameManager__ShowCountdownUI(__this_00,(MethodInfo *)0x0);
    pCVar2 = (__this_00->fields).player;
    if (pCVar2 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pCVar2->fields).point < 1) {
      CardSkillGameManager__NextRound(__this_00,(MethodInfo *)0x0);
    }
    else {
      CardSkillGameManager__PlayerRound(__this_00,(MethodInfo *)0x0);
    }
  }
LAB_181d31a2b:
  *(undefined4 *)&(pSVar4->fields).m_stateMachine = 0xfffffffe;
  if ((__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction !=
      (System_Action_o *)0x0) {
    FUN_180c999f0();
  }
  return;
}


// ==== CardSkillGameManager.<ResetInit>d__132$$MoveNext @ 18023d010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<ResetInit>d__132__MoveNext
               (CardSkillGameManager__ResetInit_d__132_o *__this,MethodInfo *method)

{
  FUN_181d31ab0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== CardSkillGameManager$$get_IsEnable @ 18039d390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillGameManager__get_IsEnable(CardSkillGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).enable;
}


// ==== CardSkillGameManager$$Awake @ 1804b24a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__Awake(CardSkillGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3575 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf720 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf724 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3575 = '\x01';
  }
  CardSkillGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== CardSkillGameManager$$OnDestroy @ 1804b2520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__OnDestroy(CardSkillGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c351b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c351b = '\x01';
  }
  CardSkillGameManager_TypeInfo->static_fields->SP = (CardSkillGameManager_o *)0x0;
  return;
}


// ==== CardSkillGameManager$$HidePanel @ 1804b25a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__HidePanel(CardSkillGameManager_o *__this,MethodInfo *method)

{
  CCancellationToken_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c357a == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf780 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c357a = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).ctx;
  if ((__this_00 != (CCancellationToken_o *)0x0) &&
     ((__this_00->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
    CCancellationToken__Invoke(__this_00,(MethodInfo *)0x0);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_01 = (pFVar1->fields).m_UIManager, __this_01 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_01,0x94,(MethodInfo *)0x0);
  return;
}


// ==== CardSkillGameManager$$ShowPanel @ 1804b2660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ShowPanel
               (CardSkillGameManager_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  Il2CppObject *pIVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Sprite_array *pUVar4;
  int32_t iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  UnityEngine_Sprite_o *pUVar8;
  
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields).isSurfInternet = false;
  (__this->fields).NetBarTime = 0;
  if ((objs != (System_Object_array *)0x0) && (objs->max_length != 0)) {
    (__this->fields).isSurfInternet = true;
    if ((int)objs->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pIVar2 = objs->m_Items[0];
    if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1804b273a;
    uVar6 = (*pIVar2->klass->vtable[3].methodPtr)(pIVar2,pIVar2->klass->vtable[3].method);
    uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar5 = System_Number__ParseInt32(uVar6,7,uVar7);
    (__this->fields).NetBarTime = iVar5;
  }
  piVar1 = &(__this->fields).NetBarTime;
  *piVar1 = *piVar1 - (__this->fields).PerTime;
  pUVar3 = (__this->fields).bg;
  pUVar4 = (__this->fields).bgArr;
  if ((__this->fields).isSurfInternet == false) {
    if (pUVar4 == (UnityEngine_Sprite_array *)0x0) goto LAB_1804b273a;
    if ((uint)pUVar4->max_length < 2) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pUVar8 = pUVar4->m_Items[1];
  }
  else {
    if (pUVar4 == (UnityEngine_Sprite_array *)0x0) goto LAB_1804b273a;
    if ((int)pUVar4->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pUVar8 = pUVar4->m_Items[0];
  }
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar3,pUVar8,0);
    CardSkillGameManager__DelayStart(__this,(MethodInfo *)0x0);
    return;
  }
LAB_1804b273a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$get_CardDatum @ 1804b2770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_CSCardData_o *
CardSkillGameManager__get_CardDatum(CardSkillGameManager_o *__this,MethodInfo *method)

{
  SmallGame_CSCardData_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c355d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf910 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf914 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c355d = '\x01';
  }
  __this_00 = (__this->fields).cardDatum;
  if (__this_00 == (SmallGame_CSCardData_o *)0x0) {
    __this_00 = (SmallGame_CSCardData_o *)FUN_18011e230(SmallGame_CSCardData_TypeInfo);
    SmallGame_CSCardData___ctor(__this_00,(MethodInfo *)0x0);
    (__this->fields).cardDatum = __this_00;
  }
  return __this_00;
}


// ==== CardSkillGameManager$$SetTrans @ 1804b2810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__SetTrans(CardSkillGameManager_o *__this,bool isShow,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c3582 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf880 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf884 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3582 = '\x01';
  }
  pSVar4 = (__this->fields).StartTrans;
  if (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar6) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(lVar2);
      if (lVar2 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2,isShow);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
      pSVar4 = (__this->fields).StartTrans;
    } while (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$ShowNextTip @ 1804b29a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ShowNextTip
               (CardSkillGameManager_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  int iVar1;
  CardSkillPlayer_o *pCVar2;
  UnityEngine_UI_Button_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pCVar2 = (__this->fields).player;
  if (pCVar2 != (CardSkillPlayer_o *)0x0) {
    iVar1 = (pCVar2->fields).point;
    if ((iVar1 < 1) || (iVar1 != (pCVar2->fields).maxRoundPoint)) {
      return;
    }
    pUVar3 = (__this->fields).NextBtn;
    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(pUVar3);
      if (lVar5 != 0) {
        lVar5 = UnityEngine_Transform__GetChild(lVar5,1);
        if (lVar5 != 0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar5 = (*DAT_1826cdc30)(lVar5);
          if (lVar5 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar5 = (*DAT_1826cda70)(lVar5);
            if (lVar5 != 0) {
              UnityEngine_GameObject__SetActive(lVar5,1,0);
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


// ==== CardSkillGameManager$$HideNextTip @ 1804b2af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__HideNextTip
               (CardSkillGameManager_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).NextBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cac48 = pcVar2;
      }
      lVar3 = (*DAT_1826cac48)(lVar3,1);
      if (lVar3 != 0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cdc30 = pcVar2;
        }
        lVar3 = (*DAT_1826cdc30)(lVar3);
        if (lVar3 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cda70 = pcVar2;
          }
          lVar3 = (*DAT_1826cda70)(lVar3);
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
                    /* WARNING: Could not recover jumptable at 0x0001804b2c15. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar3,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$BtnDisabled @ 1804b2ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__BtnDisabled
               (CardSkillGameManager_o *__this,UnityEngine_UI_Button_o *btn,
               UnityEngine_UI_Text_o *text,bool _enable,MethodInfo *method)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c34d8 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf728 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf72c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34d8 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(text,0,0);
  if (cVar1 != '\0') {
    if (_enable) {
      fVar2 = (__this->fields).colorEnable.fields.r;
      fVar3 = (__this->fields).colorEnable.fields.g;
      fVar4 = (__this->fields).colorEnable.fields.b;
      fVar5 = (__this->fields).colorEnable.fields.a;
    }
    else {
      fVar2 = (__this->fields).colorDisable.fields.r;
      fVar3 = (__this->fields).colorDisable.fields.g;
      fVar4 = (__this->fields).colorDisable.fields.b;
      fVar5 = (__this->fields).colorDisable.fields.a;
    }
    if (text == (UnityEngine_UI_Text_o *)0x0) goto LAB_1804b2da6;
    local_28 = CONCAT44(fVar3,fVar2);
    uStack_20 = CONCAT44(fVar5,fVar4);
    (*(text->klass->vtable)._23_set_color.methodPtr)
              (text,&local_28,(text->klass->vtable)._23_set_color.method);
  }
  if (btn != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable(btn,_enable,0);
    return;
  }
LAB_1804b2da6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$BtnLightAndEnableFalse @ 1804b2db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__BtnLightAndEnableFalse
               (CardSkillGameManager_o *__this,UnityEngine_UI_Button_o *btn,bool isEnable,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (btn == (UnityEngine_UI_Button_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cdea0 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001804b2dfb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(btn,isEnable);
  return;
}


// ==== CardSkillGameManager$$ResetUpOrAttackBtn @ 1804b2e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ResetUpOrAttackBtn(CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).attackOneText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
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
      (*DAT_1826ccce0)(lVar4,1);
      pUVar2 = (__this->fields).attackTwoTrans;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(pUVar2);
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
          (*DAT_1826ccce0)(lVar4,0);
          pUVar1 = (__this->fields).UpOneText;
          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cda70 = pcVar3;
            }
            lVar4 = (*DAT_1826cda70)(pUVar1);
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
              (*DAT_1826ccce0)(lVar4,1);
              pUVar2 = (__this->fields).UpTwoTrans;
              if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar3 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cda70 = pcVar3;
                }
                lVar4 = (*DAT_1826cda70)(pUVar2);
                if (lVar4 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar3 == (code *)0x0) {
                      uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826ccce0 = pcVar3;
                  }
                    /* WARNING: Could not recover jumptable at 0x0001804b300d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*DAT_1826ccce0)(lVar4,0);
                  return;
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


// ==== CardSkillGameManager$$SetPointPanel @ 1804b30d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__SetPointPanel
               (CardSkillGameManager_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).PointPanel;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()",
                                     CONCAT71(in_register_00000011,isShow));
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
                    /* WARNING: Could not recover jumptable at 0x0001804b314f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,isShow);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$Buff102 @ 1804b3190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__Buff102
               (CardSkillGameManager_o *__this,int32_t starRank,bool isPlayer,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar2;
  bool bVar3;
  int iVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  CardSkillPlayer_o *__this_00;
  int iVar8;
  
  iVar8 = 0;
  if (DAT_1826c353c == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf730 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf734 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c353c = '\x01';
  }
  if (isPlayer) {
    __this_00 = (__this->fields).player;
  }
  else {
    __this_00 = (__this->fields).AI;
  }
  if (__this_00 != (CardSkillPlayer_o *)0x0) {
    bVar3 = CardSkillPlayer__HaveLeaderBuff(__this_00,0x66,(MethodInfo *)0x0);
    if ((!bVar3) || ((__this_00->fields).useBuff != false)) {
      return;
    }
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cef00 = pcVar5;
    }
    iVar4 = (*DAT_1826cef00)(0,10000);
    pSVar2 = (__this_00->fields).cards;
    if (((pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
        (lVar6 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar2,6), lVar6 != 0)) && (*(longlong *)(lVar6 + 0x30) != 0)) {
      iVar1 = *(int *)(*(longlong *)(lVar6 + 0x30) + 0x78);
      if (starRank == 2) {
        iVar8 = (iVar1 / 10) % 10;
      }
      else if (starRank == 3) {
        iVar8 = iVar1 % 10;
      }
      if (iVar4 < iVar8 * 100) {
        CardSkillGameManager__AddMaxRoundPoint(__this,__this_00,(MethodInfo *)0x0);
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$AddMaxRoundPoint @ 1804b3360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__AddMaxRoundPoint
               (CardSkillGameManager_o *__this,CardSkillPlayer_o *target,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_Transform_o *trans;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *word;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34fe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34fe = '\x01';
  }
  if (((target != (CardSkillPlayer_o *)0x0) &&
      (pSVar1 = (target->fields).cards,
      pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) &&
     (lVar2 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (pSVar1,6), lVar2 != 0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    trans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(lVar2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR______271c030 != (Il2CppObject *)0x0) &&
         (lVar2 = FUN_18011e180(STR______271c030,(((pars->obj).klass)->_1).element_class),
         lVar2 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pars->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pars->m_Items[0] = STR______271c030;
      if (__this_00 != (LanguageTools_o *)0x0) {
        word = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        CardSkillGameManager__ShowTips(__this,trans,word,(MethodInfo *)0x0);
        (target->fields).useBuff = true;
        (target->fields).maxRoundPoint = (target->fields).maxRoundPoint + 1;
        CardSkillPlayer__set_curRoundPoint(target,(target->fields).point + 1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$SetPlayer @ 1804b3550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__SetPlayer
               (CardSkillGameManager_o *__this,int32_t count,MethodInfo *method)

{
  UnityEngine_Transform_array *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  CardSkillControl_o *pCVar3;
  CardSkillGameManager_o *pCVar4;
  int iVar5;
  CardSkillPlayer_o *pCVar6;
  CardSkillPlayer_o *__this_00;
  System_Collections_Generic_List_CardSkillControl_AIoperation__o *pSVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c357f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf870 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf874 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c357f = '\x01';
  }
  if ((__this->fields).isSet != false) {
    return;
  }
  (__this->fields).isSet = true;
  pUVar1 = (__this->fields).PlayerTrans;
  if (pUVar1 != (UnityEngine_Transform_array *)0x0) {
    if ((uint)pUVar1->max_length <= (uint)count) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pUVar2 = pUVar1->m_Items[count];
    pCVar6 = (CardSkillPlayer_o *)FUN_18011e230(CardSkillPlayer_TypeInfo);
    CardSkillPlayer___ctor(pCVar6,pUVar2,true,(MethodInfo *)0x0);
    (__this->fields).player = pCVar6;
    pUVar1 = (__this->fields).PlayerTrans;
    if (pUVar1 != (UnityEngine_Transform_array *)0x0) {
      iVar5 = (int)pUVar1->max_length - count;
      if ((uint)pUVar1->max_length <= iVar5 - 1U) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pUVar2 = pUVar1->m_Items[(longlong)iVar5 + -1];
      __this_00 = (CardSkillPlayer_o *)FUN_18011e230(CardSkillPlayer_TypeInfo);
      CardSkillPlayer___ctor(__this_00,pUVar2,false,(MethodInfo *)0x0);
      (__this->fields).AI = __this_00;
      pCVar3 = (__this->fields).ctrl;
      pCVar4 = CardSkillGameManager_TypeInfo->static_fields->SP;
      pCVar6 = (__this->fields).player;
      if (pCVar3 != (CardSkillControl_o *)0x0) {
        if (DAT_1826c350c == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf640 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c350c = '\x01';
        }
        (pCVar3->fields).nextPoint = 0;
        (pCVar3->fields).gameManager = pCVar4;
        (pCVar3->fields).AI = __this_00;
        (pCVar3->fields).player = pCVar6;
        pSVar7 = (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)
                 FUN_18011e230(
                              System_Collections_Generic_List<CardSkillControl_AIoperation>_TypeInfo
                              );
        FUN_180013430(pSVar7);
        (pCVar3->fields).operations = pSVar7;
        pCVar6 = (pCVar3->fields).AI;
        if (pCVar6 != (CardSkillPlayer_o *)0x0) {
          CardSkillPlayer__set_curRoundPoint(pCVar6,0,(MethodInfo *)0x0);
          pCVar6 = (pCVar3->fields).AI;
          if (pCVar6 != (CardSkillPlayer_o *)0x0) {
            (pCVar6->fields).maxRoundPoint = 0;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$SetEnable @ 1804b3780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__SetEnable(CardSkillGameManager_o *__this,bool isTrue,MethodInfo *method)

{
  (__this->fields).enable = isTrue;
  return;
}


// ==== CardSkillGameManager$$DelayStart @ 1804b3790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__DelayStart(CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  CardSkillPlayer_o *__this_00;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  int local_res8 [2];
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
  
  if (DAT_1826c3536 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf760 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3536 = '\x01';
  }
  CardSkillGameManager__InitCardsImg(__this,(MethodInfo *)0x0);
  CardSkillGameManager__SetPointPanel(__this,false,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).MaskPanel;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pUVar1);
    if (lVar7 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(lVar7,0);
      (__this->fields).nowState = 0;
      (__this->fields).ESC = false;
      (__this->fields).count = 0;
      (__this->fields).RoundCount = 0;
      pUVar2 = (__this->fields).roundText;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR______271be88 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(STR______271be88,(((pars->obj).klass)->_1).element_class),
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
        pars->m_Items[0] = STR______271be88;
        if (__this_01 != (LanguageTools_o *)0x0) {
          pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
          local_res8[0] = (__this->fields).MaxRound - (__this->fields).RoundCount;
          uVar9 = FUN_18011de60(int_TypeInfo,local_res8);
          uVar11 = STR__0___1__271c078;
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          uStack_30 = 0;
          FUN_181694f60(&local_48,pSVar8,uVar9);
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          local_18 = (undefined4)local_38;
          uStack_14 = local_38._4_4_;
          uStack_10 = (undefined4)uStack_30;
          uStack_c = uStack_30._4_4_;
          System_String__FormatHelper(0,uVar11,&local_28,0);
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2);
            (__this->fields).precedence = false;
            (__this->fields).isDrag = false;
            (__this->fields).isSet = false;
            CardSkillGameManager__SetPlayer(__this,0,(MethodInfo *)0x0);
            pUVar3 = (__this->fields).ResetBtn;
            if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
               (pUVar4 = (pUVar3->fields).m_OnClick,
               pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
              pUVar3 = (__this->fields).ResetBtn;
              if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar4 = (pUVar3->fields).m_OnClick;
                lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar5 = Method_CardSkillGameManager_<DelayStart>b__131_0__;
                *(undefined8 *)(lVar7 + 0x10) = *Method_CardSkillGameManager_<DelayStart>b__131_0__;
                *(undefined8 **)(lVar7 + 0x28) = puVar5;
                *(CardSkillGameManager_o **)(lVar7 + 0x20) = __this;
                if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
                  pUVar3 = (__this->fields).BackBtn;
                  if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                     (pUVar4 = (pUVar3->fields).m_OnClick,
                     pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                    pUVar3 = (__this->fields).BackBtn;
                    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar4 = (pUVar3->fields).m_OnClick;
                      lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar5 = Method_CardSkillGameManager_GameOver__;
                      *(undefined8 *)(lVar7 + 0x10) = *Method_CardSkillGameManager_GameOver__;
                      *(undefined8 **)(lVar7 + 0x28) = puVar5;
                      *(CardSkillGameManager_o **)(lVar7 + 0x20) = __this;
                      if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
                        pUVar3 = (__this->fields).CloseBtn;
                        if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                           (pUVar4 = (pUVar3->fields).m_OnClick,
                           pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                          pUVar3 = (__this->fields).CloseBtn;
                          if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar4 = (pUVar3->fields).m_OnClick;
                            lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar5 = Method_CardSkillGameManager_<DelayStart>b__131_1__;
                            *(undefined8 *)(lVar7 + 0x10) =
                                 *Method_CardSkillGameManager_<DelayStart>b__131_1__;
                            *(undefined8 **)(lVar7 + 0x28) = puVar5;
                            *(CardSkillGameManager_o **)(lVar7 + 0x20) = __this;
                            if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7,0);
                              pUVar3 = (__this->fields).NextBtn;
                              if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                                 (pUVar4 = (pUVar3->fields).m_OnClick,
                                 pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                                pUVar3 = (__this->fields).NextBtn;
                                if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                                  pUVar4 = (pUVar3->fields).m_OnClick;
                                  lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  puVar5 = Method_CardSkillGameManager_NextRoundBtn__;
                                  *(undefined8 *)(lVar7 + 0x10) =
                                       *Method_CardSkillGameManager_NextRoundBtn__;
                                  *(undefined8 **)(lVar7 + 0x28) = puVar5;
                                  *(CardSkillGameManager_o **)(lVar7 + 0x20) = __this;
                                  if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                    UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7);
                                    pUVar3 = (__this->fields).NextBtn;
                                    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                                      lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                                        (pUVar3,
                                                  Method_UnityEngine_Component_GetComponent<SmallGamePointerEvent>__
                                                  );
                                      lVar10 = FUN_18011e230(
                                                  System_Action<PointerEventData>_TypeInfo);
                                      puVar5 = Method_CardSkillGameManager_ShowNextTip__;
                                      *(undefined8 *)(lVar10 + 0x10) =
                                           *Method_CardSkillGameManager_ShowNextTip__;
                                      *(undefined8 **)(lVar10 + 0x28) = puVar5;
                                      *(CardSkillGameManager_o **)(lVar10 + 0x20) = __this;
                                      if (lVar7 != 0) {
                                        *(longlong *)(lVar7 + 0x48) = lVar10;
                                        pUVar3 = (__this->fields).NextBtn;
                                        if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
                                          lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                                            (pUVar3,
                                                  Method_UnityEngine_Component_GetComponent<SmallGamePointerEvent>__
                                                  );
                                          lVar10 = FUN_18011e230(
                                                  System_Action<PointerEventData>_TypeInfo);
                                          puVar5 = Method_CardSkillGameManager_HideNextTip__;
                                          *(undefined8 *)(lVar10 + 0x10) =
                                               *Method_CardSkillGameManager_HideNextTip__;
                                          *(undefined8 **)(lVar10 + 0x28) = puVar5;
                                          *(CardSkillGameManager_o **)(lVar10 + 0x20) = __this;
                                          if (lVar7 != 0) {
                                            *(longlong *)(lVar7 + 0x50) = lVar10;
                                            __this_00 = (__this->fields).player;
                                            if (__this_00 != (CardSkillPlayer_o *)0x0) {
                                              CardSkillPlayer__set_curRoundPoint
                                                        (__this_00,(__this->fields).beginUpCardNum,
                                                         (MethodInfo *)0x0);
                                              CardSkillGameManager__InitStartPanel
                                                        (__this,(MethodInfo *)0x0);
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


// ==== CardSkillGameManager$$ResetInit @ 1804b3cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ResetInit(CardSkillGameManager_o *__this,MethodInfo *method)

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
  CardSkillGameManager_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c354d == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf820 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf824 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c354d = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1804b3dab;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804b3dab:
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
  FUN_180c1cc90(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CardSkillGameManager_<ResetInit>d__132>__
               );
  return;
}


// ==== CardSkillGameManager$$DelLast @ 1804b3e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__DelLast(CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  CardSkillPlayer_o *pCVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3556 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf758 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf75c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3556 = '\x01';
  }
  pUVar1 = (__this->fields).TipsTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar4;
    }
    iVar3 = (*DAT_1826ca918)(pUVar1);
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      pUVar1 = (__this->fields).TipsTrans;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1804b41a0;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      lVar5 = (*DAT_1826cac48)(pUVar1);
      if (lVar5 == 0) goto LAB_1804b41a0;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      uVar6 = (*DAT_1826cda70)(lVar5);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar6);
    }
    pUVar1 = (__this->fields).EffUpTrans;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar3 = (*DAT_1826ca918)(pUVar1);
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        pUVar1 = (__this->fields).EffUpTrans;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1804b41a0;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cac48 = pcVar4;
        }
        lVar5 = (*DAT_1826cac48)(pUVar1);
        if (lVar5 == 0) goto LAB_1804b41a0;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        uVar6 = (*DAT_1826cda70)(lVar5);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar6);
      }
      pUVar1 = (__this->fields).OperationPanel;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ca918 = pcVar4;
        }
        iVar3 = (*DAT_1826ca918)(pUVar1);
        while (iVar3 = iVar3 + -1, -1 < iVar3) {
          pUVar1 = (__this->fields).OperationPanel;
          if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1804b41a0;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cac48 = pcVar4;
          }
          lVar5 = (*DAT_1826cac48)(pUVar1);
          if (lVar5 == 0) goto LAB_1804b41a0;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          uVar6 = (*DAT_1826cda70)(lVar5);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(uVar6);
        }
        pCVar2 = (__this->fields).player;
        if (pCVar2 != (CardSkillPlayer_o *)0x0) {
          CardSkillPlayer__ReserPlayer(pCVar2,(MethodInfo *)0x0);
          pCVar2 = (__this->fields).AI;
          if (pCVar2 != (CardSkillPlayer_o *)0x0) {
            CardSkillPlayer__ReserPlayer(pCVar2,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1804b41a0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$DelCard @ 1804b4260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__DelCard
               (CardSkillGameManager_o *__this,bool isPlayer,int32_t rank,int32_t cardID,
               MethodInfo *method)

{
  CardSkillPlayer_o *__this_00;
  
  if (isPlayer) {
    __this_00 = (__this->fields).player;
  }
  else {
    __this_00 = (__this->fields).AI;
  }
  if (__this_00 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  CardSkillPlayer__DelBuff(__this_00,rank,cardID,(MethodInfo *)0x0);
  return;
}


// ==== CardSkillGameManager$$UIShowAttackRangeTip @ 1804b42a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__UIShowAttackRangeTip(CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3540 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3540 = '\x01';
  }
  pUVar1 = (__this->fields).rangeTip;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar4,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Inequality(lVar4,0,0);
      if (cVar2 != '\0') {
        if (lVar4 == 0) goto LAB_1804b447a;
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdea0 = pcVar3;
        }
        (*DAT_1826cdea0)(lVar4,1);
        UnityEngine_Animator__Play(lVar4,STR__270fd88,0,0,0);
      }
      pUVar1 = (__this->fields).rangeTip;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(pUVar1);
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
                    /* WARNING: Could not recover jumptable at 0x0001804b4460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar4,1);
          return;
        }
      }
    }
  }
LAB_1804b447a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$HideAttackRangeTip @ 1804b44d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__HideAttackRangeTip(CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).rangeTip;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x0001804b4541. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$UIShowRoundTip @ 1804b4580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__UIShowRoundTip
               (CardSkillGameManager_o *__this,System_String_o *word,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar3;
  Il2CppObject *pIVar4;
  code *pcVar5;
  longlong lVar6;
  Il2CppClass *pIVar7;
  longlong lVar8;
  longlong *plVar9;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar10;
  System_String_o *pSVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c355b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf900 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf904 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c355b = '\x01';
  }
  pIVar4 = (Il2CppObject *)FUN_18011e230(CardSkillGameManager_<>c__DisplayClass137_0_TypeInfo);
  if (pIVar4 != (Il2CppObject *)0x0) {
    pIVar4[1].monitor = __this;
    pUVar1 = (__this->fields).RoundTipTrans;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar1);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,1);
        pUVar2 = (__this->fields).RoundObj;
        pUVar1 = (__this->fields).RoundTipTrans;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar7 = (Il2CppClass *)
                 UnityEngine_Object__Instantiate<object>
                           (pUVar2,pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
        pIVar4[1].klass = pIVar7;
        if (pIVar7 != (Il2CppClass *)0x0) {
          lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pIVar7,Method_UnityEngine_GameObject_GetComponent<Animator>__);
          pIVar7 = pIVar4[1].klass;
          if (pIVar7 != (Il2CppClass *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cbf40 = pcVar5;
            }
            lVar8 = (*DAT_1826cbf40)(pIVar7);
            if (lVar8 != 0) {
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar5 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cac48 = pcVar5;
              }
              lVar8 = (*DAT_1826cac48)(lVar8,1);
              if (lVar8 != 0) {
                plVar9 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
                pSVar11 = STR__270fd88;
                if (word != (System_String_o *)0x0) {
                  pSVar11 = word;
                }
                if (plVar9 != (longlong *)0x0) {
                  (**(code **)(*plVar9 + 0x5e0))(plVar9,pSVar11,*(undefined8 *)(*plVar9 + 0x5e8));
                  if (lVar6 != 0) {
                    if (DAT_1826cdea0 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                        ;
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826cdea0 = pcVar5;
                    }
                    (*DAT_1826cdea0)(lVar6,1);
                    UnityEngine_Animator__Play(lVar6,STR__270fd88,0,0,0);
                    __this_00 = (__this->fields).delayac;
                    _action = (UnityEngine_Events_UnityAction_o *)
                              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar3 = 
                    Method_CardSkillGameManager_<>c__DisplayClass137_0_<UIShowRoundTip>b__0__;
                    (_action->fields).super.super.method_ptr =
                         *Method_CardSkillGameManager_<>c__DisplayClass137_0_<UIShowRoundTip>b__0__;
                    (_action->fields).super.super.method = (intptr_t)piVar3;
                    (_action->fields).super.super.m_target = pIVar4;
                    if (__this_00 != (VariableDelayAction_o *)0x0) {
                      VariableDelayAction__SetEvent
                                (__this_00,DAT_182365fc8,_action,(MethodInfo *)0x0);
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


// ==== CardSkillGameManager$$UIShowLeftRight @ 1804b48d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__UIShowLeftRight
               (CardSkillGameManager_o *__this,bool isPlayer,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Image_array *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *word;
  undefined8 uVar5;
  Il2CppObject *pIVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c34f5 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34f5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_CardSkillRoundStart_271b8a8,(MethodInfo *)0x0);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pIVar6 = STR______271b6f0;
    if (isPlayer) {
      pIVar6 = STR______271c060;
    }
    if (pars != (System_Object_array *)0x0) {
      if (pIVar6 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar6,(((pars->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((int)pars->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pars->m_Items[0] = pIVar6;
      if (__this_01 != (LanguageTools_o *)0x0) {
        word = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
        CardSkillGameManager__UIShowRoundTip(__this,word,(MethodInfo *)0x0);
        (__this->fields).nowRound = isPlayer;
        pUVar2 = (__this->fields).LeftRight;
        if (pUVar2 != (UnityEngine_UI_Image_array *)0x0) {
          if ((int)pUVar2->max_length == 0) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          pUVar3 = pUVar2->m_Items[0];
          if (isPlayer) {
            fVar7 = (__this->fields).colorLight.fields.r;
            fVar8 = (__this->fields).colorLight.fields.g;
            fVar9 = (__this->fields).colorLight.fields.b;
            fVar10 = (__this->fields).colorLight.fields.a;
          }
          else {
            fVar7 = (__this->fields).colorDark.fields.r;
            fVar8 = (__this->fields).colorDark.fields.g;
            fVar9 = (__this->fields).colorDark.fields.b;
            fVar10 = (__this->fields).colorDark.fields.a;
          }
          if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
            local_28 = CONCAT44(fVar8,fVar7);
            uStack_20 = CONCAT44(fVar10,fVar9);
            (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                      (pUVar3,&local_28,(pUVar3->klass->vtable)._23_set_color.method);
            pUVar2 = (__this->fields).LeftRight;
            if (pUVar2 != (UnityEngine_UI_Image_array *)0x0) {
              if ((uint)pUVar2->max_length < 2) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              pUVar3 = pUVar2->m_Items[1];
              if (isPlayer) {
                fVar7 = (__this->fields).colorDark.fields.r;
                fVar8 = (__this->fields).colorDark.fields.g;
                fVar9 = (__this->fields).colorDark.fields.b;
                fVar10 = (__this->fields).colorDark.fields.a;
              }
              else {
                fVar7 = (__this->fields).colorLight.fields.r;
                fVar8 = (__this->fields).colorLight.fields.g;
                fVar9 = (__this->fields).colorLight.fields.b;
                fVar10 = (__this->fields).colorLight.fields.a;
              }
              if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                local_28 = CONCAT44(fVar8,fVar7);
                uStack_20 = CONCAT44(fVar10,fVar9);
                (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                          (pUVar3,&local_28,(pUVar3->klass->vtable)._23_set_color.method);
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


// ==== CardSkillGameManager$$InitCardsImg @ 1804b4b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__InitCardsImg(CardSkillGameManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_int__CSCard__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  ResTools_o *pRVar4;
  System_String_o *pSVar5;
  intptr_t *piVar6;
  char cVar7;
  System_Collections_Generic_Dictionary_string__Sprite__o *pSVar8;
  SmallGame_CSCardData_o *pSVar9;
  longlong lVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  Il2CppClass *pIVar13;
  System_Action_Sprite__o *pSVar14;
  undefined8 uVar15;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  if (DAT_1826c34f1 == '\0') {
    local_60 = 0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf790 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf794 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34f1 = '\x01';
  }
  pSVar8 = (System_Collections_Generic_Dictionary_string__Sprite__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<string,_Sprite>_TypeInfo);
  if (pSVar8 != (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<string,_Sprite>__ctor__ + 0x18) +
               0xc0);
    (*(code *)*puVar1)(pSVar8,0,0,puVar1);
    (__this->fields).cardsImg = pSVar8;
    pSVar9 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
    if ((pSVar9 != (SmallGame_CSCardData_o *)0x0) &&
       (pSVar2 = (pSVar9->fields).allCards,
       pSVar2 != (System_Collections_Generic_Dictionary_int__CSCard__o *)0x0)) {
      lVar10 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                         (pSVar2,
                          Method_System_Collections_Generic_Dictionary<int,_CSCard>_get_Values__);
      if (lVar10 != 0) {
        local_60 = *(longlong *)(lVar10 + 0x10);
        local_50 = 0;
        if (local_60 != 0) {
          uStack_3c = *(uint *)(local_60 + 0x24);
          lStack_58 = (ulonglong)uStack_3c << 0x20;
          local_50 = 0;
          local_60._4_4_ = (undefined4)((ulonglong)local_60 >> 0x20);
          local_48 = (undefined4)local_60;
          uStack_44 = local_60._4_4_;
          uStack_40 = 0;
          local_38 = 0;
          while( true ) {
            cVar7 = FUN_180f57050(&local_48,
                                  Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CSCard>_MoveNext__
                                 );
            if (cVar7 == '\0') {
              return;
            }
            pIVar11 = (Il2CppObject *)
                      FUN_18011e230(CardSkillGameManager_<>c__DisplayClass140_0_TypeInfo);
            if (pIVar11 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pIVar11[1].monitor = __this;
            if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar10 = *(longlong *)(local_38 + 0x20);
            lVar12 = FUN_18010dcc0(char___TypeInfo,1);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(int *)(lVar12 + 0x18) == 0) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            *(undefined2 *)(lVar12 + 0x20) = 0x3b;
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pIVar13 = (Il2CppClass *)System_String__SplitInternal(lVar10,lVar12,0x7fffffff,0,0);
            pIVar11[1].klass = pIVar13;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pRVar4 = (pFVar3->fields).m_ResTools;
            if (pIVar13 == (Il2CppClass *)0x0) break;
            if (*(int *)&(pIVar13->_1).namespaze == 0) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pSVar5 = (pIVar13->_1).byval_arg.data;
            pSVar14 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar6 = Method_CardSkillGameManager_<>c__DisplayClass140_0_<InitCardsImg>b__0__;
            (pSVar14->fields).super.super.method_ptr =
                 *Method_CardSkillGameManager_<>c__DisplayClass140_0_<InitCardsImg>b__0__;
            (pSVar14->fields).super.super.method = (intptr_t)piVar6;
            (pSVar14->fields).super.super.m_target = pIVar11;
            if (pRVar4 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            ResTools__LoadSprite(pRVar4,pSVar5,pSVar14,(MethodInfo *)0x0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pRVar4 = (pFVar3->fields).m_ResTools;
            pIVar13 = pIVar11[1].klass;
            if (pIVar13 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*(uint *)&(pIVar13->_1).namespaze < 2) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pSVar5 = *(System_String_o **)&(pIVar13->_1).byval_arg.bits;
            pSVar14 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
            piVar6 = Method_CardSkillGameManager_<>c__DisplayClass140_0_<InitCardsImg>b__1__;
            (pSVar14->fields).super.super.method_ptr =
                 *Method_CardSkillGameManager_<>c__DisplayClass140_0_<InitCardsImg>b__1__;
            (pSVar14->fields).super.super.method = (intptr_t)piVar6;
            (pSVar14->fields).super.super.m_target = pIVar11;
            if (pRVar4 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            ResTools__LoadSprite(pRVar4,pSVar5,pSVar14,(MethodInfo *)0x0);
          }
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$GetImg @ 1804b4ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
CardSkillGameManager__GetImg
          (CardSkillGameManager_o *__this,System_String_o *name,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__Sprite__o *pSVar1;
  UnityEngine_Sprite_o *pUVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c356a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf770 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf774 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c356a = '\x01';
  }
  pSVar1 = (__this->fields).cardsImg;
  if (pSVar1 == (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar2 = (UnityEngine_Sprite_o *)
           System_Collections_Generic_Dictionary<object,_object>__get_Item
                     (pSVar1,name,
                      Method_System_Collections_Generic_Dictionary<string,_Sprite>_get_Item__);
  return pUVar2;
}


// ==== CardSkillGameManager$$InitStartPanel @ 1804b4f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__InitStartPanel(CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3502 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3502 = '\x01';
  }
  (__this->fields).isStart = true;
  (__this->fields).nowRoundTime = 0.0;
  CardSkillGameManager__ShowCountdownUI(__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).zdPanel;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pUVar1);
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
      (*DAT_1826ccce0)(lVar6,0);
      pUVar1 = (__this->fields).StartPanel;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pUVar1);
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
          (*DAT_1826ccce0)(lVar6,1);
          pUVar2 = (__this->fields).startpanelBtn;
          if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar3 = (pUVar2->fields).m_OnClick,
             pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
            pUVar2 = (__this->fields).startpanelBtn;
            if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar3 = (pUVar2->fields).m_OnClick;
              lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar4 = Method_CardSkillGameManager_<InitStartPanel>b__143_0__;
              *(undefined8 *)(lVar6 + 0x10) =
                   *Method_CardSkillGameManager_<InitStartPanel>b__143_0__;
              *(undefined8 **)(lVar6 + 0x28) = puVar4;
              *(CardSkillGameManager_o **)(lVar6 + 0x20) = __this;
              if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar6,0);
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


// ==== CardSkillGameManager$$FirstShowLeaderPanel @ 1804b5180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__FirstShowLeaderPanel(CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if ((__this->fields).isStart == false) {
    return;
  }
  pUVar1 = (__this->fields).StartPanel;
  (__this->fields).isStart = false;
  (__this->fields).enable = true;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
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
      (*DAT_1826ccce0)(lVar3);
      CardSkillGameManager__InitLeaderPanel(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$ShowTips @ 1804b5260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ShowTips
               (CardSkillGameManager_o *__this,UnityEngine_Transform_o *trans,System_String_o *word,
               MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar3;
  Il2CppObject *pIVar4;
  code *pcVar5;
  longlong lVar6;
  Il2CppClass *pIVar7;
  longlong lVar8;
  longlong *plVar9;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar10;
  System_String_o *pSVar11;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c350b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8c4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c350b = '\x01';
  }
  pIVar4 = (Il2CppObject *)FUN_18011e230(CardSkillGameManager_<>c__DisplayClass145_0_TypeInfo);
  if (pIVar4 != (Il2CppObject *)0x0) {
    pIVar4[1].monitor = __this;
    pUVar1 = (__this->fields).TipsTrans;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar1);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,1);
        pUVar2 = (__this->fields).TipObj;
        pUVar1 = (__this->fields).TipsTrans;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar7 = (Il2CppClass *)
                 UnityEngine_Object__Instantiate<object>
                           (pUVar2,pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
        pIVar4[1].klass = pIVar7;
        if (pIVar7 != (Il2CppClass *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cbf40 = pcVar5;
          }
          lVar6 = (*DAT_1826cbf40)(pIVar7);
          if (trans != (UnityEngine_Transform_o *)0x0) {
            local_48 = 0;
            local_40 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar5 == (code *)0x0) {
                uVar10 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cade8 = pcVar5;
            }
            (*DAT_1826cade8)(trans,&local_48);
            if (lVar6 != 0) {
              local_38 = local_48;
              local_30 = CONCAT44(local_30._4_4_,local_40);
              if (DAT_1826cb220 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar10 = FUN_180116240(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cb220 = pcVar5;
              }
              (*DAT_1826cb220)(lVar6,&local_38);
              if (pIVar4[1].klass != (Il2CppClass *)0x0) {
                lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (pIVar4[1].klass,
                                   Method_UnityEngine_GameObject_GetComponent<Animator>__);
                pIVar7 = pIVar4[1].klass;
                if (pIVar7 != (Il2CppClass *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar5 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cbf40 = pcVar5;
                  }
                  lVar8 = (*DAT_1826cbf40)(pIVar7);
                  if (lVar8 != 0) {
                    if (DAT_1826cac48 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)"
                                                    );
                      if (pcVar5 == (code *)0x0) {
                        uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826cac48 = pcVar5;
                    }
                    lVar8 = (*DAT_1826cac48)(lVar8,1);
                    if (lVar8 != 0) {
                      plVar9 = (longlong *)
                               UnityEngine_Component__GetComponent<Renderer>
                                         (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
                      pSVar11 = STR__270fd88;
                      if (word != (System_String_o *)0x0) {
                        pSVar11 = word;
                      }
                      if (plVar9 != (longlong *)0x0) {
                        (**(code **)(*plVar9 + 0x5e0))
                                  (plVar9,pSVar11,*(undefined8 *)(*plVar9 + 0x5e8));
                        if (lVar6 != 0) {
                          if (DAT_1826cdea0 == (code *)0x0) {
                            pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                            if (pcVar5 == (code *)0x0) {
                              uVar10 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar10,0);
                            }
                            DAT_1826cdea0 = pcVar5;
                          }
                          (*DAT_1826cdea0)(lVar6,1);
                          UnityEngine_Animator__Play(lVar6,STR__270fd88,0,0,0);
                          __this_00 = (__this->fields).delayac;
                          _action = (UnityEngine_Events_UnityAction_o *)
                                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          piVar3 = 
                          Method_CardSkillGameManager_<>c__DisplayClass145_0_<ShowTips>b__0__;
                          (_action->fields).super.super.method_ptr =
                               *Method_CardSkillGameManager_<>c__DisplayClass145_0_<ShowTips>b__0__;
                          (_action->fields).super.super.method = (intptr_t)piVar3;
                          (_action->fields).super.super.m_target = pIVar4;
                          if (__this_00 != (VariableDelayAction_o *)0x0) {
                            VariableDelayAction__SetEvent
                                      (__this_00,DAT_182365fc8,_action,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$StopUnderAreaAim @ 1804b56d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__StopUnderAreaAim(CardSkillGameManager_o *__this,MethodInfo *method)

{
  CardSkillPlayer_o *pCVar1;
  
  pCVar1 = (__this->fields).player;
  if (pCVar1 != (CardSkillPlayer_o *)0x0) {
    CardSkillPlayer__StopUnderAreaAim(pCVar1,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).AI;
    if (pCVar1 != (CardSkillPlayer_o *)0x0) {
      CardSkillPlayer__StopUnderAreaAim(pCVar1,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$ShowUnderAttackEff @ 1804b5710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ShowUnderAttackEff
               (CardSkillGameManager_o *__this,UnityEngine_Transform_o *trans,MethodInfo *method)

{
  CardSkillPlayer_o *pCVar1;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar2;
  Il2CppObject *pIVar3;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34f3 = '\x01';
  }
  pIVar3 = (Il2CppObject *)FUN_18011e230(CardSkillGameManager_<>c__DisplayClass147_0_TypeInfo);
  if (pIVar3 != (Il2CppObject *)0x0) {
    pIVar3[1].klass = (Il2CppClass *)__this;
    pIVar3[1].monitor = trans;
    pCVar1 = (__this->fields).player;
    if (pCVar1 != (CardSkillPlayer_o *)0x0) {
      CardSkillPlayer__StopUnderAreaAim(pCVar1,(MethodInfo *)0x0);
      pCVar1 = (__this->fields).AI;
      if (pCVar1 != (CardSkillPlayer_o *)0x0) {
        CardSkillPlayer__StopUnderAreaAim(pCVar1,(MethodInfo *)0x0);
        __this_00 = (__this->fields).delayac;
        _action = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar2 = Method_CardSkillGameManager_<>c__DisplayClass147_0_<ShowUnderAttackEff>b__0__;
        (_action->fields).super.super.method_ptr =
             *Method_CardSkillGameManager_<>c__DisplayClass147_0_<ShowUnderAttackEff>b__0__;
        (_action->fields).super.super.method = (intptr_t)piVar2;
        (_action->fields).super.super.m_target = pIVar3;
        if (__this_00 != (VariableDelayAction_o *)0x0) {
          VariableDelayAction__SetEvent(__this_00,DAT_182365d78,_action,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$ShowUnderLevelUPEff @ 1804b5820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ShowUnderLevelUPEff
               (CardSkillGameManager_o *__this,UnityEngine_Transform_o *trans,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar3;
  Il2CppObject *pIVar4;
  Il2CppClass *pIVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar8;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c355a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c355a = '\x01';
  }
  pIVar4 = (Il2CppObject *)FUN_18011e230(CardSkillGameManager_<>c__DisplayClass148_0_TypeInfo);
  pUVar1 = (__this->fields).LevelUpObj;
  pUVar2 = (__this->fields).HitEffTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pIVar5 = (Il2CppClass *)
           UnityEngine_Object__Instantiate<object>
                     (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if ((pIVar4 != (Il2CppObject *)0x0) && (pIVar4[1].klass = pIVar5, pIVar5 != (Il2CppClass *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pIVar5);
    if (trans != (UnityEngine_Transform_o *)0x0) {
      local_38 = 0;
      local_30 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cade8 = pcVar6;
      }
      (*DAT_1826cade8)(trans,&local_38);
      if (lVar7 != 0) {
        local_28 = local_38;
        local_20 = CONCAT44(local_20._4_4_,local_30);
        if (DAT_1826cb220 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cb220 = pcVar6;
        }
        (*DAT_1826cb220)(lVar7,&local_28);
        if (pIVar4[1].klass != (Il2CppClass *)0x0) {
          lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                            (pIVar4[1].klass,
                             Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__);
          if (lVar7 != 0) {
            if (DAT_1826d25c0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826d25c0 = pcVar6;
            }
            (*DAT_1826d25c0)(lVar7,1);
            __this_00 = (__this->fields).delayac;
            _action = (UnityEngine_Events_UnityAction_o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar3 = Method_CardSkillGameManager_<>c__DisplayClass148_0_<ShowUnderLevelUPEff>b__0__;
            (_action->fields).super.super.method_ptr =
                 *Method_CardSkillGameManager_<>c__DisplayClass148_0_<ShowUnderLevelUPEff>b__0__;
            (_action->fields).super.super.method = (intptr_t)piVar3;
            (_action->fields).super.super.m_target = pIVar4;
            if (__this_00 != (VariableDelayAction_o *)0x0) {
              VariableDelayAction__SetEvent(__this_00,DAT_182365f50,_action,(MethodInfo *)0x0);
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


// ==== CardSkillGameManager$$ShowSubHP @ 1804b5ad0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ShowSubHP
               (CardSkillGameManager_o *__this,UnityEngine_Vector3_o *pos,int32_t number,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar3;
  Il2CppObject *pIVar4;
  Il2CppClass *pIVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  UnityEngine_Events_UnityAction_o *_action;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int32_t local_res8 [2];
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
  
  if (DAT_1826c34ec == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8bc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34ec = '\x01';
  }
  pIVar4 = (Il2CppObject *)FUN_18011e230(CardSkillGameManager_<>c__DisplayClass149_0_TypeInfo);
  pUVar1 = (__this->fields).EffObj;
  pUVar2 = (__this->fields).EffUpTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pIVar5 = (Il2CppClass *)
           UnityEngine_Object__Instantiate<object>
                     (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if ((pIVar4 != (Il2CppObject *)0x0) && (pIVar4[1].klass = pIVar5, pIVar5 != (Il2CppClass *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pIVar5);
    if (lVar7 != 0) {
      local_68._0_4_ = (pos->fields).x;
      local_68._4_4_ = (pos->fields).y;
      uStack_60 = CONCAT44(uStack_60._4_4_,(pos->fields).z);
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cb220 = pcVar6;
      }
      (*DAT_1826cb220)(lVar7,&local_68);
      if (pIVar4[1].klass != (Il2CppClass *)0x0) {
        lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                          (pIVar4[1].klass,Method_UnityEngine_GameObject_GetComponent<Animator>__);
        pIVar5 = pIVar4[1].klass;
        if (pIVar5 != (Il2CppClass *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar8 = (*DAT_1826cbf40)(pIVar5);
          if (lVar8 != 0) {
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar6 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cac48 = pcVar6;
            }
            lVar8 = (*DAT_1826cac48)(lVar8,0);
            if (lVar8 != 0) {
              plVar9 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
              local_res8[0] = number;
              uVar10 = FUN_18011de60(int_TypeInfo,local_res8);
              uVar11 = STR__0__26dbc50;
              local_68 = 0;
              uStack_60 = 0;
              local_58 = 0;
              uStack_50 = 0;
              FUN_181694ea0(&local_68,uVar10);
              local_48 = (undefined4)local_68;
              uStack_44 = local_68._4_4_;
              uStack_40 = (undefined4)uStack_60;
              uStack_3c = uStack_60._4_4_;
              local_38 = (undefined4)local_58;
              uStack_34 = local_58._4_4_;
              uStack_30 = (undefined4)uStack_50;
              uStack_2c = uStack_50._4_4_;
              uVar11 = System_String__FormatHelper(0,uVar11,&local_48,0);
              if (plVar9 != (longlong *)0x0) {
                (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar11,*(undefined8 *)(*plVar9 + 0x5e8));
                lVar8 = plVar9[0x19];
                if (lVar8 != 0) {
                  if (*(int *)(lVar8 + 0x18) != 0x16) {
                    *(undefined4 *)(lVar8 + 0x18) = 0x16;
                    (**(code **)(*plVar9 + 0x2f0))(plVar9,*(undefined8 *)(*plVar9 + 0x2f8));
                    (**(code **)(*plVar9 + 0x2e0))(plVar9,*(undefined8 *)(*plVar9 + 0x2e8));
                  }
                  if (number < 0) {
                    uVar12 = _DAT_182366fc0;
                    uVar13 = _UNK_182366fc4;
                    uVar14 = _UNK_182366fc8;
                    uVar15 = _UNK_182366fcc;
                  }
                  else {
                    uVar12 = _DAT_182367030;
                    uVar13 = _UNK_182367034;
                    uVar14 = _UNK_182367038;
                    uVar15 = _UNK_18236703c;
                  }
                  local_68 = CONCAT44(uVar13,uVar12);
                  uStack_60 = CONCAT44(uVar15,uVar14);
                  (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_68,*(undefined8 *)(*plVar9 + 0x2a8));
                  if (lVar7 != 0) {
                    if (DAT_1826cdea0 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                      if (pcVar6 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                        ;
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cdea0 = pcVar6;
                    }
                    (*DAT_1826cdea0)(lVar7,1);
                    UnityEngine_Animator__Play(lVar7,STR__270fd88,0,0,0);
                    __this_00 = (__this->fields).delayac;
                    _action = (UnityEngine_Events_UnityAction_o *)
                              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    piVar3 = Method_CardSkillGameManager_<>c__DisplayClass149_0_<ShowSubHP>b__0__;
                    (_action->fields).super.super.method_ptr =
                         *Method_CardSkillGameManager_<>c__DisplayClass149_0_<ShowSubHP>b__0__;
                    (_action->fields).super.super.method = (intptr_t)piVar3;
                    (_action->fields).super.super.m_target = pIVar4;
                    if (__this_00 != (VariableDelayAction_o *)0x0) {
                      VariableDelayAction__SetEvent
                                (__this_00,DAT_182365fc8,_action,(MethodInfo *)0x0);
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


// ==== CardSkillGameManager$$InitLeaderPanel @ 1804b5f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__InitLeaderPanel(CardSkillGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CSCard__o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_UI_Button_array *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  longlong lVar7;
  undefined8 uVar8;
  SmallGame_CSCardData_o *__this_01;
  SmallGame_CSCardData_o *pSVar9;
  SmallGame_CSCard_array *pSVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  code *pcVar14;
  UnityEngine_Transform_array *pUVar15;
  uint uVar16;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c34cf == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34cf = '\x01';
  }
  lVar7 = FUN_18011e230(CardSkillGameManager_<>c__DisplayClass150_0_TypeInfo);
  if (lVar7 != 0) {
    *(CardSkillGameManager_o **)(lVar7 + 0x10) = __this;
    uVar8 = FUN_18010dcc0(SmallGame_CSCard___TypeInfo);
    *(undefined8 *)(lVar7 + 0x18) = uVar8;
    __this_01 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
    pSVar9 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
    if (((pSVar9 != (SmallGame_CSCardData_o *)0x0) &&
        (pSVar1 = (pSVar9->fields).gettableLeaderCards,
        pSVar1 != (System_Collections_Generic_List_CSCard__o *)0x0)) &&
       (pSVar10 = (SmallGame_CSCard_array *)
                  System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                            (pSVar1,Method_System_Collections_Generic_List<CSCard>_ToArray__),
       __this_01 != (SmallGame_CSCardData_o *)0x0)) {
      pSVar10 = SmallGame_CSCardData__RollCardNoRepeat(__this_01,pSVar10,3,(MethodInfo *)0x0);
      *(SmallGame_CSCard_array **)(lVar7 + 0x18) = pSVar10;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound
                  (__this_00,STR_CardSkillLeaderTurn_271b708,(MethodInfo *)0x0);
        uVar16 = 0;
        pUVar15 = (__this->fields).leaderParents;
        if (pUVar15 != (UnityEngine_Transform_array *)0x0) {
          while ((int)uVar16 < (int)pUVar15->max_length) {
            pUVar3 = (__this->fields).DetailsObj;
            if (pUVar15 == (UnityEngine_Transform_array *)0x0) goto LAB_1804b6432;
            if ((uint)pUVar15->max_length <= uVar16) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pUVar4 = pUVar15->m_Items[(int)uVar16];
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            lVar11 = UnityEngine_Object__Instantiate<object>
                               (pUVar3,pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
            if (lVar11 == 0) goto LAB_1804b6432;
            lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar11,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            puVar13 = (undefined8 *)UnityEngine_Vector3__get_one(&local_38,0);
            if (lVar12 == 0) goto LAB_1804b6432;
            local_48 = *puVar13;
            local_40 = *(undefined4 *)(puVar13 + 1);
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar14 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar14 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cae70 = pcVar14;
            }
            (*DAT_1826cae70)(lVar12,&local_48);
            lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar11,Method_UnityEngine_GameObject_GetComponent<CardSkillCom>__);
            if ((lVar11 == 0) || (lVar12 = *(longlong *)(lVar7 + 0x18), lVar12 == 0))
            goto LAB_1804b6432;
            if (*(uint *)(lVar12 + 0x18) <= uVar16) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            CardSkillGameManager__SetCardDetails
                      (__this,*(SmallGame_CardUI_o **)(lVar11 + 0x30),
                       *(SmallGame_CSCard_o **)((longlong)(int)uVar16 * 8 + 0x20 + lVar12),
                       (CardSkillCard_o *)0x0,(UnityEngine_Events_UnityAction_o *)0x0,
                       (MethodInfo *)0x0);
            uVar16 = uVar16 + 1;
            pUVar15 = (__this->fields).leaderParents;
            if (pUVar15 == (UnityEngine_Transform_array *)0x0) goto LAB_1804b6432;
          }
          pUVar4 = (__this->fields).LeaderPanel;
          if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar14 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cda70 = pcVar14;
            }
            lVar11 = (*DAT_1826cda70)(pUVar4);
            if (lVar11 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar14 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826ccce0 = pcVar14;
              }
              (*DAT_1826ccce0)(lVar11,1);
              pUVar5 = (__this->fields).leaderBtns;
              if (pUVar5 != (UnityEngine_UI_Button_array *)0x0) {
                if ((int)pUVar5->max_length == 0) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                if ((pUVar5->m_Items[0] != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar6 = (pUVar5->m_Items[0]->fields).m_OnClick,
                   pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                  pUVar5 = (__this->fields).leaderBtns;
                  if (pUVar5 != (UnityEngine_UI_Button_array *)0x0) {
                    if ((int)pUVar5->max_length == 0) {
                      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar8,0);
                    }
                    if (pUVar5->m_Items[0] != (UnityEngine_UI_Button_o *)0x0) {
                      pUVar6 = (pUVar5->m_Items[0]->fields).m_OnClick;
                      lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar13 = 
                      Method_CardSkillGameManager_<>c__DisplayClass150_0_<InitLeaderPanel>b__0__;
                      *(undefined8 *)(lVar11 + 0x10) =
                           *
                           Method_CardSkillGameManager_<>c__DisplayClass150_0_<InitLeaderPanel>b__0__
                      ;
                      *(undefined8 **)(lVar11 + 0x28) = puVar13;
                      *(longlong *)(lVar11 + 0x20) = lVar7;
                      if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar11,0);
                        pUVar5 = (__this->fields).leaderBtns;
                        if (pUVar5 != (UnityEngine_UI_Button_array *)0x0) {
                          if ((uint)pUVar5->max_length < 2) {
                            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar8,0);
                          }
                          if ((pUVar5->m_Items[1] != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar6 = (pUVar5->m_Items[1]->fields).m_OnClick,
                             pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
                            pUVar5 = (__this->fields).leaderBtns;
                            if (pUVar5 != (UnityEngine_UI_Button_array *)0x0) {
                              if ((uint)pUVar5->max_length < 2) {
                                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar8,0);
                              }
                              if (pUVar5->m_Items[1] != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar6 = (pUVar5->m_Items[1]->fields).m_OnClick;
                                lVar11 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar13 = 
                                Method_CardSkillGameManager_<>c__DisplayClass150_0_<InitLeaderPanel>b__1__
                                ;
                                *(undefined8 *)(lVar11 + 0x10) =
                                     *
                                     Method_CardSkillGameManager_<>c__DisplayClass150_0_<InitLeaderPanel>b__1__
                                ;
                                *(undefined8 **)(lVar11 + 0x28) = puVar13;
                                *(longlong *)(lVar11 + 0x20) = lVar7;
                                if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEvent__AddListener(pUVar6,lVar11,0);
                                  pUVar5 = (__this->fields).leaderBtns;
                                  if (pUVar5 != (UnityEngine_UI_Button_array *)0x0) {
                                    if ((uint)pUVar5->max_length < 3) {
                                      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar8,0);
                                    }
                                    if ((pUVar5->m_Items[2] != (UnityEngine_UI_Button_o *)0x0) &&
                                       (pUVar6 = (pUVar5->m_Items[2]->fields).m_OnClick,
                                       pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                    {
                                      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                (pUVar6,0);
                                      pUVar5 = (__this->fields).leaderBtns;
                                      if (pUVar5 != (UnityEngine_UI_Button_array *)0x0) {
                                        if ((uint)pUVar5->max_length < 3) {
                                          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar8,0);
                                        }
                                        if (pUVar5->m_Items[2] != (UnityEngine_UI_Button_o *)0x0) {
                                          pUVar6 = (pUVar5->m_Items[2]->fields).m_OnClick;
                                          lVar11 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar13 = 
                                          Method_CardSkillGameManager_<>c__DisplayClass150_0_<InitLeaderPanel>b__2__
                                          ;
                                          *(undefined8 *)(lVar11 + 0x10) =
                                               *
                                               Method_CardSkillGameManager_<>c__DisplayClass150_0_<InitLeaderPanel>b__2__
                                          ;
                                          *(undefined8 **)(lVar11 + 0x28) = puVar13;
                                          *(longlong *)(lVar11 + 0x20) = lVar7;
                                          if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                         *)0x0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (pUVar6,lVar11,0);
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
LAB_1804b6432:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$LeaderPanelNext @ 1804b64f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__LeaderPanelNext
               (CardSkillGameManager_o *__this,SmallGame_CSCard_o *card,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Transform_o *pUVar2;
  CardSkillPlayer_o *pCVar3;
  CardSkillControl_o *pCVar4;
  System_Collections_Generic_List_CSCard__o *pSVar5;
  il2cpp_array_size_t iVar6;
  code *pcVar7;
  longlong lVar8;
  SmallGame_CSCardData_o *__this_00;
  SmallGame_CSCardData_o *pSVar9;
  SmallGame_CSCard_array *pSVar10;
  undefined8 uVar11;
  UnityEngine_Transform_array *pUVar12;
  uint uVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3552 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7cc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3552 = '\x01';
  }
  pUVar2 = (__this->fields).LeaderPanel;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(pUVar2);
    if (lVar8 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(lVar8,0);
      uVar13 = 0;
      pUVar12 = (__this->fields).PlayerTrans;
      if (pUVar12 != (UnityEngine_Transform_array *)0x0) {
        do {
          if ((int)pUVar12->max_length <= (int)uVar13) {
            pUVar2 = (__this->fields).PlayerAndAiTrans;
            if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar7 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cda70 = pcVar7;
              }
              lVar8 = (*DAT_1826cda70)(pUVar2);
              if (lVar8 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826ccce0 = pcVar7;
                }
                (*DAT_1826ccce0)(lVar8,1);
                pUVar2 = (__this->fields).OperationTrans;
                if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar7 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cda70 = pcVar7;
                  }
                  lVar8 = (*DAT_1826cda70)(pUVar2);
                  if (lVar8 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826ccce0 = pcVar7;
                    }
                    (*DAT_1826ccce0)(lVar8,1);
                    pCVar3 = (__this->fields).player;
                    if (pCVar3 != (CardSkillPlayer_o *)0x0) {
                      CardSkillPlayer__SetLeaderCard(pCVar3,6,card,(MethodInfo *)0x0);
                      pCVar4 = (__this->fields).ctrl;
                      __this_00 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
                      pSVar9 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
                      if ((pSVar9 != (SmallGame_CSCardData_o *)0x0) &&
                         (pSVar5 = (pSVar9->fields).gettableLeaderCards,
                         pSVar5 != (System_Collections_Generic_List_CSCard__o *)0x0)) {
                        iVar1 = (pSVar5->fields)._size;
                        lVar8 = *(longlong *)
                                 (*(longlong *)
                                   (*(longlong *)
                                     (Method_System_Collections_Generic_List<CSCard>_ToArray__ +
                                     0x18) + 0xc0) + 8);
                        if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
                          FUN_180114120(lVar8);
                        }
                        pSVar10 = (SmallGame_CSCard_array *)FUN_18010dcc0(lVar8,iVar1);
                        System_Array__Copy((pSVar5->fields)._items,0,pSVar10,0,
                                           (pSVar5->fields)._size,0);
                        if (((__this_00 != (SmallGame_CSCardData_o *)0x0) &&
                            (pSVar10 = SmallGame_CSCardData__RollCardNoRepeat
                                                 (__this_00,pSVar10,3,(MethodInfo *)0x0),
                            pCVar4 != (CardSkillControl_o *)0x0)) &&
                           (pSVar10 != (SmallGame_CSCard_array *)0x0)) {
                          iVar6 = pSVar10->max_length;
                          if (DAT_1826cef00 == (code *)0x0) {
                            pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                            if (pcVar7 == (code *)0x0) {
                              uVar11 = FUN_180116240(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826cef00 = pcVar7;
                          }
                          uVar13 = (*DAT_1826cef00)(0,(int)iVar6);
                          if ((uint)pSVar10->max_length <= uVar13) {
                            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar11,0);
                          }
                          pCVar3 = (__this->fields).AI;
                          if (pCVar3 != (CardSkillPlayer_o *)0x0) {
                            CardSkillPlayer__SetLeaderCard
                                      (pCVar3,6,pSVar10->m_Items[(int)uVar13],(MethodInfo *)0x0);
                            CardSkillGameManager__ShowLeaderUI(__this,true,(MethodInfo *)0x0);
                            CardSkillGameManager__ShowLeaderUI(__this,false,(MethodInfo *)0x0);
                            CardSkillGameManager__InitFristRound(__this,(MethodInfo *)0x0);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            break;
          }
          if (pUVar12 == (UnityEngine_Transform_array *)0x0) break;
          if ((uint)pUVar12->max_length <= uVar13) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pUVar2 = pUVar12->m_Items[(int)uVar13];
          if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar7 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cda70 = pcVar7;
          }
          lVar8 = (*DAT_1826cda70)(pUVar2);
          if (lVar8 == 0) break;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
          (*DAT_1826ccce0)(lVar8,1);
          uVar13 = uVar13 + 1;
          pUVar12 = (__this->fields).PlayerTrans;
        } while (pUVar12 != (UnityEngine_Transform_array *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$RollPrecedence @ 1804b6a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__RollPrecedence(CardSkillGameManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  uint uVar2;
  int32_t iVar3;
  UnityEngine_Transform_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  System_Collections_Generic_List_CSCard__o *pSVar6;
  CardSkillPlayer_o *pCVar7;
  CardSkillPrecedence_o *pCVar8;
  UnityEngine_Animator_o *pUVar9;
  intptr_t *piVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  code *pcVar14;
  longlong lVar15;
  SmallGame_CSCardData_o *pSVar16;
  SmallGame_CSCardData_o *pSVar17;
  SmallGame_CSCard_array *pSVar18;
  Il2CppObject *pIVar19;
  UnityEngine_Events_UnityAction_o *pUVar20;
  undefined8 uVar21;
  uint uVar22;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c34f4 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf838 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf83c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34f4 = '\x01';
  }
  if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar13 = System_DateTime__get_Now(0);
  if (__this != (CardSkillGameManager_o *)0x0) {
    (__this->fields).precedence = (bool)(~(byte)((uVar13 & 0x3fffffffffffffff) / 10000) & 1);
    pUVar4 = (__this->fields).PrecedencePanel;
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar14 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cda70 = pcVar14;
      }
      lVar15 = (*DAT_1826cda70)(pUVar4);
      if (lVar15 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar21,0);
          }
          DAT_1826ccce0 = pcVar14;
        }
        (*DAT_1826ccce0)(lVar15,1);
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar5->fields).m_AudioManager,
           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound
                    (__this_00,STR_CardSkillDongDong_271ab68,(MethodInfo *)0x0);
          pSVar16 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
          pSVar17 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
          if ((pSVar17 != (SmallGame_CSCardData_o *)0x0) &&
             (pSVar6 = (pSVar17->fields).gettableNormalCards,
             pSVar6 != (System_Collections_Generic_List_CSCard__o *)0x0)) {
            pSVar18 = (SmallGame_CSCard_array *)
                      System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                                (pSVar6,Method_System_Collections_Generic_List<CSCard>_ToArray__);
            if (pSVar16 != (SmallGame_CSCardData_o *)0x0) {
              pSVar18 = SmallGame_CSCardData__RollCard
                                  (pSVar16,pSVar18,(__this->fields).beginOverNumber,
                                   (MethodInfo *)0x0);
              uVar22 = 0;
              if (pSVar18 != (SmallGame_CSCard_array *)0x0) {
                for (; uVar2 = (uint)pSVar18->max_length, (int)uVar22 < (int)uVar2;
                    uVar22 = uVar22 + 1) {
                  pCVar7 = (__this->fields).player;
                  if (uVar2 <= uVar22) {
                    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar21,0);
                  }
                  if (pCVar7 == (CardSkillPlayer_o *)0x0) goto LAB_1804b6f1a;
                  CardSkillPlayer__AddHandCards
                            (pCVar7,pSVar18->m_Items[(int)uVar22],(MethodInfo *)0x0);
                  if ((uint)pSVar18->max_length <= uVar22) {
                    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar21,0);
                  }
                  CardSkillGameManager__AddHandCard
                            (__this,pSVar18->m_Items[(int)uVar22],(MethodInfo *)0x0);
                  CardSkillGameManager__ShowLeaderUI(__this,true,(MethodInfo *)0x0);
                }
                pSVar16 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
                pSVar17 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
                if ((pSVar17 != (SmallGame_CSCardData_o *)0x0) &&
                   (pSVar6 = (pSVar17->fields).gettableNormalCards,
                   pSVar6 != (System_Collections_Generic_List_CSCard__o *)0x0)) {
                  iVar3 = (pSVar6->fields)._size;
                  lVar15 = *(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_List<CSCard>_ToArray__ + 0x18) +
                              0xc0) + 8);
                  if ((*(byte *)(lVar15 + 0x12e) & 1) == 0) {
                    FUN_180114120(lVar15);
                  }
                  pSVar18 = (SmallGame_CSCard_array *)FUN_18010dcc0(lVar15,iVar3);
                  System_Array__Copy((pSVar6->fields)._items,0,pSVar18,0,(pSVar6->fields)._size,0);
                  if (pSVar16 != (SmallGame_CSCardData_o *)0x0) {
                    pSVar18 = SmallGame_CSCardData__RollCard
                                        (pSVar16,pSVar18,(__this->fields).beginOverNumber,
                                         (MethodInfo *)0x0);
                    uVar22 = 0;
                    if (pSVar18 != (SmallGame_CSCard_array *)0x0) {
                      while( true ) {
                        uVar2 = (uint)pSVar18->max_length;
                        if ((int)uVar2 <= (int)uVar22) break;
                        pCVar7 = (__this->fields).AI;
                        if (uVar2 <= uVar22) {
                          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar21,0);
                        }
                        if (pCVar7 == (CardSkillPlayer_o *)0x0) goto LAB_1804b6f1a;
                        CardSkillPlayer__AddHandCards
                                  (pCVar7,pSVar18->m_Items[(int)uVar22],(MethodInfo *)0x0);
                        CardSkillGameManager__ShowLeaderUI(__this,false,(MethodInfo *)0x0);
                        uVar22 = uVar22 + 1;
                      }
                      pCVar8 = (__this->fields).precedenceCtrl;
                      bVar1 = (__this->fields).precedence;
                      pIVar19 = (Il2CppObject *)
                                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar11 = Method_CardSkillGameManager_<RollPrecedence>b__152_0__;
                      pIVar19[1].klass =
                           (Il2CppClass *)*Method_CardSkillGameManager_<RollPrecedence>b__152_0__;
                      pIVar19[2].monitor = puVar11;
                      pIVar19[2].klass = (Il2CppClass *)__this;
                      if (pCVar8 != (CardSkillPrecedence_o *)0x0) {
                        if (DAT_1826d5838 == '\0') {
                          local_38 = 0;
                          local_30 = 0;
                          local_28 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa50 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xfa54 +
                                         DAT_1826bf490),&local_38);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826d5838 = '\x01';
                        }
                        pUVar20 = (UnityEngine_Events_UnityAction_o *)
                                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        piVar10 = Method_UnityEngine_Events_UnityAction_Invoke__;
                        (pUVar20->fields).super.super.method_ptr =
                             *Method_UnityEngine_Events_UnityAction_Invoke__;
                        (pUVar20->fields).super.super.method = (intptr_t)piVar10;
                        (pUVar20->fields).super.super.m_target = pIVar19;
                        (pCVar8->fields).action = pUVar20;
                        pUVar9 = (pCVar8->fields).aim;
                        if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
                          if (DAT_1826cdea0 == (code *)0x0) {
                            pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                            if (pcVar14 == (code *)0x0) {
                              uVar21 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar21,0);
                            }
                            DAT_1826cdea0 = pcVar14;
                          }
                          (*DAT_1826cdea0)(pUVar9,1);
                          pUVar9 = (pCVar8->fields).aim;
                          uVar21 = STR_AI_27367e0;
                          if (bVar1 != false) {
                            uVar21 = STR_Player_27067b8;
                          }
                          if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
                            if (DAT_1826d1b88 == (code *)0x0) {
                              pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                              if (pcVar14 == (code *)0x0) {
                                uVar21 = FUN_180116240(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar21,0);
                              }
                              DAT_1826d1b88 = pcVar14;
                            }
                            uVar12 = (*DAT_1826d1b88)(uVar21);
                            if (DAT_1826d19c8 == (code *)0x0) {
                              pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)"
                                                  );
                              if (pcVar14 == (code *)0x0) {
                                uVar21 = FUN_180116240(
                                                  "UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar21,0);
                              }
                              DAT_1826d19c8 = pcVar14;
                            }
                    /* WARNING: Could not recover jumptable at 0x0001804b6f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*DAT_1826d19c8)(pUVar9,uVar12,0,0);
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
LAB_1804b6f1a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$RoundStart @ 1804b6fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__RoundStart(CardSkillGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Transform_o *pUVar2;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar6;
  
  if (DAT_1826c354c == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf848 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf84c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c354c = '\x01';
  }
  if ((__this->fields).enable == false) {
    return;
  }
  piVar1 = &(__this->fields).RoundCount;
  *piVar1 = *piVar1 + 1;
  pUVar2 = (__this->fields).countdownTrans;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar2);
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
      (__this->fields).ShangZhen = false;
      (__this->fields).JinGong = false;
      CardSkillGameManager__UIShowLeftRight(__this,(__this->fields).precedence,(MethodInfo *)0x0);
      CardSkillGameManager__ResetUpOrAttackBtn(__this,(MethodInfo *)0x0);
      __this_00 = (__this->fields).delayac;
      _action = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar3 = Method_CardSkillGameManager_DelayRound__;
      (_action->fields).super.super.method_ptr = *Method_CardSkillGameManager_DelayRound__;
      (_action->fields).super.super.method = (intptr_t)piVar3;
      (_action->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_00 != (VariableDelayAction_o *)0x0) {
        VariableDelayAction__SetEvent(__this_00,DAT_18236609c,_action,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$SetNextBtn @ 1804b7150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__SetNextBtn(CardSkillGameManager_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c34cd == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf860 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf864 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34cd = '\x01';
  }
  pUVar1 = (__this->fields).NextBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    UnityEngine_UI_Selectable__set_interactable(pUVar1,isShow,0);
    pUVar1 = (__this->fields).NextBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar3 = (*DAT_1826cdc30)(pUVar1);
      if (lVar3 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cac48 = pcVar2;
        }
        lVar3 = (*DAT_1826cac48)(lVar3,0);
        if (lVar3 != 0) {
          plVar4 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
          if (isShow) {
            uVar6 = DAT_182365f50;
            uVar7 = DAT_182365ed4;
            uVar8 = DAT_182365f14;
          }
          else {
            uVar6 = DAT_182365e98;
            uVar7 = DAT_182365e08;
            uVar8 = DAT_182365e60;
          }
          if (plVar4 != (longlong *)0x0) {
            local_28 = CONCAT44(uVar8,uVar6);
            uStack_20 = CONCAT44(0x3f800000,uVar7);
            (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$DelayRound @ 1804b7330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__DelayRound(CardSkillGameManager_o *__this,MethodInfo *method)

{
  CardSkillPlayer_o *pCVar1;
  CardSkillControl_o *__this_00;
  
  (__this->fields).nowRoundTime = 0.0;
  (__this->fields).round = 0;
  (__this->fields).IsRound = true;
  if ((__this->fields).precedence == false) {
    CardSkillGameManager__SetNextBtn(__this,false,(MethodInfo *)0x0);
    CardSkillGameManager__ResetUpOrAttackBtnGroup(__this,false,(MethodInfo *)0x0);
    __this_00 = (__this->fields).ctrl;
    if (__this_00 != (CardSkillControl_o *)0x0) {
      CardSkillControl__AIRoundStart(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    pCVar1 = (__this->fields).player;
    if (pCVar1 != (CardSkillPlayer_o *)0x0) {
      CardSkillPlayer__set_curRoundPoint
                (pCVar1,(__this->fields).roundPoint + (__this->fields).nextPoint,(MethodInfo *)0x0);
      pCVar1 = (__this->fields).player;
      if (pCVar1 != (CardSkillPlayer_o *)0x0) {
        (pCVar1->fields).maxRoundPoint = (__this->fields).nextPoint + (__this->fields).roundPoint;
        CardSkillGameManager__ResetUpOrAttackBtnGroup(__this,true,(MethodInfo *)0x0);
        CardSkillGameManager__ResetUpOrAttackBtn(__this,(MethodInfo *)0x0);
        (__this->fields).nowRoundTime = 0.0;
        CardSkillGameManager__ShowCountdownUI(__this,(MethodInfo *)0x0);
        CardSkillGameManager__PlayerGetHandCards(__this,(MethodInfo *)0x0);
        (__this->fields).ShangZhen = true;
        (__this->fields).JinGong = true;
        CardSkillGameManager__PlayerRound(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$ShowLeaderUI @ 1804b7430

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ShowLeaderUI
               (CardSkillGameManager_o *__this,bool isPlayer,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar2;
  UnityEngine_UI_Text_o *pUVar3;
  System_Collections_Generic_List_CSCard__o *pSVar4;
  int32_t iVar5;
  int32_t iVar6;
  longlong lVar7;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  CardSkillCard_o *pCVar11;
  undefined8 uVar12;
  code *pcVar13;
  CardSkillPlayer_o *pCVar14;
  SmallGame_LeaderUI_o *pSVar15;
  float fVar16;
  float fVar17;
  int32_t local_res10 [4];
  undefined8 local_res20;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  if (DAT_1826c352e == '\0') {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8ac + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c352e = '\x01';
  }
  if (isPlayer) {
    pSVar15 = (__this->fields).playerLeader;
    pCVar14 = (__this->fields).player;
  }
  else {
    pSVar15 = (__this->fields).aiLeader;
    pCVar14 = (__this->fields).AI;
  }
  if (((((pSVar15 != (SmallGame_LeaderUI_o *)0x0) &&
        (pUVar1 = (pSVar15->fields).cardImg, pCVar14 != (CardSkillPlayer_o *)0x0)) &&
       (pSVar2 = (pCVar14->fields).cards,
       pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) &&
      ((lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar2,6), lVar7 != 0 && (*(longlong *)(lVar7 + 0x60) != 0)))) &&
     ((lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0x60) + 0x20), lVar7 != 0 &&
      (pUVar1 != (UnityEngine_UI_Image_o *)0x0)))) {
    UnityEngine_UI_Image__set_sprite(pUVar1,*(undefined8 *)(lVar7 + 200));
    pUVar3 = (pSVar15->fields).NotUpText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_____271b9b0 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR_____271b9b0,(((pars->obj).klass)->_1).element_class), lVar7 == 0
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
      pars->m_Items[0] = STR_____271b9b0;
      if (__this_00 != (LanguageTools_o *)0x0) {
        pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        pSVar4 = (pCVar14->fields).handCards;
        if (pSVar4 != (System_Collections_Generic_List_CSCard__o *)0x0) {
          local_res10[0] = (pSVar4->fields)._size;
          uVar9 = FUN_18011de60(int_TypeInfo,local_res10);
          uVar10 = STR__0_____1_D2__271be60;
          local_88 = 0;
          uStack_80 = 0;
          local_78 = 0;
          uStack_70 = 0;
          FUN_181694f60(&local_88,pSVar8,uVar9);
          local_68 = local_88;
          uStack_60 = uStack_80;
          local_58 = local_78;
          uStack_50 = uStack_70;
          uVar10 = System_String__FormatHelper(0,uVar10,&local_68,0);
          if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                      (pUVar3,uVar10,(pUVar3->klass->vtable)._75_set_text.method);
            pSVar2 = (pCVar14->fields).cards;
            if ((pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
               (pCVar11 = (CardSkillCard_o *)
                          System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                    (pSVar2,6,
                                     Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                    ), pCVar11 != (CardSkillCard_o *)0x0)) {
              iVar5 = CardSkillCard__get_HP(pCVar11,(MethodInfo *)0x0);
              pSVar2 = (pCVar14->fields).cards;
              if ((pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
                 (pCVar11 = (CardSkillCard_o *)
                            System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                      (pSVar2,6,
                                       Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                      ), pCVar11 != (CardSkillCard_o *)0x0)) {
                iVar6 = CardSkillCard__get_allHP(pCVar11,(MethodInfo *)0x0);
                uVar10 = STR__0___1__26f5b98;
                pUVar3 = (pSVar15->fields).xtText;
                local_res10[0] = iVar5;
                if (iVar5 < 1) {
                  local_res10[0] = 0;
                }
                uVar9 = FUN_18011de60(int_TypeInfo,local_res10);
                local_res10[0] = iVar6;
                uVar12 = FUN_18011de60(int_TypeInfo,local_res10);
                local_88 = 0;
                uStack_80 = 0;
                local_78 = 0;
                uStack_70 = 0;
                FUN_181694f60(&local_88,uVar9,uVar12);
                local_68 = local_88;
                uStack_60 = uStack_80;
                local_58 = local_78;
                uStack_50 = uStack_70;
                uVar10 = System_String__FormatHelper(0,uVar10,&local_68,0);
                if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                            (pUVar3,uVar10,(pUVar3->klass->vtable)._75_set_text.method);
                  pUVar1 = (pSVar15->fields).xtImg;
                  if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) &&
                     (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                        (pUVar1,
                                         Method_UnityEngine_Component_GetComponent<RectTransform>__)
                     , lVar7 != 0)) {
                    local_res20 = 0;
                    if (DAT_1826ceea8 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar10 = FUN_180116240(
                                              "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826ceea8 = pcVar13;
                    }
                    (*DAT_1826ceea8)(lVar7,&local_res20);
                    fVar17 = DAT_182365f50 / (float)iVar6;
                    fVar16 = (float)iVar5 * _DAT_182366760;
                    pUVar1 = (pSVar15->fields).xtImg;
                    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                      uVar10 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar1,
                                          Method_UnityEngine_Component_GetComponent<RectTransform>__
                                         );
                      DG_Tweening_DOTweenModuleUI__DOSizeDelta
                                (uVar10,fVar17 * fVar16,DAT_182365e44,0,0);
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


// ==== CardSkillGameManager$$ResetLeaderUI @ 1804b7880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ResetLeaderUI(CardSkillGameManager_o *__this,MethodInfo *method)

{
  SmallGame_LeaderUI_o *pSVar1;
  UnityEngine_UI_Image_o *pUVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_res8;
  undefined4 local_res18;
  undefined4 uStackX_1c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3542 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf828 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf82c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3542 = '\x01';
  }
  pSVar1 = (__this->fields).playerLeader;
  if ((pSVar1 != (SmallGame_LeaderUI_o *)0x0) &&
     (pUVar2 = (pSVar1->fields).xtImg, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    pSVar1 = (__this->fields).playerLeader;
    if ((pSVar1 != (SmallGame_LeaderUI_o *)0x0) &&
       (pUVar2 = (pSVar1->fields).xtImg, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
      lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (lVar4 != 0) {
        local_res8 = 0;
        if (DAT_1826ceea8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ceea8 = pcVar5;
        }
        (*DAT_1826ceea8)(lVar4,&local_res8);
        _local_res18 = CONCAT44(local_res8._4_4_,0x43510000);
        if (lVar3 != 0) {
          if (DAT_1826cefc0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cefc0 = pcVar5;
          }
          (*DAT_1826cefc0)(lVar3,&local_res18);
          pSVar1 = (__this->fields).aiLeader;
          if ((pSVar1 != (SmallGame_LeaderUI_o *)0x0) &&
             (pUVar2 = (pSVar1->fields).xtImg, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
            lVar3 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            pSVar1 = (__this->fields).aiLeader;
            if ((pSVar1 != (SmallGame_LeaderUI_o *)0x0) &&
               (pUVar2 = (pSVar1->fields).xtImg, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
              lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
              if (lVar4 != 0) {
                local_res8 = 0;
                if (DAT_1826ceea8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826ceea8 = pcVar5;
                }
                (*DAT_1826ceea8)(lVar4,&local_res8);
                _local_res18 = CONCAT44(local_res8._4_4_,0x43510000);
                if (lVar3 != 0) {
                  if (DAT_1826cefc0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar6 = FUN_180116240(
                                           "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cefc0 = pcVar5;
                  }
                  (*DAT_1826cefc0)(lVar3,&local_res18);
                  return;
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


// ==== CardSkillGameManager$$NextRound @ 1804b7b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__NextRound(CardSkillGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  int iVar3;
  CardSkillPlayer_o *pCVar4;
  UnityEngine_UI_Button_o *pUVar5;
  int32_t iVar6;
  code *pcVar7;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar8;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c358e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c358e = '\x01';
  }
  if ((__this->fields).enable == false) {
    return;
  }
  pCVar4 = (__this->fields).player;
  if (pCVar4 != (CardSkillPlayer_o *)0x0) {
    iVar3 = (pCVar4->fields).point;
    if ((iVar3 < 1) || (iVar6 = 1, iVar3 != (pCVar4->fields).maxRoundPoint)) {
      iVar6 = 0;
    }
    (__this->fields).nextPoint = iVar6;
    CardSkillGameManager__ShowCtrlTips(__this,false,STR__270fd88,(MethodInfo *)0x0);
    (__this->fields).ShangZhen = false;
    (__this->fields).JinGong = false;
    CardSkillGameManager__BtnDisabled
              (__this,(__this->fields).AttackBtn,(__this->fields).attackOneText,true,
               (MethodInfo *)0x0);
    CardSkillGameManager__BtnDisabled
              (__this,(__this->fields).UpBtn,(__this->fields).UpOneText,true,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).AttackBtn;
    if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdea0 = pcVar7;
      }
      (*DAT_1826cdea0)(pUVar5);
      pUVar5 = (__this->fields).UpBtn;
      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdea0 = pcVar7;
        }
        (*DAT_1826cdea0)(pUVar5);
        piVar1 = &(__this->fields).round;
        *piVar1 = *piVar1 + 1;
        if (1 < (__this->fields).round) {
          CardSkillGameManager__RoundEnd(__this,(MethodInfo *)0x0);
          return;
        }
        bVar2 = (__this->fields).precedence;
        CardSkillGameManager__UIShowLeftRight(__this,bVar2 == false,(MethodInfo *)0x0);
        if (bVar2 == false) {
          __this_00 = (__this->fields).delayac;
          _action = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar9 = Method_CardSkillGameManager_PlayerRoundStart__;
        }
        else {
          (__this->fields).nowRoundTime = 0.0;
          CardSkillGameManager__ShowCountdownUI(__this,(MethodInfo *)0x0);
          __this_00 = (__this->fields).delayac;
          _action = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar9 = Method_CardSkillGameManager_<NextRound>b__160_0__;
        }
        (_action->fields).super.super.method_ptr = *piVar9;
        (_action->fields).super.super.method = (intptr_t)piVar9;
        (_action->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (VariableDelayAction_o *)0x0) {
          VariableDelayAction__SetEvent(__this_00,DAT_18236609c,_action,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$get_NowRound @ 1804b7db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillGameManager__get_NowRound(CardSkillGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).MaxRound - (__this->fields).RoundCount;
}


// ==== CardSkillGameManager$$RoundEnd @ 1804b7dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__RoundEnd(CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  CardSkillPlayer_o *pCVar2;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar3;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar7;
  int local_res8 [2];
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
  
  if (DAT_1826c34fc == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf840 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf844 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34fc = '\x01';
  }
  if ((__this->fields).enable == false) {
    return;
  }
  CardSkillGameManager__ShowCtrlTips(__this,false,STR__270fd88,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).roundText;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR______271be88 != (Il2CppObject *)0x0) &&
       (lVar4 = FUN_18011e180(STR______271be88,(((pars->obj).klass)->_1).element_class), lVar4 == 0)
       ) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if ((int)pars->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pars->m_Items[0] = STR______271be88;
    if (__this_01 != (LanguageTools_o *)0x0) {
      pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
      local_res8[0] = (__this->fields).MaxRound - (__this->fields).RoundCount;
      uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar7 = STR__0___1__271c078;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694f60(&local_48,pSVar5,uVar6);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      System_String__FormatHelper(0,uVar7,&local_28,0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1);
        pCVar2 = (__this->fields).player;
        if (pCVar2 != (CardSkillPlayer_o *)0x0) {
          CardSkillPlayer__ResetCard(pCVar2,(MethodInfo *)0x0);
          pCVar2 = (__this->fields).AI;
          if (pCVar2 != (CardSkillPlayer_o *)0x0) {
            CardSkillPlayer__ResetCard(pCVar2,(MethodInfo *)0x0);
            (__this->fields).IsRound = false;
            if ((__this->fields).MaxRound == (__this->fields).RoundCount) {
              CardSkillGameManager__ShowSettlementPanel(__this,2,(MethodInfo *)0x0);
            }
            else {
              __this_00 = (__this->fields).delayac;
              _action = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar3 = Method_CardSkillGameManager_RoundStart__;
              (_action->fields).super.super.method_ptr = *Method_CardSkillGameManager_RoundStart__;
              (_action->fields).super.super.method = (intptr_t)piVar3;
              (_action->fields).super.super.m_target = (Il2CppObject *)__this;
              if (__this_00 == (VariableDelayAction_o *)0x0) goto LAB_1804b8031;
              VariableDelayAction__SetEvent(__this_00,DAT_182365f50,_action,(MethodInfo *)0x0);
            }
            return;
          }
        }
      }
    }
  }
LAB_1804b8031:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$NextPoint @ 1804b8050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__NextPoint(CardSkillGameManager_o *__this,MethodInfo *method)

{
  CardSkillPlayer_o *pCVar1;
  
  CardSkillGameManager__SetNextBtn(__this,false,(MethodInfo *)0x0);
  (__this->fields).ShangZhen = false;
  (__this->fields).JinGong = false;
  (__this->fields).isClick = false;
  (__this->fields).nowRoundTime = 0.0;
  CardSkillGameManager__ShowCountdownUI(__this,(MethodInfo *)0x0);
  pCVar1 = (__this->fields).player;
  if (pCVar1 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pCVar1->fields).point < 1) {
    CardSkillGameManager__NextRound(__this,(MethodInfo *)0x0);
    return;
  }
  CardSkillGameManager__PlayerRound(__this,(MethodInfo *)0x0);
  return;
}


// ==== CardSkillGameManager$$ResetUpOrAttackBtnGroup @ 1804b80c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ResetUpOrAttackBtnGroup
               (CardSkillGameManager_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (DAT_1826c356c == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf830 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf834 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c356c = '\x01';
  }
  CardSkillGameManager__SetPointPanel(__this,isShow,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).AttackBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
    uVar5 = DAT_182365f50;
    if (isShow) {
      uVar6 = DAT_182365f50;
    }
    else {
      uVar6 = DAT_182365db4;
    }
    if (lVar2 != 0) {
      if (DAT_1826d3d58 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d3d58 = pcVar3;
      }
      (*DAT_1826d3d58)(lVar2,uVar6);
      pUVar1 = (__this->fields).UpBtn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        lVar2 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
        if (!isShow) {
          uVar5 = DAT_182365db4;
        }
        if (lVar2 != 0) {
          if (DAT_1826d3d58 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
            if (pcVar3 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826d3d58 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x0001804b822a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826d3d58)(lVar2,uVar5);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$ChangePoint @ 1804b8270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ChangePoint
               (CardSkillGameManager_o *__this,int32_t point,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int32_t local_res8 [2];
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
  
  if (DAT_1826c3585 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf748 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf74c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3585 = '\x01';
  }
  pUVar1 = (__this->fields).PointText;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR_____271a9c0 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR_____271a9c0,(((pars->obj).klass)->_1).element_class), lVar2 == 0))
    {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pars->m_Items[0] = STR_____271a9c0;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar3 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      local_res8[0] = point;
      uVar4 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar5 = STR__0____1__271b4e0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694f60(&local_48,pSVar3,uVar4);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      uVar5 = System_String__FormatHelper(0,uVar5,&local_28,0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001804b8404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,uVar5,(pUVar1->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$PlayerRoundStart @ 1804b8440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__PlayerRoundStart(CardSkillGameManager_o *__this,MethodInfo *method)

{
  CardSkillPlayer_o *pCVar1;
  
  pCVar1 = (__this->fields).player;
  if (pCVar1 != (CardSkillPlayer_o *)0x0) {
    CardSkillPlayer__set_curRoundPoint
              (pCVar1,(__this->fields).roundPoint + (__this->fields).nextPoint,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).player;
    if (pCVar1 != (CardSkillPlayer_o *)0x0) {
      (pCVar1->fields).maxRoundPoint = (__this->fields).nextPoint + (__this->fields).roundPoint;
      CardSkillGameManager__ResetUpOrAttackBtnGroup(__this,true,(MethodInfo *)0x0);
      CardSkillGameManager__ResetUpOrAttackBtn(__this,(MethodInfo *)0x0);
      (__this->fields).nowRoundTime = 0.0;
      CardSkillGameManager__ShowCountdownUI(__this,(MethodInfo *)0x0);
      CardSkillGameManager__PlayerGetHandCards(__this,(MethodInfo *)0x0);
      (__this->fields).ShangZhen = true;
      (__this->fields).JinGong = true;
      CardSkillGameManager__PlayerRound(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$PlayerRound @ 1804b84e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__PlayerRound(CardSkillGameManager_o *__this,MethodInfo *method)

{
  CardSkillPlayer_o *pCVar1;
  UnityEngine_UI_Button_o *pUVar2;
  bool _enable;
  bool _enable_00;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *word;
  code *pcVar4;
  undefined8 uVar5;
  
  if (DAT_1826c3524 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf800 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf804 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3524 = '\x01';
  }
  (__this->fields).firstUpCard = 0;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR______________271a828 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR______________271a828,(((pars->obj).klass)->_1).element_class),
       lVar3 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pars->m_Items[0] = STR______________271a828;
    if (__this_00 != (LanguageTools_o *)0x0) {
      word = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      CardSkillGameManager__ShowCtrlTips(__this,true,word,(MethodInfo *)0x0);
      (__this->fields).isDrag = false;
      CardSkillGameManager__SetNextBtn(__this,true,(MethodInfo *)0x0);
      pCVar1 = (__this->fields).player;
      if (pCVar1 != (CardSkillPlayer_o *)0x0) {
        _enable = CardSkillPlayer__AllowIntoAttack(pCVar1,(MethodInfo *)0x0);
        pCVar1 = (__this->fields).player;
        if (pCVar1 != (CardSkillPlayer_o *)0x0) {
          _enable_00 = CardSkillPlayer__AllowIntoBattle(pCVar1,(MethodInfo *)0x0);
          CardSkillGameManager__BtnDisabled
                    (__this,(__this->fields).AttackBtn,(__this->fields).attackOneText,_enable,
                     (MethodInfo *)0x0);
          CardSkillGameManager__BtnDisabled
                    (__this,(__this->fields).UpBtn,(__this->fields).UpOneText,_enable_00,
                     (MethodInfo *)0x0);
          if ((!_enable_00) && (!_enable)) {
            CardSkillGameManager__NextRound(__this,(MethodInfo *)0x0);
            return;
          }
          pUVar2 = (__this->fields).AttackBtn;
          if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cdea0 = pcVar4;
            }
            (*DAT_1826cdea0)(pUVar2,1);
            pUVar2 = (__this->fields).UpBtn;
            if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar4 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cdea0 = pcVar4;
              }
              (*DAT_1826cdea0)(pUVar2,1);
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


// ==== CardSkillGameManager$$PlayerGetHandCards @ 1804b8770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__PlayerGetHandCards(CardSkillGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  CardSkillPlayer_o *pCVar4;
  System_Collections_Generic_List_CSCard__o *pSVar5;
  SmallGame_CSCardData_o *pSVar6;
  SmallGame_CSCardData_o *pSVar7;
  SmallGame_CSCard_array *pSVar8;
  undefined8 uVar9;
  uint uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar10 = 0;
  if (DAT_1826c3510 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3510 = '\x01';
  }
  pCVar4 = (__this->fields).player;
  if ((pCVar4 != (CardSkillPlayer_o *)0x0) &&
     (pSVar5 = (pCVar4->fields).handCards,
     pSVar5 != (System_Collections_Generic_List_CSCard__o *)0x0)) {
    iVar1 = (__this->fields).maxHandCard;
    iVar2 = (pSVar5->fields)._size;
    if (iVar2 < iVar1 - (__this->fields).normalCardNum) {
      pSVar6 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
      pSVar7 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
      if ((((pSVar7 != (SmallGame_CSCardData_o *)0x0) &&
           (pSVar5 = (pSVar7->fields).gettableNormalCards,
           pSVar5 != (System_Collections_Generic_List_CSCard__o *)0x0)) &&
          (pSVar8 = (SmallGame_CSCard_array *)
                    System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                              (pSVar5,Method_System_Collections_Generic_List<CSCard>_ToArray__),
          pSVar6 != (SmallGame_CSCardData_o *)0x0)) &&
         (pSVar8 = SmallGame_CSCardData__RollCardNoRepeat
                             (pSVar6,pSVar8,(__this->fields).normalCardNum,(MethodInfo *)0x0),
         pSVar8 != (SmallGame_CSCard_array *)0x0)) {
        while( true ) {
          uVar3 = (uint)pSVar8->max_length;
          if ((int)uVar3 <= (int)uVar10) {
            return;
          }
          pCVar4 = (__this->fields).player;
          if (uVar3 <= uVar10) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if (pCVar4 == (CardSkillPlayer_o *)0x0) break;
          CardSkillPlayer__AddHandCards(pCVar4,pSVar8->m_Items[(int)uVar10],(MethodInfo *)0x0);
          if ((uint)pSVar8->max_length <= uVar10) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          CardSkillGameManager__AddHandCard(__this,pSVar8->m_Items[(int)uVar10],(MethodInfo *)0x0);
          CardSkillGameManager__ShowLeaderUI(__this,true,(MethodInfo *)0x0);
          uVar10 = uVar10 + 1;
        }
      }
    }
    else {
      if (iVar1 <= iVar2) {
        return;
      }
      pSVar6 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
      pSVar7 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
      if ((pSVar7 != (SmallGame_CSCardData_o *)0x0) &&
         (pSVar5 = (pSVar7->fields).gettableNormalCards,
         pSVar5 != (System_Collections_Generic_List_CSCard__o *)0x0)) {
        pSVar8 = (SmallGame_CSCard_array *)
                 System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                           (pSVar5,Method_System_Collections_Generic_List<CSCard>_ToArray__);
        pCVar4 = (__this->fields).player;
        if (((pCVar4 != (CardSkillPlayer_o *)0x0) &&
            ((pSVar5 = (pCVar4->fields).handCards,
             pSVar5 != (System_Collections_Generic_List_CSCard__o *)0x0 &&
             (pSVar6 != (SmallGame_CSCardData_o *)0x0)))) &&
           (pSVar8 = SmallGame_CSCardData__RollCardNoRepeat
                               (pSVar6,pSVar8,(__this->fields).maxHandCard - (pSVar5->fields)._size,
                                (MethodInfo *)0x0), pSVar8 != (SmallGame_CSCard_array *)0x0)) {
          while( true ) {
            uVar3 = (uint)pSVar8->max_length;
            if ((int)uVar3 <= (int)uVar10) {
              return;
            }
            pCVar4 = (__this->fields).player;
            if (uVar3 <= uVar10) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (pCVar4 == (CardSkillPlayer_o *)0x0) break;
            CardSkillPlayer__AddHandCards(pCVar4,pSVar8->m_Items[(int)uVar10],(MethodInfo *)0x0);
            if ((uint)pSVar8->max_length <= uVar10) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            CardSkillGameManager__AddHandCard(__this,pSVar8->m_Items[(int)uVar10],(MethodInfo *)0x0)
            ;
            CardSkillGameManager__ShowLeaderUI(__this,true,(MethodInfo *)0x0);
            uVar10 = uVar10 + 1;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$AddHandCard @ 1804b8a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__AddHandCard
               (CardSkillGameManager_o *__this,SmallGame_CSCard_o *card,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  CardSkillCom_o *__this_00;
  int local_res8 [2];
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
  
  if (DAT_1826c3570 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6f4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3570 = '\x01';
  }
  pUVar1 = (__this->fields).CardObj;
  pUVar2 = (__this->fields).OperationPanel;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar3 = UnityEngine_Object__Instantiate<object>
                    (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar3 != 0) {
    uVar4 = UnityEngine_Object__get_name(lVar3,0);
    local_res8[0] = (__this->fields).count;
    (__this->fields).count = local_res8[0] + 1;
    uVar5 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar6 = STR__0___1__271b5d8;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    FUN_181694f60(&local_48,uVar4,uVar5);
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_18 = (undefined4)local_38;
    uStack_14 = local_38._4_4_;
    uStack_10 = (undefined4)uStack_30;
    uStack_c = uStack_30._4_4_;
    uVar6 = System_String__FormatHelper(0,uVar6,&local_28,0);
    UnityEngine_Object__set_name(lVar3,uVar6);
    __this_00 = (CardSkillCom_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_GameObject_GetComponent<CardSkillCom>__);
    if (__this_00 != (CardSkillCom_o *)0x0) {
      CardSkillCom__Initialization(__this_00,card,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$ShowCtrlTips @ 1804b8b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ShowCtrlTips
               (CardSkillGameManager_o *__this,bool isShow,System_String_o *word,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c354f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c354f = '\x01';
  }
  if (isShow) {
    pUVar2 = (__this->fields).CtrlTipText;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,word,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar1 = (__this->fields).CtrlTips;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar1);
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
          pUVar1 = (__this->fields).CtrlTips;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar5 = (*DAT_1826cda70)(pUVar1);
            if (lVar5 != 0) {
              lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                                (lVar5,Method_UnityEngine_GameObject_GetComponent<Animator>__);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              cVar3 = UnityEngine_Object__op_Inequality(lVar5,0,0);
              if (cVar3 != '\0') {
                if (lVar5 == 0) goto LAB_1804b8e09;
                UnityEngine_Behaviour__set_enabled(lVar5,1,0);
                UnityEngine_Animator__Play(lVar5,STR__270fd88,0,0,0);
              }
              return;
            }
          }
        }
      }
    }
  }
  else {
    pUVar1 = (__this->fields).CtrlTips;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pUVar1);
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
        return;
      }
    }
  }
LAB_1804b8e09:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$InitFristRound @ 1804b8e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__InitFristRound(CardSkillGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Transform_o *pUVar2;
  VariableDelayAction_o *__this_00;
  System_Collections_Generic_List_CSCard__o *pSVar3;
  CardSkillPlayer_o *__this_01;
  Il2CppClass *pIVar4;
  Il2CppClass *pIVar5;
  void *pvVar6;
  UnityEngine_UI_Text_o *pUVar7;
  UnityEngine_UI_Button_o *pUVar8;
  intptr_t *piVar9;
  char cVar10;
  code *pcVar11;
  longlong lVar12;
  UnityEngine_Events_UnityAction_o *_action;
  SmallGame_CSCardData_o *__this_02;
  SmallGame_CSCardData_o *pSVar13;
  SmallGame_CSCard_array *pSVar14;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  Il2CppObject *pIVar15;
  Il2CppObject *pIVar16;
  System_String_o *word;
  undefined8 uVar17;
  uint uVar18;
  int local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c34e7 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7a0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34e7 = '\x01';
  }
  CardSkillGameManager__SetNextBtn(__this,false,(MethodInfo *)0x0);
  CardSkillGameManager__SetPointPanel(__this,true,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).zdPanel;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cda70 = pcVar11;
    }
    lVar12 = (*DAT_1826cda70)(pUVar2);
    if (lVar12 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826ccce0 = pcVar11;
      }
      (*DAT_1826ccce0)(lVar12,1);
      __this_00 = (__this->fields).delayac;
      _action = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar9 = Method_CardSkillGameManager_<InitFristRound>b__175_0__;
      (_action->fields).super.super.method_ptr =
           *Method_CardSkillGameManager_<InitFristRound>b__175_0__;
      (_action->fields).super.super.method = (intptr_t)piVar9;
      (_action->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_00 != (VariableDelayAction_o *)0x0) {
        VariableDelayAction__SetEvent(__this_00,DAT_182365e44,_action,(MethodInfo *)0x0);
        __this_02 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
        pSVar13 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
        if (((pSVar13 != (SmallGame_CSCardData_o *)0x0) &&
            (pSVar3 = (pSVar13->fields).gettableNormalCards,
            pSVar3 != (System_Collections_Generic_List_CSCard__o *)0x0)) &&
           (pSVar14 = (SmallGame_CSCard_array *)
                      System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                                (pSVar3,Method_System_Collections_Generic_List<CSCard>_ToArray__),
           __this_02 != (SmallGame_CSCardData_o *)0x0)) {
          pSVar14 = SmallGame_CSCardData__RollCardNoRepeat
                              (__this_02,pSVar14,(__this->fields).beginCardNumber,(MethodInfo *)0x0)
          ;
          uVar18 = 0;
          if (pSVar14 != (SmallGame_CSCard_array *)0x0) {
            for (; uVar1 = (uint)pSVar14->max_length, (int)uVar18 < (int)uVar1; uVar18 = uVar18 + 1)
            {
              __this_01 = (__this->fields).player;
              if (uVar1 <= uVar18) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if (__this_01 == (CardSkillPlayer_o *)0x0) goto LAB_1804b9463;
              CardSkillPlayer__AddHandCards
                        (__this_01,pSVar14->m_Items[(int)uVar18],(MethodInfo *)0x0);
              if ((uint)pSVar14->max_length <= uVar18) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              CardSkillGameManager__AddHandCard
                        (__this,pSVar14->m_Items[(int)uVar18],(MethodInfo *)0x0);
              CardSkillGameManager__ShowLeaderUI(__this,true,(MethodInfo *)0x0);
            }
            (__this->fields).firstUpCard = 0;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            pIVar15 = STR_____________0___271c1e0;
            if (pars != (System_Object_array *)0x0) {
              if (STR_____________0___271c1e0 != (Il2CppObject *)0x0) {
                pIVar4 = (((pars->obj).klass)->_1).element_class;
                pIVar5 = STR_____________0___271c1e0->klass;
                cVar10 = FUN_180110520(pIVar4,pIVar5);
                if (cVar10 == '\0') {
                  if (((pIVar5->_2).bitflags2 & 8) == 0) {
LAB_1804b94b7:
                    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  if ((((((pIVar4->_2).flags & 0x20) == 0) &&
                       (cVar10 = *(char *)((longlong)&(pIVar4->_1).byval_arg.bits + 2),
                       cVar10 != '\x13')) && (cVar10 != '\x1e')) ||
                     (((pvVar6 = (pIVar4->_1).interopData, pvVar6 == (void *)0x0 ||
                       (*(longlong *)((longlong)pvVar6 + 0x28) == 0)) ||
                      (lVar12 = FUN_180137c50(pIVar15), lVar12 == 0)))) {
                    pIVar16 = (Il2CppObject *)0x0;
                    if (pIVar4 == DAT_1826be1d8) {
                      pIVar16 = pIVar15;
                    }
                    if (pIVar16 == (Il2CppObject *)0x0) goto LAB_1804b94b7;
                  }
                }
              }
              if ((int)pars->max_length == 0) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pars->m_Items[0] = STR_____________0___271c1e0;
              local_res8[0] = (__this->fields).beginUpCardNum - (__this->fields).firstUpCard;
              pIVar15 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
              if (pIVar15 != (Il2CppObject *)0x0) {
                pIVar4 = (((pars->obj).klass)->_1).element_class;
                pIVar5 = pIVar15->klass;
                cVar10 = FUN_180110520(pIVar4,pIVar5);
                if (cVar10 == '\0') {
                  if (((pIVar5->_2).bitflags2 & 8) == 0) {
LAB_1804b94d7:
                    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  if (((((((pIVar4->_2).flags & 0x20) == 0) &&
                        (cVar10 = *(char *)((longlong)&(pIVar4->_1).byval_arg.bits + 2),
                        cVar10 != '\x13')) && (cVar10 != '\x1e')) ||
                      ((pvVar6 = (pIVar4->_1).interopData, pvVar6 == (void *)0x0 ||
                       (*(longlong *)((longlong)pvVar6 + 0x28) == 0)))) ||
                     (lVar12 = FUN_180137c50(pIVar15), lVar12 == 0)) {
                    pIVar16 = (Il2CppObject *)0x0;
                    if (pIVar4 == DAT_1826be1d8) {
                      pIVar16 = pIVar15;
                    }
                    if (pIVar16 == (Il2CppObject *)0x0) goto LAB_1804b94d7;
                  }
                }
              }
              if ((uint)pars->max_length < 2) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pars->m_Items[1] = pIVar15;
              if (__this_03 != (LanguageTools_o *)0x0) {
                word = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0);
                CardSkillGameManager__ShowCtrlTips(__this,true,word,(MethodInfo *)0x0);
                (__this->fields).isFrist = true;
                pUVar7 = (__this->fields).UpOneText;
                if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar11 == (code *)0x0) {
                      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar17,0);
                    }
                    DAT_1826cda70 = pcVar11;
                  }
                  lVar12 = (*DAT_1826cda70)(pUVar7);
                  if (lVar12 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar11 == (code *)0x0) {
                        uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar17,0);
                      }
                      DAT_1826ccce0 = pcVar11;
                    }
                    (*DAT_1826ccce0)(lVar12,0);
                    pUVar2 = (__this->fields).UpTwoTrans;
                    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar11 == (code *)0x0) {
                          uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar17,0);
                        }
                        DAT_1826cda70 = pcVar11;
                      }
                      lVar12 = (*DAT_1826cda70)(pUVar2);
                      if (lVar12 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar11 == (code *)0x0) {
                            uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar17,0);
                          }
                          DAT_1826ccce0 = pcVar11;
                        }
                        (*DAT_1826ccce0)(lVar12,1);
                        (__this->fields).ShangZhen = true;
                        pUVar8 = (__this->fields).AttackBtn;
                        pUVar7 = (__this->fields).attackOneText;
                        if (DAT_1826c34d8 == '\0') {
                          local_48 = 0;
                          uStack_40 = 0;
                          local_38 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf728 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf72c +
                                         DAT_1826bf490),&local_48);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c34d8 = '\x01';
                        }
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        cVar10 = UnityEngine_Object__op_Inequality(pUVar7,0,0);
                        if (cVar10 != '\0') {
                          if (pUVar7 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1804b9463;
                          local_48._0_4_ = (__this->fields).colorDisable.fields.r;
                          local_48._4_4_ = (__this->fields).colorDisable.fields.g;
                          uStack_40._0_4_ = (__this->fields).colorDisable.fields.b;
                          uStack_40._4_4_ = (__this->fields).colorDisable.fields.a;
                          (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
                                    (pUVar7,&local_48,(pUVar7->klass->vtable)._23_set_color.method);
                        }
                        if (pUVar8 != (UnityEngine_UI_Button_o *)0x0) {
                          UnityEngine_UI_Selectable__set_interactable(pUVar8,0,0);
                          pUVar8 = (__this->fields).UpBtn;
                          if (pUVar8 != (UnityEngine_UI_Button_o *)0x0) {
                            if (DAT_1826cdea0 == (code *)0x0) {
                              pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                              if (pcVar11 == (code *)0x0) {
                                uVar17 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826cdea0 = pcVar11;
                            }
                    /* WARNING: Could not recover jumptable at 0x0001804b9449. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*DAT_1826cdea0)(pUVar8,0);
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
LAB_1804b9463:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$InitFristAIRound @ 1804b9560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__InitFristAIRound(CardSkillGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t iVar2;
  System_Collections_Generic_List_CSCard__o *pSVar3;
  CardSkillControl_o *__this_00;
  CardSkillPlayer_o *pCVar4;
  SmallGame_HandCard_o *pSVar5;
  SmallGame_CSCard_o *card;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar6;
  SmallGame_CSCardData_o *__this_01;
  SmallGame_CSCardData_o *pSVar7;
  SmallGame_CSCard_array *pSVar8;
  SmallGame_HandCard_array *pSVar9;
  CardSkillCard_o *pCVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3503 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf798 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf79c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3503 = '\x01';
  }
  __this_01 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
  pSVar7 = CardSkillGameManager__get_CardDatum(__this,(MethodInfo *)0x0);
  if ((pSVar7 != (SmallGame_CSCardData_o *)0x0) &&
     (pSVar3 = (pSVar7->fields).gettableNormalCards,
     pSVar3 != (System_Collections_Generic_List_CSCard__o *)0x0)) {
    pSVar8 = (SmallGame_CSCard_array *)
             System_Runtime_CompilerServices_ReadOnlyCollectionBuilder<object>__ToArray
                       (pSVar3,Method_System_Collections_Generic_List<CSCard>_ToArray__);
    if (__this_01 != (SmallGame_CSCardData_o *)0x0) {
      pSVar8 = SmallGame_CSCardData__RollCardNoRepeat
                         (__this_01,pSVar8,(__this->fields).beginCardNumber,(MethodInfo *)0x0);
      __this_00 = (__this->fields).ctrl;
      if (__this_00 != (CardSkillControl_o *)0x0) {
        pSVar9 = CardSkillControl__AIFirst(__this_00,pSVar8,(MethodInfo *)0x0);
        uVar12 = 0;
        if (pSVar9 != (SmallGame_HandCard_array *)0x0) {
          while( true ) {
            uVar1 = (uint)pSVar9->max_length;
            if ((int)uVar1 <= (int)uVar12) {
              CardSkillGameManager__ShowLeaderUI(__this,false,(MethodInfo *)0x0);
              return;
            }
            pCVar4 = (__this->fields).AI;
            if (uVar1 <= uVar12) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar5 = pSVar9->m_Items[(int)uVar12];
            if (pSVar5 == (SmallGame_HandCard_o *)0x0) break;
            iVar2 = (pSVar5->fields).rank;
            card = (pSVar5->fields).card;
            if (pCVar4 == (CardSkillPlayer_o *)0x0) break;
            if (DAT_1826d581f == '\0') {
              local_38 = 0;
              local_30 = 0;
              local_28 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9a0 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9a4 + DAT_1826bf490),
                            &local_38);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826d581f = '\x01';
            }
            pSVar6 = (pCVar4->fields).cards;
            if (pSVar6 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) break;
            pCVar10 = (CardSkillCard_o *)
                      System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar6,iVar2);
            if (pCVar10 == (CardSkillCard_o *)0x0) break;
            CardSkillCard__SetCard(pCVar10,card,(MethodInfo *)0x0);
            pCVar4 = (__this->fields).AI;
            if ((pCVar4 == (CardSkillPlayer_o *)0x0) ||
               (pSVar6 = (pCVar4->fields).cards,
               pSVar6 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) break;
            pCVar10 = (CardSkillCard_o *)
                      System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar6,6);
            CardSkillGameManager__BuffOn(__this,pCVar10,(MethodInfo *)0x0);
            uVar12 = uVar12 + 1;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$LeaderBuff @ 1804b97b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__LeaderBuff(CardSkillGameManager_o *__this,MethodInfo *method)

{
  CardSkillPlayer_o *pCVar1;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar2;
  CardSkillCard_o *card;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3543 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3543 = '\x01';
  }
  pCVar1 = (__this->fields).player;
  if ((pCVar1 == (CardSkillPlayer_o *)0x0) ||
     (pSVar2 = (pCVar1->fields).cards,
     pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  card = (CardSkillCard_o *)
         System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item(pSVar2,6);
  CardSkillGameManager__BuffOn(__this,card,(MethodInfo *)0x0);
  return;
}


// ==== CardSkillGameManager$$Update @ 1804b9860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__Update(CardSkillGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *pSVar8;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  float fVar11;
  
  if (DAT_1826c3548 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf908 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3548 = '\x01';
  }
  if ((__this->fields).ESC == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826d4a60 = pcVar6;
    }
    cVar4 = (*DAT_1826d4a60)(0x1b);
    if (cVar4 != '\0') {
      (__this->fields).ESC = true;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
LAB_1804b9d11:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_1804b9d11;
      if ((STR_________26dc600 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR_________26dc600,(((pars->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pars->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pars->m_Items[0] = STR_________26dc600;
      if ((__this_01 == (LanguageTools_o *)0x0) ||
         (pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs == (System_Object_array *)0x0)) goto LAB_1804b9d11;
      if ((pSVar8 != (System_String_o *)0x0) &&
         (lVar7 = FUN_18011e180(pSVar8,(((objs->obj).klass)->_1).element_class), lVar7 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)objs->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      objs->m_Items[0] = (Il2CppObject *)pSVar8;
      pIVar9 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_CardSkillGameManager_OnEnd__;
      pIVar9[1].klass = (Il2CppClass *)*Method_CardSkillGameManager_OnEnd__;
      pIVar9[2].monitor = puVar3;
      pIVar9[2].klass = (Il2CppClass *)__this;
      lVar7 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class);
      if (lVar7 == 0) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      objs->m_Items[1] = pIVar9;
      pIVar9 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_CardSkillGameManager_<Update>b__180_0__;
      pIVar9[1].klass = (Il2CppClass *)*Method_CardSkillGameManager_<Update>b__180_0__;
      pIVar9[2].monitor = puVar3;
      pIVar9[2].klass = (Il2CppClass *)__this;
      lVar7 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class);
      if (lVar7 == 0) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((uint)objs->max_length < 3) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      objs->m_Items[2] = pIVar9;
      if (__this_00 == (FrameWork_UIManager_o *)0x0) goto LAB_1804b9d11;
      FrameWork_UIManager__ShowPanel(__this_00,0xc1,false,objs,(MethodInfo *)0x0);
    }
    if ((__this->fields).ESC == false) {
      if (((__this->fields).isStart != false) &&
         (bVar5 = CardSkillGameManager__ClickKeyDown(__this,(MethodInfo *)0x0), bVar5)) {
        CardSkillGameManager__FirstShowLeaderPanel(__this,(MethodInfo *)0x0);
      }
      if ((__this->fields).isFrist == false) {
        if ((__this->fields).enable != false) {
          if ((__this->fields).IsRound != false) {
            fVar1 = (__this->fields).nowRoundTime;
            if (DAT_1826cb4a8 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
              if (pcVar6 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cb4a8 = pcVar6;
            }
            fVar11 = (float)(*DAT_1826cb4a8)();
            (__this->fields).nowRoundTime = fVar11 + fVar1;
            CardSkillGameManager__ShowCountdownUI(__this,(MethodInfo *)0x0);
            if ((__this->fields).roundTime <= (__this->fields).nowRoundTime) {
              CardSkillGameManager__CardSkillReset
                        (__this,(__this->fields).nowClickCardCom,(MethodInfo *)0x0);
              CardSkillGameManager__NextRound(__this,(MethodInfo *)0x0);
            }
          }
          if ((__this->fields).ShangZhen != false) {
            if (DAT_1826d4af0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
              if (pcVar6 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826d4af0 = pcVar6;
            }
            cVar4 = (*DAT_1826d4af0)(0);
            if (cVar4 != '\0') {
              CardSkillGameManager__CardSkillReset
                        (__this,(__this->fields).nowClickCardCom,(MethodInfo *)0x0);
            }
          }
        }
        if ((__this->fields).isFrist == false) {
          return;
        }
      }
      if (DAT_1826d4af0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d4af0 = pcVar6;
      }
      cVar4 = (*DAT_1826d4af0)(0);
      if (cVar4 != '\0') {
        CardSkillGameManager__CardSkillReset
                  (__this,(__this->fields).nowClickCardCom,(MethodInfo *)0x0);
      }
    }
  }
  return;
}


// ==== CardSkillGameManager$$OnEnd @ 1804b9d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__OnEnd(CardSkillGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar3;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3537 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3537 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     ((pFVar2->fields).PlayerConf != (PlayerConf_o *)0x0)) {
    __this_00 = (__this->fields).delayac;
    _action = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_CardSkillGameManager_<OnEnd>b__181_0__;
    (_action->fields).super.super.method_ptr = *Method_CardSkillGameManager_<OnEnd>b__181_0__;
    (_action->fields).super.super.method = (intptr_t)piVar3;
    (_action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (VariableDelayAction_o *)0x0) {
      VariableDelayAction__SetEvent(__this_00,DAT_182365d18,_action,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$ClickKeyDown @ 1804b9e10

/* WARNING: Removing unreachable block (ram,0x0001804ba051) */
/* WARNING: Removing unreachable block (ram,0x0001804ba084) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillGameManager__ClickKeyDown(CardSkillGameManager_o *__this,MethodInfo *method)

{
  Il2CppType *pIVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  int local_78 [4];
  longlong local_68;
  int *local_58;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3525 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf750 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf754 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3525 = '\x01';
  }
  pIVar1 = UnityEngine_KeyCode_var;
  bVar8 = false;
  local_58 = local_78;
  if ((((System_Type_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Type_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  uVar3 = System_Type__GetTypeFromHandle(pIVar1,0);
  if ((((System_Enum_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Enum_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar4 = System_Enum__GetValues(uVar3,0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar4 = System_Array__GetEnumerator(lVar4,0);
  local_68 = lVar4;
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    cVar2 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,lVar4);
    if (cVar2 == '\0') {
      local_78[0] = 0x48;
      goto LAB_1804b9ffa;
    }
    plVar5 = (longlong *)FUN_1800022d0(1,System_Collections_IEnumerator_TypeInfo,lVar4);
    if (plVar5 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(Il2CppClass **)(*plVar5 + 0x40) != (UnityEngine_KeyCode_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar5);
    }
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar6 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar6;
    }
    cVar2 = (*DAT_1826d4a60)();
  } while (cVar2 == '\0');
  bVar8 = true;
  local_78[0] = 0x4a;
LAB_1804b9ffa:
  lVar4 = FUN_18011e180(lVar4,System_IDisposable_TypeInfo);
  if (lVar4 != 0) {
    FUN_1800022d0(0,System_IDisposable_TypeInfo,lVar4);
  }
  bVar7 = false;
  if (local_78[0] == 0x4a) {
    bVar7 = bVar8;
  }
  return bVar7;
}


// ==== CardSkillGameManager$$get_NowTime @ 1804ba090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CardSkillGameManager__get_NowTime(CardSkillGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).roundTime - (__this->fields).nowRoundTime;
}


// ==== CardSkillGameManager$$ShowCountdownUI @ 1804ba0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ShowCountdownUI(CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float local_res8 [2];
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
  
  if (DAT_1826c350a == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf898 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf89c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c350a = '\x01';
  }
  pUVar1 = (__this->fields).countdownText;
  local_res8[0] = (__this->fields).roundTime - (__this->fields).nowRoundTime;
  uVar2 = FUN_18011de60(float_TypeInfo,local_res8);
  uVar3 = STR__0_N0__271ac18;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694ea0(&local_48,uVar2);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  uVar3 = System_String__FormatHelper(0,uVar3,&local_28,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001804ba1aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== CardSkillGameManager$$XuanZeWanBi @ 1804ba1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__XuanZeWanBi
               (CardSkillGameManager_o *__this,bool isShow,MethodInfo *method)

{
  (__this->fields).ShangZhen = isShow;
  (__this->fields).JinGong = isShow;
  return;
}


// ==== CardSkillGameManager$$Loading @ 1804ba1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__Loading(CardSkillGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  if ((__this->fields).IsRound != false) {
    fVar1 = (__this->fields).nowRoundTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar5 = (float)(*DAT_1826cb4a8)();
    (__this->fields).nowRoundTime = fVar5 + fVar1;
    CardSkillGameManager__ShowCountdownUI(__this,(MethodInfo *)0x0);
    if ((__this->fields).roundTime <= (__this->fields).nowRoundTime) {
      CardSkillGameManager__CardSkillReset
                (__this,(__this->fields).nowClickCardCom,(MethodInfo *)0x0);
      CardSkillGameManager__NextRound(__this,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).ShangZhen != false) {
    if (DAT_1826d4af0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4af0 = pcVar3;
    }
    cVar2 = (*DAT_1826d4af0)(0);
    if (cVar2 != '\0') {
      CardSkillGameManager__CardSkillReset
                (__this,(__this->fields).nowClickCardCom,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== CardSkillGameManager$$SetCardSkillCom @ 1804ba2e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__SetCardSkillCom
               (CardSkillGameManager_o *__this,CardSkillCom_o *cardCom,MethodInfo *method)

{
  SmallGame_CardUI_o *pSVar1;
  UnityEngine_Transform_o *pUVar2;
  CardSkillCom_o *pCVar3;
  char cVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3573 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf858 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf85c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3573 = '\x01';
  }
  if (((__this->fields).enable == false) || ((__this->fields).isDrag != false)) {
    return;
  }
  (__this->fields).isDrag = true;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(cardCom,0,0);
  if (cVar4 == '\0') {
    (__this->fields).nowClickCardCom = cardCom;
    if (cardCom == (CardSkillCom_o *)0x0) goto LAB_1804ba4a7;
  }
  else {
    if (cardCom == (CardSkillCom_o *)0x0) goto LAB_1804ba4a7;
    UnityEngine_Object__get_name(cardCom,0);
    (__this->fields).nowClickCardCom = cardCom;
  }
  pSVar1 = (cardCom->fields).cardpanel;
  if ((pSVar1 != (SmallGame_CardUI_o *)0x0) &&
     (pUVar2 = (pSVar1->fields).trans, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
    UnityEngine_Transform__SetParent(pUVar2,(__this->fields).MovePanel,0);
    pCVar3 = (__this->fields).nowClickCardCom;
    if ((pCVar3 != (CardSkillCom_o *)0x0) &&
       ((pSVar1 = (pCVar3->fields).cardpanel, pSVar1 != (SmallGame_CardUI_o *)0x0 &&
        (pUVar2 = (pSVar1->fields).trans, pUVar2 != (UnityEngine_Transform_o *)0x0)))) {
      lVar5 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_Component_GetComponent<SmallGameMouseFollow>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar4 = UnityEngine_Object__op_Equality(lVar5,0,0);
      if (cVar4 != '\0') {
        pCVar3 = (__this->fields).nowClickCardCom;
        if ((((pCVar3 == (CardSkillCom_o *)0x0) ||
             (pSVar1 = (pCVar3->fields).cardpanel, pSVar1 == (SmallGame_CardUI_o *)0x0)) ||
            (pUVar2 = (pSVar1->fields).trans, pUVar2 == (UnityEngine_Transform_o *)0x0)) ||
           (lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (pUVar2,0), lVar5 == 0)) goto LAB_1804ba4a7;
        lVar5 = UnityEngine_GameObject__AddComponent<object>
                          (lVar5,Method_UnityEngine_GameObject_AddComponent<SmallGameMouseFollow>__)
        ;
      }
      if (lVar5 != 0) {
        *(undefined1 *)(lVar5 + 0x28) = 1;
        return;
      }
    }
  }
LAB_1804ba4a7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$NextRoundBtn @ 1804ba4b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__NextRoundBtn(CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).NextBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cac48 = pcVar2;
      }
      lVar3 = (*DAT_1826cac48)(lVar3);
      if (lVar3 != 0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cdc30 = pcVar2;
        }
        lVar3 = (*DAT_1826cdc30)(lVar3);
        if (lVar3 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cda70 = pcVar2;
          }
          lVar3 = (*DAT_1826cda70)(lVar3);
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
            CardSkillGameManager__SetNextBtn(__this,false,(MethodInfo *)0x0);
            CardSkillGameManager__NextRound(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$CardSkillReset @ 1804ba680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__CardSkillReset
               (CardSkillGameManager_o *__this,CardSkillCom_o *cardCom,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  SmallGame_CardUI_o *pSVar4;
  UnityEngine_Transform_o *pUVar5;
  SmallGame_CSCard_o *pSVar6;
  SmallGame_CSCard_o *pSVar7;
  CardSkillCom_o *pCVar8;
  UnityEngine_Animator_o *pUVar9;
  CardSkillPlayer_o *pCVar10;
  System_Collections_Generic_List_CSCard__o *pSVar11;
  longlong lVar12;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar13;
  char cVar14;
  bool bVar15;
  undefined8 uVar16;
  code *pcVar17;
  UnityEngine_Vector2_o UVar18;
  CardSkillCard_o *pCVar19;
  longlong lVar20;
  uint uVar21;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3590 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf740 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf744 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3590 = '\x01';
  }
  if ((__this->fields).isDrag == false) {
    return;
  }
  if ((__this->fields).enable == false) {
    return;
  }
  (__this->fields).isDrag = false;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar14 = UnityEngine_Object__op_Inequality(cardCom,0);
  if (cVar14 != '\0') {
    if (cardCom == (CardSkillCom_o *)0x0) goto LAB_1804bad55;
    UnityEngine_Object__get_name(cardCom,0);
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar14 = UnityEngine_Object__op_Inequality(cardCom,0);
  if (cVar14 == '\0') {
    return;
  }
  if (((cardCom == (CardSkillCom_o *)0x0) ||
      (pSVar4 = (cardCom->fields).cardpanel, pSVar4 == (SmallGame_CardUI_o *)0x0)) ||
     (pUVar5 = (pSVar4->fields).trans, pUVar5 == (UnityEngine_Transform_o *)0x0))
  goto LAB_1804bad55;
  uVar16 = UnityEngine_Component__GetComponent<Renderer>
                     (pUVar5,Method_UnityEngine_Component_GetComponent<SmallGameMouseFollow>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(uVar16,0);
  cVar14 = UnityEngine_Object__op_Inequality(cardCom,0);
  if (cVar14 == '\0') {
    return;
  }
  pCVar19 = (__this->fields).nowEnterCardPanel;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar14 = UnityEngine_Object__op_Inequality(pCVar19,0);
  if (cVar14 != '\0') {
    pCVar19 = (__this->fields).nowEnterCardPanel;
    pSVar6 = (cardCom->fields).nowcard;
    if (pCVar19 == (CardSkillCard_o *)0x0) goto LAB_1804bad55;
    pSVar7 = (pCVar19->fields).nowcard;
    if (pSVar7 == (SmallGame_CSCard_o *)0x0) {
      if (pSVar6 == (SmallGame_CSCard_o *)0x0) goto LAB_1804bad55;
      if ((pSVar6->fields).cardType == 0) {
        if ((pCVar19->fields).isLeader != false) {
LAB_1804baa1c:
          piVar1 = &(__this->fields).firstUpCard;
          *piVar1 = *piVar1 + 1;
          pCVar10 = (__this->fields).player;
          if (pCVar10 != (CardSkillPlayer_o *)0x0) {
            CardSkillPlayer__set_curRoundPoint
                      (pCVar10,(pCVar10->fields).point + -1,(MethodInfo *)0x0);
            pCVar19 = (__this->fields).nowEnterCardPanel;
            if (pCVar19 != (CardSkillCard_o *)0x0) {
              CardSkillCard__SetCard(pCVar19,(cardCom->fields).nowcard,(MethodInfo *)0x0);
              pCVar10 = (__this->fields).player;
              pSVar6 = (cardCom->fields).nowcard;
              if ((pSVar6 != (SmallGame_CSCard_o *)0x0) &&
                 (iVar2 = (pSVar6->fields).cardID, pCVar10 != (CardSkillPlayer_o *)0x0)) {
                if (DAT_1826d5881 == '\0') {
                  local_28 = 0;
                  local_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf960 + DAT_1826bf490)
                                ,*(undefined4 *)
                                  ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf964 + DAT_1826bf490
                                  ));
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826d5881 = '\x01';
                }
                pSVar11 = (pCVar10->fields).handCards;
                if (pSVar11 != (System_Collections_Generic_List_CSCard__o *)0x0) {
                  uVar3 = (pSVar11->fields)._size;
                  uVar21 = uVar3 - 1;
                  if (-1 < (int)uVar21) {
                    lVar20 = (longlong)(int)uVar21 * 8 + 0x20;
                    do {
                      if (uVar3 <= uVar21) {
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      lVar12 = *(longlong *)
                                ((longlong)((pSVar11->fields)._items)->m_Items + lVar20 + -0x20);
                      if (lVar12 == 0) goto LAB_1804bad55;
                      if (*(int *)(lVar12 + 0x14) == iVar2) {
                        System_Collections_Generic_List<SerieData>__RemoveAt(pSVar11);
                        break;
                      }
                      lVar20 = lVar20 + -8;
                      uVar21 = uVar21 - 1;
                    } while (-1 < (int)uVar21);
                  }
                  pCVar8 = (__this->fields).nowClickCardCom;
                  if (((pCVar8 != (CardSkillCom_o *)0x0) &&
                      (pSVar4 = (pCVar8->fields).cardpanel, pSVar4 != (SmallGame_CardUI_o *)0x0)) &&
                     (pUVar5 = (pSVar4->fields).trans, pUVar5 != (UnityEngine_Transform_o *)0x0)) {
                    uVar16 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                       (pUVar5,0);
                    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    UnityEngine_Object__Destroy(uVar16,0);
                    uVar16 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                       (cardCom,0);
                    UnityEngine_Object__Destroy(uVar16,0);
                    CardSkillGameManager__ShowLeaderUI(__this,true,(MethodInfo *)0x0);
                    pCVar10 = (__this->fields).player;
                    if (pCVar10 != (CardSkillPlayer_o *)0x0) {
                      bVar15 = CardSkillPlayer__AllowIntoBattle(pCVar10,(MethodInfo *)0x0);
                      if (!bVar15) {
                        pCVar10 = (__this->fields).player;
                        if (pCVar10 == (CardSkillPlayer_o *)0x0) goto LAB_1804bad55;
                        bVar15 = CardSkillPlayer__AllowIntoAttack(pCVar10,(MethodInfo *)0x0);
                        if (((!bVar15) && ((__this->fields).IsRound != false)) &&
                           ((__this->fields).ShangZhen != false)) {
                          pCVar10 = (__this->fields).player;
                          if (pCVar10 == (CardSkillPlayer_o *)0x0) goto LAB_1804bad55;
                          if (0 < (pCVar10->fields).point) {
                            CardSkillGameManager__SetNextBtn(__this,false,(MethodInfo *)0x0);
                            (__this->fields).ShangZhen = false;
                            (__this->fields).JinGong = false;
                            (__this->fields).isClick = false;
                            (__this->fields).nowRoundTime = 0.0;
                            CardSkillGameManager__ShowCountdownUI(__this,(MethodInfo *)0x0);
                            pCVar10 = (__this->fields).player;
                            if (pCVar10 == (CardSkillPlayer_o *)0x0) goto LAB_1804bad55;
                            if ((pCVar10->fields).point < 1) {
                              CardSkillGameManager__NextRound(__this,(MethodInfo *)0x0);
                            }
                            else {
                              CardSkillGameManager__PlayerRound(__this,(MethodInfo *)0x0);
                            }
                          }
                        }
                      }
                      if ((__this->fields).isFrist != false) {
                        CardSkillGameManager__IsFirstReset(__this,(MethodInfo *)0x0);
                      }
                      pCVar10 = (__this->fields).player;
                      if ((pCVar10 != (CardSkillPlayer_o *)0x0) &&
                         (pSVar13 = (pCVar10->fields).cards,
                         pSVar13 !=
                         (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) {
                        pCVar19 = (CardSkillCard_o *)
                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                            (pSVar13,6);
                        CardSkillGameManager__BuffOn(__this,pCVar19,(MethodInfo *)0x0);
                        if ((__this->fields).IsRound == false) {
                          return;
                        }
                        if ((__this->fields).ShangZhen == false) {
                          return;
                        }
                        pCVar10 = (__this->fields).player;
                        if (pCVar10 != (CardSkillPlayer_o *)0x0) {
                          if (0 < (pCVar10->fields).point) {
                            return;
                          }
                          CardSkillGameManager__SetNextBtn(__this,false,(MethodInfo *)0x0);
                          (__this->fields).ShangZhen = false;
                          (__this->fields).JinGong = false;
                          (__this->fields).isClick = false;
                          (__this->fields).nowRoundTime = 0.0;
                          CardSkillGameManager__ShowCountdownUI(__this,(MethodInfo *)0x0);
                          pCVar10 = (__this->fields).player;
                          if (pCVar10 != (CardSkillPlayer_o *)0x0) {
                            if ((pCVar10->fields).point < 1) {
                              CardSkillGameManager__NextRound(__this,(MethodInfo *)0x0);
                              return;
                            }
                            CardSkillGameManager__PlayerRound(__this,(MethodInfo *)0x0);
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
          goto LAB_1804bad55;
        }
      }
      else if ((pCVar19->fields).isLeader == false) goto LAB_1804baa1c;
    }
    else {
      if (pSVar6 == (SmallGame_CSCard_o *)0x0) goto LAB_1804bad55;
      if (((pSVar7->fields).cardType == (pSVar6->fields).cardType) &&
         ((pCVar19->fields).nowCompose < (pSVar7->fields).cardCompose)) goto LAB_1804baa1c;
    }
  }
  pCVar8 = (__this->fields).nowClickCardCom;
  if (pCVar8 != (CardSkillCom_o *)0x0) {
    if (DAT_1826c3569 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf560 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf564 + DAT_1826bf490),&local_28);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3569 = '\x01';
    }
    (pCVar8->fields).isGet = false;
    pUVar9 = (pCVar8->fields).cardAim;
    if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar17 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cdea0 = pcVar17;
      }
      (*DAT_1826cdea0)(pUVar9,1);
      pUVar9 = (pCVar8->fields).cardAim;
      if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__Play(pUVar9,STR_Start_271c118,0,0,0);
        pCVar8 = (__this->fields).nowClickCardCom;
        if ((pCVar8 != (CardSkillCom_o *)0x0) &&
           (pSVar4 = (pCVar8->fields).cardpanel, pSVar4 != (SmallGame_CardUI_o *)0x0)) {
          pUVar5 = (pSVar4->fields).trans;
          uVar16 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pCVar8,0);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__SetParent(pUVar5,uVar16,0);
            pCVar8 = (__this->fields).nowClickCardCom;
            if (((pCVar8 != (CardSkillCom_o *)0x0) &&
                (pSVar4 = (pCVar8->fields).cardpanel, pSVar4 != (SmallGame_CardUI_o *)0x0)) &&
               (pUVar5 = (pSVar4->fields).trans, pUVar5 != (UnityEngine_Transform_o *)0x0)) {
              uVar16 = UnityEngine_Component__GetComponent<Renderer>
                                 (pUVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__)
              ;
              if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              UVar18 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
              DG_Tweening_DOTweenModuleUI__DOAnchorPos(uVar16,UVar18.fields,DAT_182365e44,0,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1804bad55:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$IsFirstReset @ 1804bad80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__IsFirstReset(CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar4;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar5;
  Il2CppObject *pIVar6;
  System_String_o *word;
  code *pcVar7;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar8;
  int local_res8 [2];
  
  if (DAT_1826c350d == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7b8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c350d = '\x01';
  }
  if ((__this->fields).firstUpCard < (__this->fields).beginUpCardNum) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_____________0___271c1e0 != (Il2CppObject *)0x0) &&
         (lVar5 = FUN_18011e180(STR_____________0___271c1e0,(((pars->obj).klass)->_1).element_class)
         , lVar5 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((int)pars->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pars->m_Items[0] = STR_____________0___271c1e0;
      local_res8[0] = (__this->fields).beginUpCardNum - (__this->fields).firstUpCard;
      pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if ((pIVar6 != (Il2CppObject *)0x0) &&
         (lVar5 = FUN_18011e180(pIVar6,(((pars->obj).klass)->_1).element_class), lVar5 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((uint)pars->max_length < 2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pars->m_Items[1] = pIVar6;
      if (__this_01 != (LanguageTools_o *)0x0) {
        word = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
        CardSkillGameManager__ShowCtrlTips(__this,true,word,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    CardSkillGameManager__SetPointPanel(__this,false,(MethodInfo *)0x0);
    CardSkillGameManager__ShowCtrlTips(__this,false,STR__270fd88,(MethodInfo *)0x0);
    (__this->fields).isFrist = false;
    (__this->fields).ShangZhen = false;
    CardSkillGameManager__BtnDisabled
              (__this,(__this->fields).AttackBtn,(__this->fields).attackOneText,true,
               (MethodInfo *)0x0);
    pUVar1 = (__this->fields).UpBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdea0 = pcVar7;
      }
      (*DAT_1826cdea0)(pUVar1,0);
      pUVar1 = (__this->fields).AttackBtn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdea0 = pcVar7;
        }
        (*DAT_1826cdea0)(pUVar1,0);
        pUVar2 = (__this->fields).UpOneText;
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar7;
          }
          lVar5 = (*DAT_1826cda70)(pUVar2);
          if (lVar5 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ccce0 = pcVar7;
            }
            (*DAT_1826ccce0)(lVar5);
            pUVar3 = (__this->fields).UpTwoTrans;
            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar7 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cda70 = pcVar7;
              }
              lVar5 = (*DAT_1826cda70)(pUVar3);
              if (lVar5 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826ccce0 = pcVar7;
                }
                (*DAT_1826ccce0)(lVar5);
                CardSkillGameManager__InitFristAIRound(__this,(MethodInfo *)0x0);
                __this_00 = (__this->fields).delayac;
                _action = (UnityEngine_Events_UnityAction_o *)
                          FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                piVar4 = Method_CardSkillGameManager_RollPrecedence__;
                (_action->fields).super.super.method_ptr =
                     *Method_CardSkillGameManager_RollPrecedence__;
                (_action->fields).super.super.method = (intptr_t)piVar4;
                (_action->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_00 != (VariableDelayAction_o *)0x0) {
                  VariableDelayAction__SetEvent(__this_00,DAT_182365f50,_action,(MethodInfo *)0x0);
                  return;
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


// ==== CardSkillGameManager$$SetNowEnterCardPanel @ 1804bb1e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__SetNowEnterCardPanel
               (CardSkillGameManager_o *__this,CardSkillCard_o *cardPanel,MethodInfo *method)

{
  CardSkillCard_o *pCVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  longlong *plVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c351d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf868 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf86c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c351d = '\x01';
  }
  pCVar1 = (__this->fields).nowEnterCardPanel;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pCVar1,0,0);
  if (cVar3 != '\0') {
    pCVar1 = (__this->fields).nowEnterCardPanel;
    if ((pCVar1 == (CardSkillCard_o *)0x0) ||
       (lVar4 = UnityEngine_Object__get_name(pCVar1,0), cardPanel == (CardSkillCard_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar5 = UnityEngine_Object__get_name(cardPanel,0);
    if (lVar4 != lVar5) {
      if (((lVar4 == 0) || (lVar5 == 0)) ||
         (iVar7 = *(int *)(lVar4 + 0x10), iVar7 != *(int *)(lVar5 + 0x10))) goto LAB_1804bb382;
      plVar6 = (longlong *)(lVar4 + 0x14);
      plVar8 = (longlong *)(lVar5 + 0x14);
      for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
        if (((*plVar6 != *plVar8) || (plVar6[1] != plVar8[1])) || (plVar6[2] != plVar8[2])) {
          bVar2 = false;
          goto LAB_1804bb348;
        }
        plVar6 = plVar6 + 3;
        plVar8 = plVar8 + 3;
      }
      if (0 < iVar7) {
        lVar4 = (longlong)plVar8 - (longlong)plVar6;
        do {
          if ((int)*plVar6 != *(int *)(lVar4 + (longlong)plVar6)) break;
          plVar6 = (longlong *)((longlong)plVar6 + 4);
          iVar7 = iVar7 + -2;
        } while (0 < iVar7);
      }
      bVar2 = iVar7 < 1;
LAB_1804bb348:
      if (!bVar2) goto LAB_1804bb382;
    }
  }
  pCVar1 = (__this->fields).nowEnterCardPanel;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pCVar1,0,0);
  if (cVar3 == '\0') {
    return;
  }
LAB_1804bb382:
  (__this->fields).nowEnterCardPanel = cardPanel;
  return;
}


// ==== CardSkillGameManager$$DelNowEnterCardPanel @ 1804bb3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__DelNowEnterCardPanel
               (CardSkillGameManager_o *__this,CardSkillCard_o *cardPanel,MethodInfo *method)

{
  (__this->fields).nowEnterCardPanel = (CardSkillCard_o *)0x0;
  return;
}


// ==== CardSkillGameManager$$ShowCardDetails @ 1804bb3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ShowCardDetails
               (CardSkillGameManager_o *__this,SmallGame_CSCard_o *card,CardSkillCard_o *cardBoard,
               MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  void *pvVar2;
  CardSkillCard_o *pCVar3;
  UnityEngine_GameObject_o *pUVar4;
  SmallGame_CardUI_o *cardUI;
  intptr_t *piVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  Il2CppObject *pIVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  UnityEngine_Events_UnityAction_o *action;
  
  if (DAT_1826c3580 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf890 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3580 = '\x01';
  }
  pIVar9 = (Il2CppObject *)FUN_18011e230(CardSkillGameManager_<>c__DisplayClass196_0_TypeInfo);
  if (pIVar9 != (Il2CppObject *)0x0) {
    pIVar9[1].klass = (Il2CppClass *)__this;
    pIVar9[1].monitor = cardBoard;
    if (((__this->fields).enable == false) || ((__this->fields).isDrag != false)) {
      return;
    }
    pUVar1 = (__this->fields).ShowCardPanel;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ca918 = pcVar10;
      }
      iVar8 = (*DAT_1826ca918)(pUVar1);
      while (iVar8 = iVar8 + -1, -1 < iVar8) {
        pUVar1 = (__this->fields).ShowCardPanel;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bb6a5;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(pUVar1);
        if (lVar11 == 0) goto LAB_1804bb6a5;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cda70 = pcVar10;
        }
        uVar12 = (*DAT_1826cda70)(lVar11);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar12);
      }
      pvVar2 = pIVar9[1].monitor;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Inequality(pvVar2);
      if (cVar6 != '\0') {
        pCVar3 = pIVar9[1].monitor;
        if (pCVar3 == (CardSkillCard_o *)0x0) goto LAB_1804bb6a5;
        if (((pCVar3->fields).rank != 6) &&
           (bVar7 = CardSkillGameManager__TargetInRange(__this,pCVar3,(MethodInfo *)0x0), !bVar7)) {
          CardSkillGameManager__UIShowAttackRangeTip(__this,(MethodInfo *)0x0);
          return;
        }
      }
      CardSkillGameManager__HideAttackRangeTip(__this,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).DetailsObj;
      pUVar1 = (__this->fields).ShowCardPanel;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar11 = UnityEngine_Object__Instantiate<object>
                         (pUVar4,pUVar1,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if ((lVar11 != 0) &&
         (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                             (lVar11,Method_UnityEngine_GameObject_GetComponent<CardSkillCom>__),
         lVar11 != 0)) {
        cardUI = *(SmallGame_CardUI_o **)(lVar11 + 0x30);
        pCVar3 = pIVar9[1].monitor;
        action = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar5 = Method_CardSkillGameManager_<>c__DisplayClass196_0_<ShowCardDetails>b__0__;
        (action->fields).super.super.method_ptr =
             *Method_CardSkillGameManager_<>c__DisplayClass196_0_<ShowCardDetails>b__0__;
        (action->fields).super.super.method = (intptr_t)piVar5;
        (action->fields).super.super.m_target = pIVar9;
        CardSkillGameManager__SetCardDetails(__this,cardUI,card,pCVar3,action,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1804bb6a5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$TargetInRange @ 1804bb6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillGameManager__TargetInRange
               (CardSkillGameManager_o *__this,CardSkillCard_o *card,MethodInfo *method)

{
  SmallGame_CSCard_o *pSVar1;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar2;
  int iVar3;
  int32_t iVar4;
  longlong lVar5;
  CardSkillCard_o *__this_00;
  int iVar6;
  CardSkillPlayer_o *pCVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3507 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3507 = '\x01';
  }
  if (card == (CardSkillCard_o *)0x0) goto LAB_1804bb82f;
  if ((card->fields).Player == false) {
    pCVar7 = (__this->fields).player;
  }
  else {
    pCVar7 = (__this->fields).AI;
  }
  pSVar1 = (card->fields).nowcard;
  if (pSVar1 == (SmallGame_CSCard_o *)0x0) goto LAB_1804bb82f;
  iVar3 = (card->fields).rank;
  iVar8 = (pSVar1->fields).cardRange - iVar3;
  if (iVar8 < 1) {
    return false;
  }
  iVar3 = (pSVar1->fields).cardRangMin - iVar3;
  if (iVar8 < iVar3) {
    return false;
  }
  iVar6 = 9;
  if (9 < iVar8) {
    iVar8 = 9;
  }
  if (iVar3 < 1) {
    iVar3 = 1;
LAB_1804bb7ad:
    iVar6 = iVar3;
  }
  else if (iVar3 < 10) goto LAB_1804bb7ad;
  if (iVar6 <= iVar8) {
    if (pCVar7 == (CardSkillPlayer_o *)0x0) {
LAB_1804bb82f:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      pSVar2 = (pCVar7->fields).cards;
      if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
         (lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar2,iVar6,
                             Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                            ), lVar5 == 0)) goto LAB_1804bb82f;
      if (*(longlong *)(lVar5 + 0x30) != 0) {
        pSVar2 = (pCVar7->fields).cards;
        if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
           (__this_00 = (CardSkillCard_o *)
                        System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                  (pSVar2,iVar6,
                                   Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                  ), __this_00 == (CardSkillCard_o *)0x0)) goto LAB_1804bb82f;
        iVar4 = CardSkillCard__get_HP(__this_00,(MethodInfo *)0x0);
        if (0 < iVar4) {
          return true;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar8);
  }
  return false;
}


// ==== CardSkillGameManager$$HideCardDetailsPanel @ 1804bb840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__HideCardDetailsPanel(CardSkillGameManager_o *__this,MethodInfo *method)

{
  CardSkillPlayer_o *pCVar1;
  UnityEngine_Transform_o *pUVar2;
  int iVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3546 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf778 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf77c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3546 = '\x01';
  }
  CardSkillGameManager__HideAttackRangeTip(__this,(MethodInfo *)0x0);
  (__this->fields).showCardRank = 0;
  CardSkillGameManager__HideArrow(__this,(MethodInfo *)0x0);
  pCVar1 = (__this->fields).player;
  if (pCVar1 != (CardSkillPlayer_o *)0x0) {
    CardSkillPlayer__StopUnderAreaAim(pCVar1,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).AI;
    if (pCVar1 != (CardSkillPlayer_o *)0x0) {
      CardSkillPlayer__StopUnderAreaAim(pCVar1,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).ShowCardPanel;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar2);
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
          pUVar2 = (__this->fields).ShowCardPanel;
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ca918 = pcVar4;
            }
            iVar3 = (*DAT_1826ca918)(pUVar2);
            while( true ) {
              iVar3 = iVar3 + -1;
              if (iVar3 < 0) {
                return;
              }
              pUVar2 = (__this->fields).ShowCardPanel;
              if (pUVar2 == (UnityEngine_Transform_o *)0x0) break;
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cac48 = pcVar4;
              }
              lVar5 = (*DAT_1826cac48)(pUVar2);
              if (lVar5 == 0) break;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cda70 = pcVar4;
              }
              uVar6 = (*DAT_1826cda70)(lVar5);
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              UnityEngine_Object__Destroy(uVar6);
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$HideCardDetail @ 1804bbaf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__HideCardDetail
               (CardSkillGameManager_o *__this,int32_t rank,MethodInfo *method)

{
  if ((__this->fields).showCardRank == rank) {
    CardSkillGameManager__HideCardDetailsPanel(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== CardSkillGameManager$$�������������� @ 1804bbb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
CardSkillGameManager________________
          (CardSkillGameManager_o *__this,System_String_o *words,int32_t atk,MethodInfo *method)

{
  System_String_o *pSVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c352d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf788 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf78c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c352d = '\x01';
  }
  pSVar1 = STR__270fd88;
  lVar2 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x18) == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    *(undefined2 *)(lVar2 + 0x20) = 0x7b;
    if (words != (System_String_o *)0x0) {
      System_String__SplitInternal(words,lVar2,0x7fffffff,0,0);
      return pSVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$SetCardDetails @ 1804bbbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__SetCardDetails
               (CardSkillGameManager_o *__this,SmallGame_CardUI_o *cardUI,SmallGame_CSCard_o *card,
               CardSkillCard_o *cardBoard,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

{
  uint uVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_Sprite_array *pUVar4;
  SmallGame_CSCard_o *pSVar5;
  UnityEngine_GameObject_array *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  CardSkillCard_o *pCVar9;
  char cVar10;
  int32_t iVar11;
  longlong lVar12;
  UnityEngine_Sprite_o *pUVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  System_String_o *pSVar19;
  undefined8 uVar20;
  longlong *plVar21;
  longlong lVar22;
  Il2CppObject *pIVar23;
  code *pcVar24;
  int iVar25;
  int local_res18 [2];
  CardSkillCard_o *local_res20;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  local_res20 = cardBoard;
  if (DAT_1826c3512 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf850 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf854 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3512 = '\x01';
  }
  if (card == (SmallGame_CSCard_o *)0x0) {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar10 = UnityEngine_Object__op_Equality(cardBoard,0,0);
    if (cVar10 != '\0') {
      return;
    }
    if ((cardBoard == (CardSkillCard_o *)0x0) ||
       (card = (cardBoard->fields).nowcard, card == (SmallGame_CSCard_o *)0x0)) goto LAB_1804bccf2;
  }
  pSVar16 = (card->fields).cardIcon;
  lVar12 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar12 != 0) {
    if (*(int *)(lVar12 + 0x18) == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    *(undefined2 *)(lVar12 + 0x20) = 0x3b;
    if (((pSVar16 != (System_String_o *)0x0) &&
        (lVar12 = System_String__SplitInternal(pSVar16,lVar12,0x7fffffff,0,0),
        cardUI != (SmallGame_CardUI_o *)0x0)) && (pUVar2 = (cardUI->fields).cardImg, lVar12 != 0)) {
      if (*(uint *)(lVar12 + 0x18) < 2) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pUVar13 = CardSkillGameManager__GetImg
                          (__this,*(System_String_o **)(lVar12 + 0x28),(MethodInfo *)0x0);
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(pUVar2,pUVar13);
        pUVar3 = (cardUI->fields).name;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar16 = (card->fields).cardName;
        if (pSVar15 != (System_Object_array *)0x0) {
          if ((pSVar16 != (System_String_o *)0x0) &&
             (lVar12 = FUN_18011e180(pSVar16,(((pSVar15->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar15->m_Items[0] = (Il2CppObject *)pSVar16;
          if ((pLVar14 != (LanguageTools_o *)0x0) &&
             (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
             pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                      (pUVar3,pSVar16,(pUVar3->klass->vtable)._75_set_text.method);
            pUVar2 = (cardUI->fields).prompt;
            pUVar4 = (__this->fields).cardPrompt;
            iVar25 = (card->fields).cardSkillPR;
            if (pUVar4 != (UnityEngine_Sprite_array *)0x0) {
              if ((uint)pUVar4->max_length <= (uint)(iVar25 < 100)) {
                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar20,0);
              }
              if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                lVar12 = 0x20;
                if (iVar25 < 100) {
                  lVar12 = 0x28;
                }
                UnityEngine_UI_Image__set_sprite
                          (pUVar2,*(undefined8 *)((longlong)pUVar4->m_Items + lVar12 + -0x20));
                pUVar3 = (cardUI->fields).promptText;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pIVar23 = STR______271bfd8;
                if (99 < (card->fields).cardSkillPR) {
                  pIVar23 = STR______271c220;
                }
                if (pSVar15 != (System_Object_array *)0x0) {
                  if ((pIVar23 != (Il2CppObject *)0x0) &&
                     (lVar12 = FUN_18011e180(pIVar23,(((pSVar15->obj).klass)->_1).element_class),
                     lVar12 == 0)) {
                    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar20,0);
                  }
                  if ((int)pSVar15->max_length == 0) {
                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar20,0);
                  }
                  pSVar15->m_Items[0] = pIVar23;
                  if ((pLVar14 != (LanguageTools_o *)0x0) &&
                     (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
                     pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar16);
                    pUVar2 = (cardUI->fields).backImg;
                    pUVar4 = (__this->fields).BigBacks;
                    if (pUVar4 != (UnityEngine_Sprite_array *)0x0) {
                      uVar1 = (card->fields).cardRank;
                      if ((uint)pUVar4->max_length <= uVar1) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                        UnityEngine_UI_Image__set_sprite(pUVar2,pUVar4->m_Items[(int)uVar1]);
                        pUVar3 = (cardUI->fields).skillName;
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar15 != (System_Object_array *)0x0) {
                          if ((STR______271b660 != (Il2CppObject *)0x0) &&
                             (lVar12 = FUN_18011e180(STR______271b660,
                                                     (((pSVar15->obj).klass)->_1).element_class),
                             lVar12 == 0)) {
                            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar20,0);
                          }
                          if ((int)pSVar15->max_length == 0) {
                            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar20,0);
                          }
                          pSVar15->m_Items[0] = STR______271b660;
                          if (pLVar14 != (LanguageTools_o *)0x0) {
                            pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                            pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            pSVar16 = (card->fields).skillName;
                            if (pSVar15 != (System_Object_array *)0x0) {
                              if ((pSVar16 != (System_String_o *)0x0) &&
                                 (lVar12 = FUN_18011e180(pSVar16,(((pSVar15->obj).klass)->_1).
                                                                 element_class), lVar12 == 0)) {
                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              if ((int)pSVar15->max_length == 0) {
                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              pSVar15->m_Items[0] = (Il2CppObject *)pSVar16;
                              if (pLVar14 != (LanguageTools_o *)0x0) {
                                pSVar16 = LanguageTools__GetLanguage
                                                    (pLVar14,pSVar15,(MethodInfo *)0x0);
                                iVar25 = (card->fields).skillLv;
                                if (iVar25 < 1) {
                                  pSVar19 = STR__270fd88;
                                }
                                else {
                                  local_res18[0] = iVar25;
                                  uVar18 = FUN_18011de60(int_TypeInfo,local_res18);
                                  uVar20 = STR__Lv__0___271b908;
                                  local_78 = 0;
                                  uStack_70 = 0;
                                  local_68 = 0;
                                  uStack_60 = 0;
                                  FUN_181694ea0(&local_78,uVar18);
                                  local_58 = (undefined4)local_78;
                                  uStack_54 = local_78._4_4_;
                                  uStack_50 = (undefined4)uStack_70;
                                  uStack_4c = uStack_70._4_4_;
                                  local_48 = (undefined4)local_68;
                                  uStack_44 = local_68._4_4_;
                                  uStack_40 = (undefined4)uStack_60;
                                  uStack_3c = uStack_60._4_4_;
                                  pSVar19 = (System_String_o *)
                                            System_String__FormatHelper(0,uVar20,&local_58,0);
                                }
                                uVar20 = System_String__Concat(pSVar17,pSVar16,pSVar19,0);
                                if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                                  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,uVar20);
                                  pUVar3 = (cardUI->fields).attackRange;
                                  plVar21 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                  pSVar15 = (System_Object_array *)
                                            FUN_18010dcc0(object___TypeInfo,1);
                                  if (pSVar15 != (System_Object_array *)0x0) {
                                    if ((STR______271bee0 != (Il2CppObject *)0x0) &&
                                       (lVar12 = FUN_18011e180(STR______271bee0,
                                                               (((pSVar15->obj).klass)->_1).
                                                               element_class), lVar12 == 0)) {
                                      uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar20,0);
                                    }
                                    if ((int)pSVar15->max_length == 0) {
                                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar20,0);
                                    }
                                    pSVar15->m_Items[0] = STR______271bee0;
                                    if ((pLVar14 != (LanguageTools_o *)0x0) &&
                                       (pSVar16 = LanguageTools__GetLanguage
                                                            (pLVar14,pSVar15,(MethodInfo *)0x0),
                                       plVar21 != (longlong *)0x0)) {
                                      if ((pSVar16 != (System_String_o *)0x0) &&
                                         (lVar12 = FUN_18011e180(pSVar16,*(undefined8 *)
                                                                          (*plVar21 + 0x40)),
                                         lVar12 == 0)) {
                                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      if ((int)plVar21[3] == 0) {
                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      plVar21[4] = (longlong)pSVar16;
                                      local_res18[0] = (card->fields).cardRangMin;
                                      lVar12 = FUN_18011de60(int_TypeInfo,local_res18);
                                      if ((lVar12 != 0) &&
                                         (lVar22 = FUN_18011e180(lVar12,*(undefined8 *)
                                                                         (*plVar21 + 0x40)),
                                         lVar22 == 0)) {
                                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      if (*(uint *)(plVar21 + 3) < 2) {
                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      plVar21[5] = lVar12;
                                      if ((STR___271b430 != 0) &&
                                         (lVar12 = FUN_18011e180(STR___271b430,
                                                                 *(undefined8 *)(*plVar21 + 0x40)),
                                         lVar12 == 0)) {
                                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      if (*(uint *)(plVar21 + 3) < 3) {
                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      plVar21[6] = STR___271b430;
                                      local_res18[0] = (card->fields).cardRange;
                                      lVar12 = FUN_18011de60(int_TypeInfo,local_res18);
                                      if ((lVar12 != 0) &&
                                         (lVar22 = FUN_18011e180(lVar12,*(undefined8 *)
                                                                         (*plVar21 + 0x40)),
                                         lVar22 == 0)) {
                                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      if (*(uint *)(plVar21 + 3) < 4) {
                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      plVar21[7] = lVar12;
                                      System_String__Concat(plVar21,0);
                                      if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                                        (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3);
                                        iVar25 = (card->fields).skDMGNum + (card->fields).cardATK;
                                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0)
                                           && ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0
                                              )) {
                                          FUN_180125050();
                                        }
                                        pCVar9 = local_res20;
                                        cVar10 = UnityEngine_Object__op_Inequality(local_res20);
                                        if (cVar10 != '\0') {
                                          if (pCVar9 == (CardSkillCard_o *)0x0) goto LAB_1804bccf2;
                                          iVar11 = CardSkillCard__get_Attack
                                                             (pCVar9,(MethodInfo *)0x0);
                                          pSVar5 = (pCVar9->fields).nowcard;
                                          if (pSVar5 == (SmallGame_CSCard_o *)0x0)
                                          goto LAB_1804bccf2;
                                          iVar25 = (pSVar5->fields).skDMGNum + iVar11;
                                        }
                                        pUVar3 = (cardUI->fields).skillInfo;
                                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                          FUN_180125050();
                                        }
                                        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                        pSVar15 = (System_Object_array *)
                                                  FUN_18010dcc0(object___TypeInfo,2);
                                        pSVar16 = (card->fields).skillInfo;
                                        if (pSVar15 != (System_Object_array *)0x0) {
                                          if ((pSVar16 != (System_String_o *)0x0) &&
                                             (lVar12 = FUN_18011e180(pSVar16,(((pSVar15->obj).klass)
                                                                             ->_1).element_class),
                                             lVar12 == 0)) {
                                            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar20,0);
                                          }
                                          if ((int)pSVar15->max_length == 0) {
                                            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar20,0);
                                          }
                                          pSVar15->m_Items[0] = (Il2CppObject *)pSVar16;
                                          local_res18[0] = iVar25;
                                          pIVar23 = (Il2CppObject *)
                                                    FUN_18011de60(int_TypeInfo,local_res18);
                                          if ((pIVar23 != (Il2CppObject *)0x0) &&
                                             (lVar12 = FUN_18011e180(pIVar23,(((pSVar15->obj).klass)
                                                                             ->_1).element_class),
                                             lVar12 == 0)) {
                                            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar20,0);
                                          }
                                          if ((uint)pSVar15->max_length < 2) {
                                            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar20,0);
                                          }
                                          pSVar15->m_Items[1] = pIVar23;
                                          if ((pLVar14 != (LanguageTools_o *)0x0) &&
                                             (LanguageTools__GetLanguage
                                                        (pLVar14,pSVar15,(MethodInfo *)0x0),
                                             pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
                                            (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                                      (pUVar3);
                                            if ((card->fields).cardType == 0) {
                                              pUVar3 = (cardUI->fields).attackName;
                                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0
                                                  ) && ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                FUN_180125050();
                                              }
                                              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar15 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar15 == (System_Object_array *)0x0)
                                              goto LAB_1804bccf2;
                                              if ((STR___________271a948 != (Il2CppObject *)0x0) &&
                                                 (lVar12 = FUN_18011e180(STR___________271a948,
                                                                         (((pSVar15->obj).klass)->_1
                                                                         ).element_class),
                                                 lVar12 == 0)) {
                                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              if ((int)pSVar15->max_length == 0) {
                                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              pSVar15->m_Items[0] = STR___________271a948;
                                              if ((pLVar14 == (LanguageTools_o *)0x0) ||
                                                 (pSVar16 = LanguageTools__GetLanguage
                                                                      (pLVar14,pSVar15,
                                                                       (MethodInfo *)0x0),
                                                 pUVar3 == (UnityEngine_UI_Text_o *)0x0))
                                              goto LAB_1804bccf2;
                                              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                                        (pUVar3,pSVar16);
                                              pUVar3 = (cardUI->fields).attackInfo;
                                              if (pUVar3 == (UnityEngine_UI_Text_o *)0x0)
                                              goto LAB_1804bccf2;
                                              if (DAT_1826cda70 == (code *)0x0) {
                                                pcVar24 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                if (pcVar24 == (code *)0x0) {
                                                  uVar20 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar20,0);
                                                }
                                                DAT_1826cda70 = pcVar24;
                                              }
                                              lVar12 = (*DAT_1826cda70)(pUVar3);
                                              if (lVar12 == 0) goto LAB_1804bccf2;
                                              if (DAT_1826ccce0 == (code *)0x0) {
                                                pcVar24 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                if (pcVar24 == (code *)0x0) {
                                                  uVar20 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar20,0);
                                                }
                                                DAT_1826ccce0 = pcVar24;
                                              }
                                              uVar20 = 0;
                                            }
                                            else {
                                              iVar25 = (card->fields).cardATK;
                                              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2)
                                                   != 0) &&
                                                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished
                                                  == 0)) {
                                                FUN_180125050();
                                              }
                                              pCVar9 = local_res20;
                                              cVar10 = UnityEngine_Object__op_Inequality
                                                                 (local_res20);
                                              if (cVar10 != '\0') {
                                                if (pCVar9 == (CardSkillCard_o *)0x0)
                                                goto LAB_1804bccf2;
                                                iVar25 = CardSkillCard__get_Attack
                                                                   (pCVar9,(MethodInfo *)0x0);
                                              }
                                              pUVar3 = (cardUI->fields).attackName;
                                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0
                                                  ) && ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                FUN_180125050();
                                              }
                                              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar15 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar15 == (System_Object_array *)0x0)
                                              goto LAB_1804bccf2;
                                              if ((STR______271adc8 != (Il2CppObject *)0x0) &&
                                                 (lVar12 = FUN_18011e180(STR______271adc8,
                                                                         (((pSVar15->obj).klass)->_1
                                                                         ).element_class),
                                                 lVar12 == 0)) {
                                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              if ((int)pSVar15->max_length == 0) {
                                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              pSVar15->m_Items[0] = STR______271adc8;
                                              if (pLVar14 == (LanguageTools_o *)0x0)
                                              goto LAB_1804bccf2;
                                              pSVar17 = LanguageTools__GetLanguage
                                                                  (pLVar14,pSVar15,(MethodInfo *)0x0
                                                                  );
                                              pSVar16 = STR__270fd88;
                                              if (pSVar17 != (System_String_o *)0x0) {
                                                pSVar16 = pSVar17;
                                              }
                                              if (pUVar3 == (UnityEngine_UI_Text_o *)0x0)
                                              goto LAB_1804bccf2;
                                              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                                        (pUVar3,pSVar16);
                                              pUVar3 = (cardUI->fields).attackInfo;
                                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0
                                                  ) && ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                FUN_180125050();
                                              }
                                              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar15 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,2);
                                              pSVar16 = (card->fields).attackInfo;
                                              if (pSVar15 == (System_Object_array *)0x0)
                                              goto LAB_1804bccf2;
                                              if ((pSVar16 != (System_String_o *)0x0) &&
                                                 (lVar12 = FUN_18011e180(pSVar16,(((pSVar15->obj).
                                                                                  klass)->_1).
                                                                                 element_class),
                                                 lVar12 == 0)) {
                                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              if ((int)pSVar15->max_length == 0) {
                                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              pSVar15->m_Items[0] = (Il2CppObject *)pSVar16;
                                              local_res18[0] = iVar25;
                                              pIVar23 = (Il2CppObject *)
                                                        FUN_18011de60(int_TypeInfo,local_res18);
                                              if ((pIVar23 != (Il2CppObject *)0x0) &&
                                                 (lVar12 = FUN_18011e180(pIVar23,(((pSVar15->obj).
                                                                                  klass)->_1).
                                                                                 element_class),
                                                 lVar12 == 0)) {
                                                uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              if ((uint)pSVar15->max_length < 2) {
                                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              pSVar15->m_Items[1] = pIVar23;
                                              if ((pLVar14 == (LanguageTools_o *)0x0) ||
                                                 (pSVar16 = LanguageTools__GetLanguage
                                                                      (pLVar14,pSVar15,
                                                                       (MethodInfo *)0x0),
                                                 pUVar3 == (UnityEngine_UI_Text_o *)0x0))
                                              goto LAB_1804bccf2;
                                              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                                                        (pUVar3,pSVar16);
                                              pUVar3 = (cardUI->fields).attackInfo;
                                              if (pUVar3 == (UnityEngine_UI_Text_o *)0x0)
                                              goto LAB_1804bccf2;
                                              if (DAT_1826cda70 == (code *)0x0) {
                                                pcVar24 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                if (pcVar24 == (code *)0x0) {
                                                  uVar20 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar20,0);
                                                }
                                                DAT_1826cda70 = pcVar24;
                                              }
                                              lVar12 = (*DAT_1826cda70)(pUVar3);
                                              if (lVar12 == 0) goto LAB_1804bccf2;
                                              if (DAT_1826ccce0 == (code *)0x0) {
                                                pcVar24 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                if (pcVar24 == (code *)0x0) {
                                                  uVar20 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar20,0);
                                                }
                                                DAT_1826ccce0 = pcVar24;
                                              }
                                              uVar20 = 1;
                                            }
                                            (*DAT_1826ccce0)(lVar12,uVar20);
                                            for (iVar25 = 0; iVar25 < (card->fields).cardRank;
                                                iVar25 = iVar25 + 1) {
                                              pUVar6 = (__this->fields).CardStarObj;
                                              if (pUVar6 == (UnityEngine_GameObject_array *)0x0)
                                              goto LAB_1804bccf2;
                                              if ((uint)pUVar6->max_length < 2) {
                                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              pUVar7 = pUVar6->m_Items[1];
                                              pUVar8 = (cardUI->fields).starsTrans;
                                              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2)
                                                   != 0) &&
                                                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished
                                                  == 0)) {
                                                FUN_180125050();
                                              }
                                              lVar12 = UnityEngine_Object__Instantiate<object>
                                                                 (pUVar7,pUVar8);
                                              if (lVar12 == 0) goto LAB_1804bccf2;
                                              lVar12 = 
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (lVar12,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                              pUVar4 = (__this->fields).cardStars;
                                              if (pUVar4 == (UnityEngine_Sprite_array *)0x0)
                                              goto LAB_1804bccf2;
                                              if ((int)pUVar4->max_length == 0) {
                                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar20,0);
                                              }
                                              if (lVar12 == 0) goto LAB_1804bccf2;
                                              UnityEngine_UI_Image__set_sprite(lVar12);
                                            }
                                            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2)
                                                 != 0) &&
                                               ((UnityEngine_Object_TypeInfo->_2).cctor_finished ==
                                                0)) {
                                              FUN_180125050();
                                            }
                                            pCVar9 = local_res20;
                                            cVar10 = UnityEngine_Object__op_Inequality
                                                               (local_res20,0);
                                            if (cVar10 == '\0') {
                                              pUVar3 = (cardUI->fields).attackNum;
                                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0
                                                  ) && ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                FUN_180125050();
                                              }
                                              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar15 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar15 != (System_Object_array *)0x0) {
                                                if ((STR____271bd30 != (Il2CppObject *)0x0) &&
                                                   (lVar12 = FUN_18011e180(STR____271bd30,
                                                                           (((pSVar15->obj).klass)->
                                                                           _1).element_class),
                                                   lVar12 == 0)) {
                                                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                if ((int)pSVar15->max_length == 0) {
                                                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                pSVar15->m_Items[0] = STR____271bd30;
                                                if (pLVar14 != (LanguageTools_o *)0x0) {
                                                  pSVar16 = LanguageTools__GetLanguage
                                                                      (pLVar14,pSVar15,
                                                                       (MethodInfo *)0x0);
                                                  local_res18[0] = (card->fields).cardATK;
                                                  uVar20 = FUN_18011de60(int_TypeInfo,local_res18);
                                                  uVar20 = System_String__Concat(pSVar16,uVar20,0);
                                                  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                                                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr
                                                    )(pUVar3,uVar20);
                                                    pUVar3 = (cardUI->fields).hp;
                                                    pLVar14 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar15 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,1);
                                                    if (pSVar15 != (System_Object_array *)0x0) {
                                                      if ((STR____271bfc8 != (Il2CppObject *)0x0) &&
                                                         (lVar12 = FUN_18011e180(STR____271bfc8,
                                                                                 (((pSVar15->obj).
                                                                                  klass)->_1).
                                                                                 element_class),
                                                         lVar12 == 0)) {
                                                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar20,0);
                                                      }
                                                      if ((int)pSVar15->max_length == 0) {
                                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar20,0);
                                                      }
                                                      pSVar15->m_Items[0] = STR____271bfc8;
                                                      if (pLVar14 != (LanguageTools_o *)0x0) {
                                                        pSVar16 = LanguageTools__GetLanguage
                                                                            (pLVar14,pSVar15,
                                                                             (MethodInfo *)0x0);
                                                        local_res18[0] = (card->fields).cardHP;
                                                        uVar20 = FUN_18011de60(int_TypeInfo,
                                                                               local_res18);
                                                        uVar20 = System_String__Concat
                                                                           (pSVar16,uVar20,0);
                                                        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0)
                                                        {
                                                          (*(pUVar3->klass->vtable)._75_set_text.
                                                            methodPtr)(pUVar3,uVar20,
                                                                       (pUVar3->klass->vtable).
                                                                       _75_set_text.method);
                                                          goto LAB_1804bccba;
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                            else if (pCVar9 != (CardSkillCard_o *)0x0) {
                                              (__this->fields).showCardRank = (pCVar9->fields).rank;
                                              pUVar3 = (cardUI->fields).attackNum;
                                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0
                                                  ) && ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                FUN_180125050();
                                              }
                                              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                              pSVar15 = (System_Object_array *)
                                                        FUN_18010dcc0(object___TypeInfo,1);
                                              if (pSVar15 != (System_Object_array *)0x0) {
                                                if ((STR____271bd30 != (Il2CppObject *)0x0) &&
                                                   (lVar12 = FUN_18011e180(STR____271bd30,
                                                                           (((pSVar15->obj).klass)->
                                                                           _1).element_class),
                                                   lVar12 == 0)) {
                                                  uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                if ((int)pSVar15->max_length == 0) {
                                                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar20,0);
                                                }
                                                pSVar15->m_Items[0] = STR____271bd30;
                                                if (pLVar14 != (LanguageTools_o *)0x0) {
                                                  pSVar16 = LanguageTools__GetLanguage
                                                                      (pLVar14,pSVar15,
                                                                       (MethodInfo *)0x0);
                                                  local_res18[0] =
                                                       CardSkillCard__get_Attack
                                                                 (pCVar9,(MethodInfo *)0x0);
                                                  uVar20 = FUN_18011de60(int_TypeInfo,local_res18);
                                                  uVar20 = System_String__Concat(pSVar16,uVar20,0);
                                                  if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                                                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr
                                                    )(pUVar3,uVar20);
                                                    pUVar3 = (cardUI->fields).hp;
                                                    pLVar14 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar15 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,1);
                                                    if (pSVar15 != (System_Object_array *)0x0) {
                                                      if ((STR____271bfc8 != (Il2CppObject *)0x0) &&
                                                         (lVar12 = FUN_18011e180(STR____271bfc8,
                                                                                 (((pSVar15->obj).
                                                                                  klass)->_1).
                                                                                 element_class),
                                                         lVar12 == 0)) {
                                                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar20,0);
                                                      }
                                                      if ((int)pSVar15->max_length == 0) {
                                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar20,0);
                                                      }
                                                      pSVar15->m_Items[0] = STR____271bfc8;
                                                      if (pLVar14 != (LanguageTools_o *)0x0) {
                                                        pSVar16 = LanguageTools__GetLanguage
                                                                            (pLVar14,pSVar15,
                                                                             (MethodInfo *)0x0);
                                                        local_res18[0] =
                                                             CardSkillCard__get_HP
                                                                       (pCVar9,(MethodInfo *)0x0);
                                                        uVar20 = FUN_18011de60(int_TypeInfo,
                                                                               local_res18);
                                                        uVar20 = System_String__Concat
                                                                           (pSVar16,uVar20,0);
                                                        if (pUVar3 != (UnityEngine_UI_Text_o *)0x0)
                                                        {
                                                          (*(pUVar3->klass->vtable)._75_set_text.
                                                            methodPtr)(pUVar3,uVar20,
                                                                       (pUVar3->klass->vtable).
                                                                       _75_set_text.method);
                                                          if ((pCVar9->fields).nowCompose != 1) {
LAB_1804bccba:
                                                            if (action != (
                                                  UnityEngine_Events_UnityAction_o *)0x0) {
                                                    FrameWork_TimerCallback__Invoke
                                                              ((FrameWork_TimerCallback_o *)action,
                                                               (MethodInfo *)0x0);
                                                  }
                                                  return;
                                                  }
                                                  pUVar6 = (__this->fields).CardStarObj;
                                                  if (pUVar6 != (UnityEngine_GameObject_array *)0x0)
                                                  {
                                                    if ((uint)pUVar6->max_length < 2) {
                                                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar20,0);
                                                    }
                                                    pUVar7 = pUVar6->m_Items[1];
                                                    pUVar8 = (cardUI->fields).starsTrans;
                                                    if ((((UnityEngine_Object_TypeInfo->_2).
                                                          bitflags2 & 2) != 0) &&
                                                       ((UnityEngine_Object_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    lVar12 = UnityEngine_Object__Instantiate<object>
                                                                       (pUVar7,pUVar8,
                                                                                                                                                
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                                                  if (lVar12 != 0) {
                                                    lVar12 = 
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (lVar12,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                                  pUVar4 = (__this->fields).cardStars;
                                                  if (pUVar4 != (UnityEngine_Sprite_array *)0x0) {
                                                    if ((uint)pUVar4->max_length < 2) {
                                                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar20,0);
                                                    }
                                                    if (lVar12 != 0) {
                                                      UnityEngine_UI_Image__set_sprite
                                                                (lVar12,pUVar4->m_Items[1],0);
                                                      goto LAB_1804bccba;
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
LAB_1804bccf2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$SetRaycastTarget @ 1804bd030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__SetRaycastTarget
               (CardSkillGameManager_o *__this,UnityEngine_Transform_o *trans,bool isTrue,
               MethodInfo *method)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  code *pcVar4;
  UnityEngine_Transform_o *trans_00;
  undefined8 uVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826c3501 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf878 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf87c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3501 = '\x01';
  }
  if (trans == (UnityEngine_Transform_o *)0x0) {
LAB_1804bd23d:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar3 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (trans,Method_UnityEngine_Component_GetComponent<Image>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(plVar3,0,0);
  if (cVar1 != '\0') {
    if (plVar3 == (longlong *)0x0) goto LAB_1804bd23d;
    (**(code **)(*plVar3 + 0x2c0))(plVar3,isTrue,*(undefined8 *)(*plVar3 + 0x2c8));
  }
  plVar3 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (trans,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Inequality(plVar3,0,0);
  if (cVar1 != '\0') {
    if (plVar3 == (longlong *)0x0) goto LAB_1804bd23d;
    (**(code **)(*plVar3 + 0x2c0))(plVar3,isTrue,*(undefined8 *)(*plVar3 + 0x2c8));
  }
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826ca918 = pcVar4;
  }
  iVar2 = (*DAT_1826ca918)(trans);
  if (0 < iVar2) {
    while( true ) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ca918 = pcVar4;
      }
      iVar2 = (*DAT_1826ca918)(trans);
      if (iVar2 <= iVar6) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      trans_00 = (UnityEngine_Transform_o *)(*DAT_1826cac48)(trans,iVar6);
      CardSkillGameManager__SetRaycastTarget(__this,trans_00,isTrue,(MethodInfo *)0x0);
      iVar6 = iVar6 + 1;
    }
  }
  return;
}


// ==== CardSkillGameManager$$OnClickCard @ 1804bd290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__OnClickCard
               (CardSkillGameManager_o *__this,CardSkillCard_o *card,MethodInfo *method)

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
  CardSkillGameManager_o *local_20;
  CardSkillCard_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c350e == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7dc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c350e = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = card;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1804bd35a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804bd35a:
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
  FUN_180c1cba0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CardSkillGameManager_<OnClickCard>d__205>__
               );
  return;
}


// ==== CardSkillGameManager$$PlayerAttackEnd @ 1804bd3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__PlayerAttackEnd(CardSkillGameManager_o *__this,MethodInfo *method)

{
  CardSkillPlayer_o *pCVar1;
  
  pCVar1 = (__this->fields).player;
  if (pCVar1 != (CardSkillPlayer_o *)0x0) {
    if (0 < (pCVar1->fields).point) {
      (__this->fields).isClick = false;
      return;
    }
    CardSkillGameManager__SetNextBtn(__this,false,(MethodInfo *)0x0);
    (__this->fields).ShangZhen = false;
    (__this->fields).JinGong = false;
    (__this->fields).isClick = false;
    (__this->fields).nowRoundTime = 0.0;
    CardSkillGameManager__ShowCountdownUI(__this,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).player;
    if (pCVar1 != (CardSkillPlayer_o *)0x0) {
      if ((pCVar1->fields).point < 1) {
        CardSkillGameManager__NextRound(__this,(MethodInfo *)0x0);
        return;
      }
      CardSkillGameManager__PlayerRound(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$BuffOn @ 1804bd450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__BuffOn
               (CardSkillGameManager_o *__this,CardSkillCard_o *card,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  int32_t iVar3;
  uint uVar4;
  SmallGame_CSCard_o *pSVar5;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar6;
  SmallGame_CardBuff_o *pSVar7;
  char cVar8;
  System_Collections_Generic_List_CardBuff__o *buffs;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  System_Int32_array *cardIds;
  CardSkillPlayer_o *__this_00;
  int iVar12;
  undefined4 local_98 [4];
  undefined4 *local_88;
  System_Collections_Generic_List_CardBuff__o *local_80;
  longlong local_78;
  undefined8 local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  longlong local_40;
  
  if (DAT_1826c3519 == '\0') {
    local_68 = 0;
    lStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf738 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf73c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3519 = '\x01';
  }
  local_88 = local_98;
  if ((card == (CardSkillCard_o *)0x0) ||
     (pSVar5 = (card->fields).nowcard, pSVar5 == (SmallGame_CSCard_o *)0x0)) goto LAB_1804bd877;
  bVar1 = (card->fields).Player;
  if ((pSVar5->fields).skillEffect == 2) {
    if (bVar1 == false) goto LAB_1804bd50b;
LAB_1804bd6ef:
    __this_00 = (__this->fields).player;
  }
  else {
    if (bVar1 == false) goto LAB_1804bd6ef;
LAB_1804bd50b:
    __this_00 = (__this->fields).AI;
  }
  buffs = (System_Collections_Generic_List_CardBuff__o *)
          FUN_18011e230(System_Collections_Generic_List<CardBuff>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (buffs,Method_System_Collections_Generic_List<CardBuff>__ctor__);
  local_80 = buffs;
  lVar9 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar9);
  pSVar5 = (card->fields).nowcard;
  local_78 = lVar9;
  if (pSVar5 == (SmallGame_CSCard_o *)0x0) goto LAB_1804bd877;
  iVar12 = (pSVar5->fields).skDMGRank;
  if ((iVar12 == 0x15) || (iVar12 == 0x16)) {
    iVar12 = 1;
    do {
      if (iVar12 != 6) {
        if (lVar9 == 0) goto LAB_1804bd877;
        FUN_180003cf0(lVar9,iVar12);
        iVar2 = (card->fields).rank;
        pSVar5 = (card->fields).nowcard;
        if (pSVar5 == (SmallGame_CSCard_o *)0x0) goto LAB_1804bd877;
        iVar3 = (pSVar5->fields).skDMGRank;
        lVar10 = FUN_18011e230(SmallGame_CardBuff_TypeInfo);
        *(int32_t *)(lVar10 + 0x10) = iVar2;
        *(int32_t *)(lVar10 + 0x14) = iVar3;
        *(undefined8 *)(lVar10 + 0x18) = 0;
        if (buffs == (System_Collections_Generic_List_CardBuff__o *)0x0) goto LAB_1804bd877;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (buffs,lVar10,Method_System_Collections_Generic_List<CardBuff>_Add__);
        pSVar5 = (card->fields).nowcard;
        if (pSVar5 == (SmallGame_CSCard_o *)0x0) goto LAB_1804bd877;
        uVar4 = (buffs->fields)._size;
        if (uVar4 <= uVar4 - 1) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pSVar7 = ((buffs->fields)._items)->m_Items[(longlong)(int)uVar4 + -1];
        if ((pSVar5->fields).skDMGRank == 0x15) {
          if (pSVar7 == (SmallGame_CardBuff_o *)0x0) goto LAB_1804bd877;
          (pSVar7->fields).attack = (pSVar5->fields).skDMGNum;
        }
        else {
          if (pSVar7 == (SmallGame_CardBuff_o *)0x0) goto LAB_1804bd877;
          (pSVar7->fields).hp = (pSVar5->fields).skDMGNum;
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < 10);
  }
  else if ((iVar12 == 0x68) || (iVar12 == 0x69)) {
    if ((__this_00 == (CardSkillPlayer_o *)0x0) ||
       ((pSVar6 = (__this_00->fields).cards,
        pSVar6 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0 ||
        (lVar10 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                            (pSVar6,
                             Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                            ), lVar10 == 0)))) goto LAB_1804bd877;
    lVar10 = *(longlong *)(lVar10 + 0x10);
    local_58 = 0;
    local_68 = lVar10;
    if (lVar10 == 0) goto LAB_1804bd877;
    uStack_44 = *(uint *)(lVar10 + 0x24);
    lStack_60 = (ulonglong)uStack_44 << 0x20;
    local_58 = 0;
    local_68._0_4_ = (undefined4)lVar10;
    local_68._4_4_ = (undefined4)((ulonglong)lVar10 >> 0x20);
    local_50 = (undefined4)local_68;
    uStack_4c = local_68._4_4_;
    uStack_48 = 0;
    local_40 = 0;
    while (cVar8 = FUN_180f57050(&local_50,
                                 Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CardSkillCard>_MoveNext__
                                ), lVar10 = local_40, cVar8 != '\0') {
      if (local_40 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (((*(longlong *)(local_40 + 0x30) != 0) && (*(char *)(local_40 + 0x44) == '\0')) &&
         (1 < *(int *)(*(longlong *)(local_40 + 0x30) + 0x38))) {
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003cf0(lVar9,*(undefined4 *)(local_40 + 0x50));
        iVar2 = (card->fields).rank;
        pSVar5 = (card->fields).nowcard;
        if (pSVar5 == (SmallGame_CSCard_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar3 = (pSVar5->fields).skDMGRank;
        lVar11 = FUN_18011e230(SmallGame_CardBuff_TypeInfo);
        *(int32_t *)(lVar11 + 0x10) = iVar2;
        *(int32_t *)(lVar11 + 0x14) = iVar3;
        *(undefined8 *)(lVar11 + 0x18) = 0;
        if (buffs == (System_Collections_Generic_List_CardBuff__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add
                  (buffs,lVar11,Method_System_Collections_Generic_List<CardBuff>_Add__);
        pSVar5 = (card->fields).nowcard;
        if (pSVar5 == (SmallGame_CSCard_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar12 = (pSVar5->fields).skDMGRank;
        if (iVar12 == 0x68) {
          uVar4 = (buffs->fields)._size;
          if (uVar4 <= uVar4 - 1) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pSVar7 = ((buffs->fields)._items)->m_Items[(longlong)(int)uVar4 + -1];
          lVar10 = *(longlong *)(lVar10 + 0x30);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (pSVar7 == (SmallGame_CardBuff_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (pSVar7->fields).hp = *(int *)(lVar10 + 0x38) * (pSVar5->fields).skDMGNum;
        }
        else if (iVar12 == 0x69) {
          uVar4 = (buffs->fields)._size;
          if (uVar4 <= uVar4 - 1) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pSVar7 = ((buffs->fields)._items)->m_Items[(longlong)(int)uVar4 + -1];
          lVar10 = *(longlong *)(lVar10 + 0x30);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (pSVar7 == (SmallGame_CardBuff_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          (pSVar7->fields).attack = *(int *)(lVar10 + 0x38) * (pSVar5->fields).skDMGNum;
        }
      }
    }
    *local_88 = 0x219;
  }
  if ((lVar9 != 0) &&
     (cardIds = (System_Int32_array *)FUN_180013510(lVar9), __this_00 != (CardSkillPlayer_o *)0x0))
  {
    CardSkillPlayer__UnderBuff(__this_00,cardIds,buffs,(MethodInfo *)0x0);
    return;
  }
LAB_1804bd877:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$Attack @ 1804bd8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__Attack
               (CardSkillGameManager_o *__this,CardSkillCard_o *card,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  SmallGame_CSCard_o *pSVar2;
  bool bVar3;
  int iVar4;
  int32_t iVar5;
  code *pcVar6;
  UnityEngine_Transform_o *trans;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *word;
  undefined8 uVar8;
  CardSkillPlayer_o *__this_01;
  
  if (DAT_1826c34dd == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf718 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf71c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34dd = '\x01';
  }
  if (card != (CardSkillCard_o *)0x0) {
    if ((card->fields).Player == false) {
      __this_01 = (__this->fields).AI;
    }
    else {
      __this_01 = (__this->fields).player;
    }
    if (__this_01 != (CardSkillPlayer_o *)0x0) {
      bVar3 = CardSkillPlayer__HaveLeaderBuff(__this_01,0x65,(MethodInfo *)0x0);
      if (!bVar3) {
        (card->fields).isAttack = true;
      }
      if (DAT_1826c34df == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4c0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4c4 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c34df = '\x01';
      }
      pUVar1 = (card->fields).CardAim;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__Play(pUVar1,STR_OnAttack_271af78,0,0,0);
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cef00 = pcVar6;
        }
        iVar4 = (*DAT_1826cef00)(0);
        pSVar2 = (card->fields).nowcard;
        if (pSVar2 != (SmallGame_CSCard_o *)0x0) {
          if ((((pSVar2->fields).skillEffect != 1) || ((card->fields).skillCD != 0)) ||
             (iVar5 = CardSkillCard__get_SkillPR(card,(MethodInfo *)0x0), iVar5 <= iVar4)) {
            bVar3 = false;
LAB_1804bdb28:
            CardSkillGameManager__AttackTo(__this,card,bVar3,(MethodInfo *)0x0);
            return;
          }
          pSVar2 = (card->fields).nowcard;
          if (pSVar2 != (SmallGame_CSCard_o *)0x0) {
            (card->fields).skillCD = (pSVar2->fields).skillCD;
            trans = (UnityEngine_Transform_o *)
                    TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(card,0);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars != (System_Object_array *)0x0) {
              if ((STR______271c030 != (Il2CppObject *)0x0) &&
                 (lVar7 = FUN_18011e180(STR______271c030,(((pars->obj).klass)->_1).element_class),
                 lVar7 == 0)) {
                uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              if ((int)pars->max_length == 0) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              pars->m_Items[0] = STR______271c030;
              if (__this_00 != (LanguageTools_o *)0x0) {
                word = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
                CardSkillGameManager__ShowTips(__this,trans,word,(MethodInfo *)0x0);
                bVar3 = true;
                goto LAB_1804bdb28;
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


// ==== CardSkillGameManager$$AttackTo @ 1804bdba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__AttackTo
               (CardSkillGameManager_o *__this,CardSkillCard_o *card,bool isSkill,MethodInfo *method
               )

{
  uint uVar1;
  int iVar2;
  SmallGame_CSCard_o *pSVar3;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar4;
  bool bVar5;
  int32_t iVar6;
  int iVar7;
  int iVar8;
  CardSkillPlayer_o *target;
  longlong lVar9;
  code *pcVar10;
  UnityEngine_Transform_o *pUVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  System_String_o *pSVar14;
  System_Int32_array *pSVar15;
  CardSkillCard_o *__this_00;
  undefined8 uVar16;
  int iVar17;
  int32_t aim;
  int iVar18;
  CardSkillPlayer_o *__this_01;
  uint uVar19;
  
  if (DAT_1826c3557 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf710 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3557 = '\x01';
  }
  if (card == (CardSkillCard_o *)0x0) goto LAB_1804be1f0;
  if ((card->fields).Player == false) {
    __this_01 = (__this->fields).AI;
    target = (__this->fields).player;
  }
  else {
    __this_01 = (__this->fields).player;
    target = (__this->fields).AI;
  }
  pSVar3 = (card->fields).nowcard;
  if (isSkill) {
    if (pSVar3 == (SmallGame_CSCard_o *)0x0) goto LAB_1804be1f0;
    iVar6 = (pSVar3->fields).skDMGRank;
    iVar17 = (pSVar3->fields).skDMGNum;
  }
  else {
    if (pSVar3 == (SmallGame_CSCard_o *)0x0) goto LAB_1804be1f0;
    iVar6 = (pSVar3->fields).akDMGRank;
    iVar17 = (pSVar3->fields).akDMGNum;
  }
  if (__this_01 == (CardSkillPlayer_o *)0x0) goto LAB_1804be1f0;
  if (((__this_01->fields).useBuff != false) &&
     (bVar5 = CardSkillPlayer__HaveLeaderBuff(__this_01,0x6a,(MethodInfo *)0x0), bVar5)) {
    pSVar4 = (__this_01->fields).cards;
    if ((pSVar4 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
       ((lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar4,6,
                            Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                           ), lVar9 == 0 || (*(longlong *)(lVar9 + 0x30) == 0))))
    goto LAB_1804be1f0;
    iVar18 = *(int *)(*(longlong *)(lVar9 + 0x30) + 0x78);
    pSVar3 = (card->fields).nowcard;
    if (pSVar3 == (SmallGame_CSCard_o *)0x0) goto LAB_1804be1f0;
    iVar7 = (pSVar3->fields).cardRank;
    if (iVar7 == 1) {
      iVar17 = iVar17 + iVar18 / 1000;
    }
    else if (iVar7 == 2) {
      iVar17 = iVar17 + (iVar18 / 10) % 10;
    }
    else if (iVar7 == 3) {
      iVar17 = iVar17 + (iVar18 / 10) * -10 + iVar18;
    }
    pSVar4 = (__this_01->fields).cards;
    if ((pSVar4 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
       (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (pSVar4,6), lVar9 == 0)) goto LAB_1804be1f0;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar10;
    }
    pUVar11 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(lVar9);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_1804be1f0;
    if ((STR______271c030 != (Il2CppObject *)0x0) &&
       (lVar9 = FUN_18011e180(STR______271c030,(((pSVar13->obj).klass)->_1).element_class),
       lVar9 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar13->m_Items[0] = STR______271c030;
    if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1804be1f0;
    pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
    CardSkillGameManager__ShowTips(__this,pUVar11,pSVar14,(MethodInfo *)0x0);
  }
  uVar19 = 0;
  if (iVar6 == 0xb) {
    iVar6 = CardSkillCard__get_Attack(card,(MethodInfo *)0x0);
    iVar18 = iVar17 + iVar6;
  }
  else {
    iVar18 = 0;
    if (iVar6 == 0xc) {
      iVar18 = iVar17;
    }
  }
  pSVar3 = (card->fields).nowcard;
  if (pSVar3 == (SmallGame_CSCard_o *)0x0) goto LAB_1804be1f0;
  iVar17 = (card->fields).rank;
  iVar6 = (pSVar3->fields).cardRange - iVar17;
  iVar7 = 9;
  if (iVar6 < 10) {
    if (iVar6 < 1) {
      iVar6 = 1;
    }
  }
  else {
    iVar6 = 9;
  }
  iVar17 = (pSVar3->fields).cardRangMin - iVar17;
  if (iVar17 < 1) {
    iVar17 = 1;
LAB_1804bded9:
    iVar7 = iVar17;
  }
  else if (iVar17 < 10) goto LAB_1804bded9;
  if (isSkill) {
    aim = (pSVar3->fields).skillAim;
  }
  else {
    aim = (pSVar3->fields).attackAim;
  }
  pSVar15 = CardSkillGameManager__AttackRange(__this,iVar7,iVar6,aim,target,(MethodInfo *)0x0);
  if (pSVar15 != (System_Int32_array *)0x0) {
    do {
      uVar1 = (uint)pSVar15->max_length;
      if ((int)uVar1 <= (int)uVar19) {
        return;
      }
      if (target == (CardSkillPlayer_o *)0x0) break;
      if (uVar1 <= uVar19) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      if (((target->fields).cards ==
           (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
         (__this_00 = (CardSkillCard_o *)
                      System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (), __this_00 == (CardSkillCard_o *)0x0)) break;
      pSVar3 = (__this_00->fields).nowcard;
      if (pSVar3 != (SmallGame_CSCard_o *)0x0) {
        iVar17 = iVar18;
        if ((((pSVar3->fields).skDMGRank == 0x6b) &&
            ((__this_00->fields).rank + (card->fields).rank <= (pSVar3->fields).cardRange)) &&
           ((__this_00->fields).useBuff == false)) {
          iVar7 = UnityEngine_Random__RandomRangeInt(0);
          iVar6 = CardSkillCard__get_SkillPR(__this_00,(MethodInfo *)0x0);
          if (iVar7 < iVar6) {
            pSVar3 = (__this_00->fields).nowcard;
            if (pSVar3 == (SmallGame_CSCard_o *)0x0) break;
            if (iVar18 < 0) {
              iVar17 = 0;
            }
            else {
              iVar17 = iVar18 - (pSVar3->fields).skDMGNum;
            }
            (__this_00->fields).useBuff = true;
            pUVar11 = (UnityEngine_Transform_o *)
                      TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this_00,0)
            ;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar13 == (System_Object_array *)0x0) break;
            if ((STR______271c030 != (Il2CppObject *)0x0) &&
               (lVar9 = FUN_18011e180(STR______271c030,(((pSVar13->obj).klass)->_1).element_class),
               lVar9 == 0)) {
              uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            if ((int)pSVar13->max_length == 0) {
              uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar16,0);
            }
            pSVar13->m_Items[0] = STR______271c030;
            if (pLVar12 == (LanguageTools_o *)0x0) break;
            pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
            CardSkillGameManager__ShowTips(__this,pUVar11,pSVar14,(MethodInfo *)0x0);
          }
        }
        iVar6 = CardSkillCard__get_HP(__this_00,(MethodInfo *)0x0);
        if (((iVar6 <= iVar17) && ((__this_01->fields).useBuff == false)) &&
           (bVar5 = CardSkillPlayer__HaveLeaderBuff(__this_01,0x67,(MethodInfo *)0x0), bVar5)) {
          iVar7 = 0;
          pSVar4 = (__this_01->fields).cards;
          if (((pSVar4 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
              (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                 (pSVar4,6,
                                  Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                 ), lVar9 == 0)) || (*(longlong *)(lVar9 + 0x30) == 0)) break;
          iVar8 = *(int *)(*(longlong *)(lVar9 + 0x30) + 0x78);
          pSVar3 = (__this_00->fields).nowcard;
          if (pSVar3 == (SmallGame_CSCard_o *)0x0) break;
          iVar2 = (pSVar3->fields).cardRank;
          if (iVar2 == 1) {
            iVar7 = iVar8 / 1000;
          }
          else if (iVar2 == 2) {
            iVar7 = (iVar8 / 10) % 10;
          }
          else if (iVar2 == 3) {
            iVar7 = iVar8 % 10;
          }
          iVar8 = UnityEngine_Random__RandomRangeInt(0,100);
          if (iVar8 < iVar7) {
            CardSkillGameManager__AddMaxRoundPoint(__this,__this_01,(MethodInfo *)0x0);
          }
        }
        CardSkillPlayer__UnderAttack(target,(__this_00->fields).rank,iVar17,(MethodInfo *)0x0);
      }
      uVar19 = uVar19 + 1;
    } while( true );
  }
LAB_1804be1f0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$AttackRange @ 1804be260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array *
CardSkillGameManager__AttackRange
          (CardSkillGameManager_o *__this,int32_t rangeMin,int32_t range,int32_t aim,
          CardSkillPlayer_o *target,MethodInfo *method)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int32_t iVar4;
  longlong lVar5;
  System_Int32_array *pSVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c34de == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf708 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf70c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34de = '\x01';
  }
  lVar5 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar5);
  if (aim < 0xde) {
    if (aim == 0x6f) {
      if (target == (CardSkillPlayer_o *)0x0) goto LAB_1804be6a4;
      iVar4 = rangeMin;
    }
    else {
      if (aim != 0x70) {
        if (aim == 0xdd) {
          if (target == (CardSkillPlayer_o *)0x0) goto LAB_1804be6a4;
          iVar4 = CardSkillPlayer__GetAttackRank(target,rangeMin,range,(MethodInfo *)0x0);
          pSVar6 = CardSkillPlayer__GetTwoXTwo(target,iVar4,(MethodInfo *)0x0);
          if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1804be6a4;
          for (; uVar1 = (uint)pSVar6->max_length, (int)uVar9 < (int)uVar1; uVar9 = uVar9 + 1) {
            if (uVar1 <= uVar9) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            iVar4 = pSVar6->m_Items[(int)uVar9];
            if ((lVar5 == 0) || (*(longlong *)(lVar5 + 0x10) == 0)) goto LAB_1804be6a4;
            if (*(int *)(lVar5 + 0x18) == *(int *)(*(longlong *)(lVar5 + 0x10) + 0x18)) {
              puVar2 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                          0xc0) + 0x60);
              (*(code *)*puVar2)(lVar5,*(int *)(lVar5 + 0x18) + 1,puVar2);
            }
            lVar3 = *(longlong *)(lVar5 + 0x10);
            uVar1 = *(uint *)(lVar5 + 0x18);
            *(uint *)(lVar5 + 0x18) = uVar1 + 1;
            if (lVar3 == 0) goto LAB_1804be6a4;
            if (*(uint *)(lVar3 + 0x18) <= uVar1) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            *(int32_t *)(lVar3 + 0x20 + (longlong)(int)uVar1 * 4) = iVar4;
            *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
          }
        }
        goto LAB_1804be331;
      }
      if (target == (CardSkillPlayer_o *)0x0) goto LAB_1804be6a4;
      iVar4 = range;
      range = rangeMin;
    }
    iVar4 = CardSkillPlayer__GetAttackRank(target,iVar4,range,(MethodInfo *)0x0);
    if (lVar5 == 0) goto LAB_1804be6a4;
    FUN_180003cf0(lVar5,iVar4);
  }
  else {
    if (aim < 0x139) {
      if (aim == 0x137) {
        if (target == (CardSkillPlayer_o *)0x0) goto LAB_1804be6a4;
        iVar4 = CardSkillPlayer__GetAttackRank(target,rangeMin,range,(MethodInfo *)0x0);
        pSVar6 = CardSkillPlayer__GetVertical(target,iVar4,(MethodInfo *)0x0);
        if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1804be6a4;
        for (; uVar1 = (uint)pSVar6->max_length, (int)uVar9 < (int)uVar1; uVar9 = uVar9 + 1) {
          if (uVar1 <= uVar9) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          iVar4 = pSVar6->m_Items[(int)uVar9];
          if ((lVar5 == 0) || (*(longlong *)(lVar5 + 0x10) == 0)) goto LAB_1804be6a4;
          if (*(int *)(lVar5 + 0x18) == *(int *)(*(longlong *)(lVar5 + 0x10) + 0x18)) {
            puVar2 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                        0xc0) + 0x60);
            (*(code *)*puVar2)(lVar5,*(int *)(lVar5 + 0x18) + 1,puVar2);
          }
          lVar3 = *(longlong *)(lVar5 + 0x10);
          uVar1 = *(uint *)(lVar5 + 0x18);
          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
          if (lVar3 == 0) goto LAB_1804be6a4;
          if (*(uint *)(lVar3 + 0x18) <= uVar1) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          *(int32_t *)(lVar3 + 0x20 + (longlong)(int)uVar1 * 4) = iVar4;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        }
      }
      else if (aim == 0x138) {
        if (target == (CardSkillPlayer_o *)0x0) goto LAB_1804be6a4;
        iVar4 = CardSkillPlayer__GetAttackRank(target,range,rangeMin,(MethodInfo *)0x0);
        pSVar6 = CardSkillPlayer__GetVertical(target,iVar4,(MethodInfo *)0x0);
        if (pSVar6 == (System_Int32_array *)0x0) goto LAB_1804be6a4;
        for (; uVar1 = (uint)pSVar6->max_length, (int)uVar9 < (int)uVar1; uVar9 = uVar9 + 1) {
          if (uVar1 <= uVar9) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          iVar4 = pSVar6->m_Items[(int)uVar9];
          if ((lVar5 == 0) || (*(longlong *)(lVar5 + 0x10) == 0)) goto LAB_1804be6a4;
          if (*(int *)(lVar5 + 0x18) == *(int *)(*(longlong *)(lVar5 + 0x10) + 0x18)) {
            puVar2 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                        0xc0) + 0x60);
            (*(code *)*puVar2)(lVar5,*(int *)(lVar5 + 0x18) + 1,puVar2);
          }
          lVar3 = *(longlong *)(lVar5 + 0x10);
          uVar1 = *(uint *)(lVar5 + 0x18);
          *(uint *)(lVar5 + 0x18) = uVar1 + 1;
          if (lVar3 == 0) goto LAB_1804be6a4;
          if (*(uint *)(lVar3 + 0x18) <= uVar1) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          *(int32_t *)(lVar3 + 0x20 + (longlong)(int)uVar1 * 4) = iVar4;
          *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        }
      }
    }
    else if (aim == 0x14a) {
      iVar8 = 1;
      do {
        if (iVar8 != 6) {
          if (lVar5 == 0) goto LAB_1804be6a4;
          FUN_180003cf0(lVar5,iVar8);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 10);
    }
    else if (aim == 0x14b) {
      iVar8 = 1;
      if (lVar5 == 0) goto LAB_1804be6a4;
      do {
        if (*(longlong *)(lVar5 + 0x10) == 0) goto LAB_1804be6a4;
        if (*(int *)(lVar5 + 0x18) == *(int *)(*(longlong *)(lVar5 + 0x10) + 0x18)) {
          puVar2 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                      0xc0) + 0x60);
          (*(code *)*puVar2)(lVar5,*(int *)(lVar5 + 0x18) + 1,puVar2);
        }
        lVar3 = *(longlong *)(lVar5 + 0x10);
        uVar9 = *(uint *)(lVar5 + 0x18);
        *(uint *)(lVar5 + 0x18) = uVar9 + 1;
        if (lVar3 == 0) goto LAB_1804be6a4;
        if (*(uint *)(lVar3 + 0x18) <= uVar9) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        *(int *)(lVar3 + 0x20 + (longlong)(int)uVar9 * 4) = iVar8;
        *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
        iVar8 = iVar8 + 1;
      } while (iVar8 < 10);
      goto LAB_1804be33a;
    }
LAB_1804be331:
    if (lVar5 == 0) {
LAB_1804be6a4:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
LAB_1804be33a:
  pSVar6 = (System_Int32_array *)FUN_180013510(lVar5);
  return pSVar6;
}


// ==== CardSkillGameManager$$ShowArrow @ 1804be710

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ShowArrow
               (CardSkillGameManager_o *__this,UnityEngine_Transform_o *trans1,
               UnityEngine_Transform_o *trans2,bool isAtt,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  longlong lVar8;
  longlong lVar9;
  code *pcVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  UnityEngine_Transform_array *pUVar15;
  longlong *plVar16;
  int iVar17;
  ulonglong uVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  undefined8 local_res10;
  undefined8 local_d8;
  float fStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  
  uVar18 = (ulonglong)isAtt;
  if (DAT_1826c3538 == '\0') {
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf888 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf88c + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3538 = '\x01';
  }
  if ((trans1 != (UnityEngine_Transform_o *)0x0) &&
     (lVar8 = UnityEngine_Object__get_name(trans1,0), trans2 != (UnityEngine_Transform_o *)0x0)) {
    lVar9 = UnityEngine_Object__get_name(trans2,0);
    if (lVar8 == lVar9) {
      return;
    }
    if (((lVar8 != 0) && (lVar9 != 0)) &&
       (iVar17 = *(int *)(lVar8 + 0x10), iVar17 == *(int *)(lVar9 + 0x10))) {
      plVar16 = (longlong *)(lVar8 + 0x14);
      plVar14 = (longlong *)(lVar9 + 0x14);
      if (0xb < iVar17) {
        do {
          if (((*plVar16 != *plVar14) ||
              (*(longlong *)((lVar8 - lVar9) + 8 + (longlong)plVar14) != plVar14[1])) ||
             (*(longlong *)((lVar8 - lVar9) + 0x10 + (longlong)plVar14) != plVar14[2])) {
            bVar2 = false;
            goto LAB_1804be87e;
          }
          plVar16 = plVar16 + 3;
          plVar14 = plVar14 + 3;
          iVar17 = iVar17 + -0xc;
        } while (0xb < iVar17);
      }
      if (0 < iVar17) {
        lVar8 = (longlong)plVar14 - (longlong)plVar16;
        do {
          if ((int)*plVar16 != *(int *)(lVar8 + (longlong)plVar16)) break;
          plVar16 = (longlong *)((longlong)plVar16 + 4);
          iVar17 = iVar17 + -2;
        } while (0 < iVar17);
      }
      bVar2 = iVar17 < 1;
LAB_1804be87e:
      if (bVar2) {
        return;
      }
    }
    pUVar1 = (__this->fields).arrowStart;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      lVar8 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      lVar9 = UnityEngine_Component__GetComponent<Renderer>
                        (trans1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (lVar9 != 0) {
        local_d8 = 0;
        fStack_d0 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar11 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cade8 = pcVar10;
        }
        (*DAT_1826cade8)(lVar9,&local_d8);
        if (lVar8 != 0) {
          local_c8 = local_d8;
          local_c0 = fStack_d0;
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar10 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cb220 = pcVar10;
          }
          (*DAT_1826cb220)(lVar8,&local_c8);
          pUVar1 = (__this->fields).arrowEnd;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            lVar8 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            lVar9 = UnityEngine_Component__GetComponent<Renderer>
                              (trans2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            if (lVar9 != 0) {
              local_d8 = 0;
              fStack_d0 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar10 == (code *)0x0) {
                  uVar11 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cade8 = pcVar10;
              }
              (*DAT_1826cade8)(lVar9,&local_d8);
              if (lVar8 != 0) {
                local_c8 = local_d8;
                local_c0 = fStack_d0;
                if (DAT_1826cb220 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar11 = FUN_180116240(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cb220 = pcVar10;
                }
                (*DAT_1826cb220)(lVar8,&local_c8);
                pUVar1 = (__this->fields).arrowStart;
                if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                   (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                      (pUVar1,
                                       Method_UnityEngine_Component_GetComponent<RectTransform>__),
                   lVar8 != 0)) {
                  local_d8 = 0;
                  fStack_d0 = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar11 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cade8 = pcVar10;
                  }
                  (*DAT_1826cade8)(lVar8,&local_d8);
                  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  fVar3 = (float)local_d8;
                  fVar5 = local_d8._4_4_;
                  pUVar1 = (__this->fields).arrowEnd;
                  if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                     (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                        (pUVar1,
                                         Method_UnityEngine_Component_GetComponent<RectTransform>__)
                     , lVar8 != 0)) {
                    local_d8 = 0;
                    fStack_d0 = 0.0;
                    if (DAT_1826cade8 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar10 == (code *)0x0) {
                        uVar11 = FUN_180116240(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cade8 = pcVar10;
                    }
                    (*DAT_1826cade8)(lVar8,&local_d8);
                    fVar4 = (float)local_d8;
                    fVar6 = local_d8._4_4_;
                    pUVar1 = (__this->fields).arrowStart;
                    if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                       (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                          (pUVar1,
                                           Method_UnityEngine_Component_GetComponent<RectTransform>__
                                          ), lVar8 != 0)) {
                      local_res10 = UnityEngine_RectTransform__get_anchoredPosition(lVar8,0);
                      pUVar1 = (__this->fields).arrowEnd;
                      if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                         (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                            (pUVar1,
                                             Method_UnityEngine_Component_GetComponent<RectTransform>__
                                            ), lVar8 != 0)) {
                        uVar11 = UnityEngine_RectTransform__get_anchoredPosition(lVar8,0);
                        local_d8._0_4_ = (float)uVar11;
                        local_d8._4_4_ = (float)((ulonglong)uVar11 >> 0x20);
                        local_res10 = CONCAT44(local_res10._4_4_ - local_d8._4_4_,
                                               (float)local_res10 - (float)local_d8);
                        local_d8 = uVar11;
                        uVar19 = FUN_1814ef560(&local_res10);
                        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        fVar21 = (float)(uVar19 & DAT_1823676f0);
                        if (DAT_1826c3559 == '\0') {
                          local_b8 = 0;
                          uStack_b0 = 0;
                          local_a8 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf700 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf704 +
                                         DAT_1826bf490),&local_b8);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c3559 = '\x01';
                        }
                        if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        local_res10 = CONCAT44(fVar6 - fVar5,fVar4 - fVar3);
                        uVar19 = FUN_1814ef560(&local_res10);
                        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        fVar20 = (float)FUN_180264c24((float)((uint)(fVar4 - fVar3) & DAT_1823676f0)
                                                      / (float)(uVar19 & DAT_1823676f0));
                        fVar20 = fVar20 * _DAT_18236669c;
                        if (((fVar3 < fVar4) && (fVar6 < fVar5)) ||
                           ((fVar4 < fVar3 && (fVar5 < fVar6)))) {
                          fVar20 = fVar20 * DAT_182366964;
                        }
                        pUVar1 = (__this->fields).arrowEnd;
                        if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                           (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                              (pUVar1,
                                               Method_UnityEngine_Component_GetComponent<RectTransform>__
                                              ), lVar8 != 0)) {
                          local_d8 = UnityEngine_RectTransform__get_anchoredPosition(lVar8,0);
                          pUVar1 = (__this->fields).arrowStart;
                          if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                             (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                                (pUVar1,
                                                 Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                ), lVar8 != 0)) {
                            local_res10 = UnityEngine_RectTransform__get_anchoredPosition(lVar8,0);
                            if ((float)local_d8 <= (float)local_res10 + DAT_182365f50) {
                              pUVar15 = (__this->fields).aiJt;
                              if (pUVar15 == (UnityEngine_Transform_array *)0x0) goto LAB_1804bf11c;
                              uVar19 = (uint)(uVar18 ^ 1);
                              if ((uint)pUVar15->max_length <= uVar19) {
                                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar11,0);
                              }
                              if (pUVar15->m_Items[uVar18 ^ 1] == (UnityEngine_Transform_o *)0x0)
                              goto LAB_1804bf11c;
                              lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                                (pUVar15->m_Items[uVar18 ^ 1],
                                                 Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                );
                              pUVar15 = (__this->fields).aiJt;
                              if (pUVar15 == (UnityEngine_Transform_array *)0x0) goto LAB_1804bf11c;
                              if ((uint)pUVar15->max_length <= uVar19) {
                                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar11,0);
                              }
                            }
                            else {
                              pUVar15 = (__this->fields).playerJt;
                              if (pUVar15 == (UnityEngine_Transform_array *)0x0) goto LAB_1804bf11c;
                              uVar19 = (uint)(uVar18 ^ 1);
                              if ((uint)pUVar15->max_length <= uVar19) {
                                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar11,0);
                              }
                              if (pUVar15->m_Items[uVar18 ^ 1] == (UnityEngine_Transform_o *)0x0)
                              goto LAB_1804bf11c;
                              lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                                (pUVar15->m_Items[uVar18 ^ 1],
                                                 Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                );
                              pUVar15 = (__this->fields).playerJt;
                              if (pUVar15 == (UnityEngine_Transform_array *)0x0) goto LAB_1804bf11c;
                              if ((uint)pUVar15->max_length <= uVar19) {
                                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar11,0);
                              }
                            }
                            if ((pUVar15->m_Items[uVar18 ^ 1] != (UnityEngine_Transform_o *)0x0) &&
                               (lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                                  (pUVar15->m_Items[uVar18 ^ 1],
                                                                                                      
                                                  Method_UnityEngine_Component_GetComponent<Animator>__
                                                  ), lVar8 != 0)) {
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar10 == (code *)0x0) {
                                  uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar11,0);
                                }
                                DAT_1826cdc30 = pcVar10;
                              }
                              lVar12 = (*DAT_1826cdc30)(lVar8);
                              local_d8 = 0;
                              fStack_d0 = 0.0;
                              if (DAT_1826cade8 == (code *)0x0) {
                                pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar10 == (code *)0x0) {
                                  uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar11,0);
                                }
                                DAT_1826cade8 = pcVar10;
                              }
                              (*DAT_1826cade8)(trans1,&local_d8);
                              if (lVar12 != 0) {
                                local_c8 = local_d8;
                                local_c0 = fStack_d0;
                                if (DAT_1826cb220 == (code *)0x0) {
                                  pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar10 == (code *)0x0) {
                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar11,0);
                                  }
                                  DAT_1826cb220 = pcVar10;
                                }
                                (*DAT_1826cb220)(lVar12,&local_c8);
                                lVar12 = UnityEngine_Component__GetComponent<Renderer>
                                                   (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                if (lVar12 != 0) {
                                  local_b8 = 0;
                                  uStack_b0 = 0;
                                  if (DAT_1826cadb0 == (code *)0x0) {
                                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                                    if (pcVar10 == (code *)0x0) {
                                      uVar11 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar11,0);
                                    }
                                    DAT_1826cadb0 = pcVar10;
                                  }
                                  (*DAT_1826cadb0)(lVar12,&local_b8);
                                  local_d8 = local_b8;
                                  fStack_d0 = (float)uStack_b0;
                                  uStack_cc = uStack_b0._4_4_;
                                  puVar13 = (undefined8 *)FUN_181726830(&local_c8,&local_d8);
                                  local_d8 = *puVar13;
                                  lVar12 = UnityEngine_Component__GetComponent<Renderer>
                                                     (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                  if (lVar12 != 0) {
                                    local_c8 = local_d8;
                                    local_c0 = fVar20;
                                    UnityEngine_Transform__set_localEulerAngles(lVar12,&local_c8,0);
                                    lVar12 = UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                    local_res10 = CONCAT44(fVar21 * (__this->fields).arrowWH,fVar21)
                                    ;
                                    if (lVar12 != 0) {
                                      if (DAT_1826cefc0 == (code *)0x0) {
                                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                                        if (pcVar10 == (code *)0x0) {
                                          uVar11 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar11,0);
                                        }
                                        DAT_1826cefc0 = pcVar10;
                                      }
                                      (*DAT_1826cefc0)(lVar12,&local_res10);
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar10 == (code *)0x0) {
                                          uVar11 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar11,0);
                                        }
                                        DAT_1826cda70 = pcVar10;
                                      }
                                      lVar8 = (*DAT_1826cda70)(lVar8);
                                      if (lVar8 != 0) {
                                        if (DAT_1826ccce0 == (code *)0x0) {
                                          pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                          if (pcVar10 == (code *)0x0) {
                                            uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar11,0);
                                          }
                                          DAT_1826ccce0 = pcVar10;
                                        }
                                        (*DAT_1826ccce0)(lVar8,1);
                                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0)
                                           && ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0
                                              )) {
                                          FUN_180125050();
                                        }
                                        cVar7 = UnityEngine_Object__op_Inequality(lVar9,0,0);
                                        if (cVar7 != '\0') {
                                          if (lVar9 == 0) goto LAB_1804bf11c;
                                          UnityEngine_Animator__Play(lVar9,STR__270fd88,0,0,0);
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
          }
        }
      }
    }
  }
LAB_1804bf11c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$Angle_360 @ 1804bf270

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CardSkillGameManager__Angle_360
                (CardSkillGameManager_o *__this,UnityEngine_Vector2_o from,UnityEngine_Vector2_o to,
                MethodInfo *method)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  float local_98;
  float fStack_94;
  UnityEngine_Vector2_o local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  local_90.fields = from.fields;
  if (DAT_1826c3559 == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf700 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf704 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3559 = '\x01';
  }
  if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_98 = to.fields.x;
  fVar1 = local_90.fields.x;
  fVar4 = local_98 - local_90.fields.x;
  fStack_94 = to.fields.y;
  fVar2 = local_90.fields.y;
  local_90.fields.y = fStack_94 - local_90.fields.y;
  local_90.fields.x = fVar4;
  uVar3 = FUN_1814ef560(&local_90);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar4 = (float)FUN_180264c24((float)((uint)fVar4 & DAT_1823676f0) / (float)(uVar3 & DAT_1823676f0)
                              );
  fVar4 = fVar4 * _DAT_18236669c;
  if (((fVar1 < local_98) && (fStack_94 < fVar2)) || ((local_98 < fVar1 && (fVar2 < fStack_94)))) {
    fVar4 = fVar4 * DAT_182366964;
  }
  return fVar4;
}


// ==== CardSkillGameManager$$HideArrow @ 1804bf3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__HideArrow(CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_array *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).playerJt;
  if (pUVar1 != (UnityEngine_Transform_array *)0x0) {
    if ((int)pUVar1->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar2 = pUVar1->m_Items[0];
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar2);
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
        (*DAT_1826ccce0)(lVar4,0);
        pUVar1 = (__this->fields).playerJt;
        if (pUVar1 != (UnityEngine_Transform_array *)0x0) {
          if ((uint)pUVar1->max_length < 2) {
            uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
          pUVar2 = pUVar1->m_Items[1];
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cda70 = pcVar3;
            }
            lVar4 = (*DAT_1826cda70)(pUVar2);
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
              (*DAT_1826ccce0)(lVar4,0);
              pUVar1 = (__this->fields).aiJt;
              if (pUVar1 != (UnityEngine_Transform_array *)0x0) {
                if ((int)pUVar1->max_length == 0) {
                  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar5,0);
                }
                pUVar2 = pUVar1->m_Items[0];
                if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar3 == (code *)0x0) {
                      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cda70 = pcVar3;
                  }
                  lVar4 = (*DAT_1826cda70)(pUVar2);
                  if (lVar4 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar3 == (code *)0x0) {
                        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar5,0);
                      }
                      DAT_1826ccce0 = pcVar3;
                    }
                    (*DAT_1826ccce0)(lVar4,0);
                    pUVar1 = (__this->fields).aiJt;
                    if (pUVar1 != (UnityEngine_Transform_array *)0x0) {
                      if ((uint)pUVar1->max_length < 2) {
                        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar5,0);
                      }
                      pUVar2 = pUVar1->m_Items[1];
                      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                          if (pcVar3 == (code *)0x0) {
                            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar5,0);
                          }
                          DAT_1826cda70 = pcVar3;
                        }
                        lVar4 = (*DAT_1826cda70)(pUVar2);
                        if (lVar4 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar3 == (code *)0x0) {
                              uVar5 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar5,0);
                            }
                            DAT_1826ccce0 = pcVar3;
                          }
                    /* WARNING: Could not recover jumptable at 0x0001804bf639. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*DAT_1826ccce0)(lVar4,0);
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


// ==== CardSkillGameManager$$PreviewAttack @ 1804bf740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__PreviewAttack
               (CardSkillGameManager_o *__this,CardSkillCard_o *card,bool isPlayer,
               MethodInfo *method)

{
  SmallGame_CSCard_o *pSVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int32_t rangeMin;
  int32_t range;
  
  if (DAT_1826c3539 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf810 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf814 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3539 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(card,0);
  if (cVar2 != '\0') {
    bVar3 = CardSkillGameManager__TargetInRange(__this,card,(MethodInfo *)0x0);
    if (!bVar3) {
      if (card != (CardSkillCard_o *)0x0) {
        if ((card->fields).rank != 6) {
          CardSkillGameManager__UIShowAttackRangeTip(__this,(MethodInfo *)0x0);
        }
        return;
      }
      goto LAB_1804bf89a;
    }
  }
  if ((card != (CardSkillCard_o *)0x0) &&
     (pSVar1 = (card->fields).nowcard, pSVar1 != (SmallGame_CSCard_o *)0x0)) {
    iVar4 = (card->fields).rank;
    range = (pSVar1->fields).cardRange - iVar4;
    if (range < 10) {
      if (range < 1) {
        range = 1;
      }
    }
    else {
      range = 9;
    }
    iVar4 = (pSVar1->fields).cardRangMin - iVar4;
    rangeMin = 1;
    if (0 < iVar4) {
      rangeMin = iVar4;
    }
    if ((pSVar1->fields).cardType == 0) {
      CardSkillGameManager__PreviewLeaderTo(__this,card,(MethodInfo *)0x0);
      return;
    }
    CardSkillGameManager__PreviewAttackTo(__this,rangeMin,range,card,(MethodInfo *)0x0);
    return;
  }
LAB_1804bf89a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$PreviewLeaderTo @ 1804bf8a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__PreviewLeaderTo
               (CardSkillGameManager_o *__this,CardSkillCard_o *card,MethodInfo *method)

{
  bool bVar1;
  SmallGame_CSCard_o *pSVar2;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  System_Int32_array *skillArr;
  System_Int32_array *attackArr;
  int iVar8;
  CardSkillPlayer_o *__this_00;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  if (DAT_1826c34cc == '\0') {
    local_60 = 0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf818 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf81c + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34cc = '\x01';
  }
  if ((card == (CardSkillCard_o *)0x0) ||
     (pSVar2 = (card->fields).nowcard, pSVar2 == (SmallGame_CSCard_o *)0x0)) goto LAB_1804bfb49;
  bVar1 = (card->fields).Player;
  if ((pSVar2->fields).skillEffect == 2) {
    if (bVar1 == false) goto LAB_1804bf95b;
LAB_1804bfaa4:
    __this_00 = (__this->fields).player;
  }
  else {
    if (bVar1 == false) goto LAB_1804bfaa4;
LAB_1804bf95b:
    __this_00 = (__this->fields).AI;
  }
  lVar5 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar5);
  lVar6 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar6);
  pSVar2 = (card->fields).nowcard;
  if (pSVar2 == (SmallGame_CSCard_o *)0x0) goto LAB_1804bfb49;
  iVar8 = (pSVar2->fields).skDMGRank;
  if ((((iVar8 - 0x65U < 3) || (iVar8 == 0x6a)) || (iVar8 == 0x15)) || (iVar8 == 0x16)) {
    iVar8 = 1;
    do {
      if (iVar8 != 6) {
        if (lVar5 == 0) goto LAB_1804bfb49;
        FUN_180003cf0(lVar5,iVar8);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < 10);
  }
  else if ((iVar8 == 0x68) || (iVar8 == 0x69)) {
    if ((__this_00 == (CardSkillPlayer_o *)0x0) ||
       ((pSVar3 = (__this_00->fields).cards,
        pSVar3 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0 ||
        (lVar7 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                           (pSVar3,
                            Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                           ), lVar7 == 0)))) goto LAB_1804bfb49;
    lVar7 = *(longlong *)(lVar7 + 0x10);
    local_50 = 0;
    local_60 = lVar7;
    if (lVar7 == 0) goto LAB_1804bfb49;
    uStack_3c = *(uint *)(lVar7 + 0x24);
    lStack_58 = (ulonglong)uStack_3c << 0x20;
    local_50 = 0;
    local_60._0_4_ = (undefined4)lVar7;
    local_60._4_4_ = (undefined4)((ulonglong)lVar7 >> 0x20);
    local_48 = (undefined4)local_60;
    uStack_44 = local_60._4_4_;
    uStack_40 = 0;
    local_38 = 0;
    while (cVar4 = FUN_180f57050(&local_48,
                                 Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CardSkillCard>_MoveNext__
                                ), cVar4 != '\0') {
      if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (((*(longlong *)(local_38 + 0x30) != 0) && (*(char *)(local_38 + 0x44) == '\0')) &&
         (1 < *(int *)(*(longlong *)(local_38 + 0x30) + 0x38))) {
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003cf0(lVar5,*(undefined4 *)(local_38 + 0x50));
      }
    }
  }
  if (((lVar5 != 0) && (skillArr = (System_Int32_array *)FUN_180013510(lVar5), lVar6 != 0)) &&
     (attackArr = (System_Int32_array *)FUN_180013510(lVar6), __this_00 != (CardSkillPlayer_o *)0x0)
     ) {
    CardSkillPlayer__ShowUnderAreaAim(__this_00,skillArr,attackArr,(MethodInfo *)0x0);
    return;
  }
LAB_1804bfb49:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$PreviewAttackTo @ 1804bfb70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__PreviewAttackTo
               (CardSkillGameManager_o *__this,int32_t rangeMin,int32_t range,CardSkillCard_o *card,
               MethodInfo *method)

{
  CardSkillPlayer_o **ppCVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  SmallGame_CSCard_o *pSVar5;
  CardSkillPlayer_o *pCVar6;
  undefined8 *puVar7;
  SmallGame_CardUI_o *pSVar8;
  UnityEngine_Transform_o *trans1;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar9;
  char cVar10;
  int32_t iVar11;
  int iVar12;
  CardSkillPlayer_o **ppCVar13;
  longlong lVar14;
  longlong lVar15;
  System_Int32_array *pSVar16;
  longlong lVar17;
  code *pcVar18;
  UnityEngine_Transform_o *trans2;
  System_Int32_array *pSVar19;
  undefined8 uVar20;
  CardSkillPlayer_o **ppCVar21;
  int32_t start;
  uint uVar22;
  int iVar23;
  CardSkillPlayer_o *__this_00;
  CardSkillPlayer_o *__this_01;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c3535 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf808 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf80c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3535 = '\x01';
  }
  if (range < 1) {
    return;
  }
  if (range < rangeMin) {
    return;
  }
  if (card == (CardSkillCard_o *)0x0) goto LAB_1804c02fa;
  bVar2 = (card->fields).Player;
  ppCVar21 = &(__this->fields).AI;
  ppCVar1 = &(__this->fields).player;
  if (bVar2 == false) {
    __this_00 = *ppCVar1;
  }
  else {
    __this_00 = *ppCVar21;
  }
  pSVar5 = (card->fields).nowcard;
  if (pSVar5 == (SmallGame_CSCard_o *)0x0) goto LAB_1804c02fa;
  if ((pSVar5->fields).skillEffect == 2) {
    if (bVar2 != false) {
      ppCVar21 = ppCVar1;
    }
    __this_01 = *ppCVar21;
  }
  else {
    ppCVar13 = ppCVar1;
    if (bVar2 != false) {
      ppCVar13 = ppCVar21;
    }
    __this_01 = *ppCVar13;
  }
  iVar12 = (pSVar5->fields).attackAim;
  iVar23 = (pSVar5->fields).skillAim;
  lVar14 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar14);
  lVar15 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar15);
  if (iVar23 < 0x84) {
    if (iVar23 < 0x70) {
      if (iVar23 == 0) {
        if (lVar14 == 0) goto LAB_1804c02fa;
        FUN_180003cf0(lVar14,(card->fields).rank);
      }
      else if (iVar23 == 0x6f) {
        if (__this_01 == (CardSkillPlayer_o *)0x0) goto LAB_1804c02fa;
        iVar11 = range;
        start = rangeMin;
        goto LAB_1804bfffe;
      }
    }
    else if (iVar23 == 0x70) {
      if (__this_01 == (CardSkillPlayer_o *)0x0) goto LAB_1804c02fa;
      iVar11 = rangeMin;
      start = range;
LAB_1804bfffe:
      iVar11 = CardSkillPlayer__GetAttackRank(__this_01,start,iVar11,(MethodInfo *)0x0);
      if (lVar14 == 0) goto LAB_1804c02fa;
      FUN_180003cf0(lVar14,iVar11);
    }
    else if (iVar23 == 0x83) {
      pCVar6 = *ppCVar1;
      if ((__this_01 == (CardSkillPlayer_o *)0x0) ||
         (iVar11 = CardSkillPlayer__GetAttackRank(__this_01,rangeMin,range,(MethodInfo *)0x0),
         pCVar6 == (CardSkillPlayer_o *)0x0)) goto LAB_1804c02fa;
      pSVar16 = CardSkillPlayer__GetHorizontal(pCVar6,iVar11,(MethodInfo *)0x0);
      uVar22 = 0;
      if (pSVar16 == (System_Int32_array *)0x0) goto LAB_1804c02fa;
      for (; uVar3 = (uint)pSVar16->max_length, (int)uVar22 < (int)uVar3; uVar22 = uVar22 + 1) {
        if (uVar3 <= uVar22) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if (lVar14 == 0) goto LAB_1804c02fa;
        FUN_180003cf0(lVar14,pSVar16->m_Items[(int)uVar22]);
      }
    }
  }
  else if (iVar23 < 0xde) {
    if (iVar23 == 0x84) {
      pCVar6 = *ppCVar1;
      if ((__this_01 == (CardSkillPlayer_o *)0x0) ||
         (iVar11 = CardSkillPlayer__GetAttackRank(__this_01,range,rangeMin,(MethodInfo *)0x0),
         pCVar6 == (CardSkillPlayer_o *)0x0)) goto LAB_1804c02fa;
      pSVar16 = CardSkillPlayer__GetHorizontal(pCVar6,iVar11,(MethodInfo *)0x0);
      uVar22 = 0;
      if (pSVar16 == (System_Int32_array *)0x0) goto LAB_1804c02fa;
      for (; uVar3 = (uint)pSVar16->max_length, (int)uVar22 < (int)uVar3; uVar22 = uVar22 + 1) {
        if (uVar3 <= uVar22) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        iVar11 = pSVar16->m_Items[(int)uVar22];
        if ((lVar14 == 0) || (*(longlong *)(lVar14 + 0x10) == 0)) goto LAB_1804c02fa;
        if (*(int *)(lVar14 + 0x18) == *(int *)(*(longlong *)(lVar14 + 0x10) + 0x18)) {
          puVar7 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                      0xc0) + 0x60);
          (*(code *)*puVar7)(lVar14,*(int *)(lVar14 + 0x18) + 1,puVar7);
        }
        lVar17 = *(longlong *)(lVar14 + 0x10);
        uVar3 = *(uint *)(lVar14 + 0x18);
        *(uint *)(lVar14 + 0x18) = uVar3 + 1;
        if (lVar17 == 0) goto LAB_1804c02fa;
        if (*(uint *)(lVar17 + 0x18) <= uVar3) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        *(int32_t *)(lVar17 + 0x20 + (longlong)(int)uVar3 * 4) = iVar11;
        *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
      }
    }
    else if (iVar23 == 0xdd) {
      pCVar6 = *ppCVar1;
      if ((__this_01 == (CardSkillPlayer_o *)0x0) ||
         (iVar11 = CardSkillPlayer__GetAttackRank(__this_01,rangeMin,range,(MethodInfo *)0x0),
         pCVar6 == (CardSkillPlayer_o *)0x0)) goto LAB_1804c02fa;
      pSVar16 = CardSkillPlayer__GetTwoXTwo(pCVar6,iVar11,(MethodInfo *)0x0);
      uVar22 = 0;
      if (pSVar16 == (System_Int32_array *)0x0) goto LAB_1804c02fa;
      for (; uVar3 = (uint)pSVar16->max_length, (int)uVar22 < (int)uVar3; uVar22 = uVar22 + 1) {
        if (uVar3 <= uVar22) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if (lVar14 == 0) goto LAB_1804c02fa;
        FUN_180003cf0(lVar14,pSVar16->m_Items[(int)uVar22]);
      }
    }
  }
  else if (iVar23 == 0x137) {
    pCVar6 = *ppCVar1;
    if ((__this_01 == (CardSkillPlayer_o *)0x0) ||
       (iVar11 = CardSkillPlayer__GetAttackRank(__this_01,rangeMin,range,(MethodInfo *)0x0),
       pCVar6 == (CardSkillPlayer_o *)0x0)) goto LAB_1804c02fa;
    pSVar16 = CardSkillPlayer__GetVertical(pCVar6,iVar11,(MethodInfo *)0x0);
    uVar22 = 0;
    if (pSVar16 == (System_Int32_array *)0x0) goto LAB_1804c02fa;
    for (; uVar3 = (uint)pSVar16->max_length, (int)uVar22 < (int)uVar3; uVar22 = uVar22 + 1) {
      if (uVar3 <= uVar22) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      iVar11 = pSVar16->m_Items[(int)uVar22];
      if ((lVar14 == 0) || (*(longlong *)(lVar14 + 0x10) == 0)) goto LAB_1804c02fa;
      if (*(int *)(lVar14 + 0x18) == *(int *)(*(longlong *)(lVar14 + 0x10) + 0x18)) {
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) + 0xc0)
                  + 0x60);
        (*(code *)*puVar7)(lVar14,*(int *)(lVar14 + 0x18) + 1,puVar7);
      }
      lVar17 = *(longlong *)(lVar14 + 0x10);
      uVar3 = *(uint *)(lVar14 + 0x18);
      *(uint *)(lVar14 + 0x18) = uVar3 + 1;
      if (lVar17 == 0) goto LAB_1804c02fa;
      if (*(uint *)(lVar17 + 0x18) <= uVar3) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      *(int32_t *)(lVar17 + 0x20 + (longlong)(int)uVar3 * 4) = iVar11;
      *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
    }
  }
  else if (iVar23 == 0x138) {
    pCVar6 = *ppCVar1;
    if ((__this_01 == (CardSkillPlayer_o *)0x0) ||
       (iVar11 = CardSkillPlayer__GetAttackRank(__this_01,range,rangeMin,(MethodInfo *)0x0),
       pCVar6 == (CardSkillPlayer_o *)0x0)) goto LAB_1804c02fa;
    pSVar16 = CardSkillPlayer__GetVertical(pCVar6,iVar11,(MethodInfo *)0x0);
    uVar22 = 0;
    if (pSVar16 == (System_Int32_array *)0x0) goto LAB_1804c02fa;
    for (; uVar3 = (uint)pSVar16->max_length, (int)uVar22 < (int)uVar3; uVar22 = uVar22 + 1) {
      if (uVar3 <= uVar22) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if (lVar14 == 0) goto LAB_1804c02fa;
      FUN_180003cf0(lVar14,pSVar16->m_Items[(int)uVar22]);
    }
  }
  else if (iVar23 == 0x14b) {
    if ((__this_01 == (CardSkillPlayer_o *)0x0) ||
       (iVar11 = CardSkillPlayer__GetAttackRank(__this_01,rangeMin,range,(MethodInfo *)0x0),
       lVar14 == 0)) goto LAB_1804c02fa;
    FUN_180003cf0(lVar14,iVar11);
    iVar23 = 1;
    do {
      cVar10 = FUN_180002540(lVar14,iVar23);
      if (cVar10 == '\0') {
        FUN_180003cf0(lVar14,iVar23);
      }
      iVar23 = iVar23 + 1;
    } while (iVar23 < 10);
  }
  if (iVar12 == 0x6f) {
    if (__this_00 == (CardSkillPlayer_o *)0x0) goto LAB_1804c02fa;
    iVar11 = range;
LAB_1804c0100:
    iVar11 = CardSkillPlayer__GetAttackRank(__this_00,rangeMin,iVar11,(MethodInfo *)0x0);
    if (lVar15 == 0) goto LAB_1804c02fa;
    FUN_180003cf0(lVar15,iVar11);
    pSVar16 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,0);
  }
  else {
    if (iVar12 == 0x70) {
      if (__this_00 == (CardSkillPlayer_o *)0x0) goto LAB_1804c02fa;
      iVar11 = rangeMin;
      rangeMin = range;
      goto LAB_1804c0100;
    }
    pSVar16 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,0);
    if (lVar15 == 0) goto LAB_1804c02fa;
  }
  if (0 < *(int *)(lVar15 + 0x18)) {
    pSVar8 = (card->fields).cardpanel;
    if (pSVar8 == (SmallGame_CardUI_o *)0x0) goto LAB_1804c02fa;
    trans1 = (pSVar8->fields).trans;
    if (*(int *)(lVar15 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    uVar4 = *(undefined4 *)(*(longlong *)(lVar15 + 0x10) + 0x20);
    if (__this_00 == (CardSkillPlayer_o *)0x0) goto LAB_1804c02fa;
    if (DAT_1826d589b == '\0') {
      local_50 = 0;
      local_48 = 0;
      local_40 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf970 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf974 + DAT_1826bf490),&local_50);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d589b = '\x01';
    }
    pSVar9 = (__this_00->fields).cards;
    if ((((pSVar9 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
         (puVar7 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (
                        Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_ContainsKey__
                        + 0x18) + 0xc0) + 0x88), iVar12 = (*(code *)*puVar7)(pSVar9,uVar4,puVar7),
         iVar12 < 0)) ||
        (pSVar9 = (__this_00->fields).cards,
        pSVar9 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) ||
       (lVar17 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar9,uVar4,
                            Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                           ), lVar17 == 0)) goto LAB_1804c02fa;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cdc30 = pcVar18;
    }
    trans2 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(lVar17);
    CardSkillGameManager__ShowArrow(__this,trans1,trans2,true,(MethodInfo *)0x0);
    pSVar19 = (System_Int32_array *)FUN_180013510(lVar15);
    CardSkillPlayer__ShowUnderAreaAim(__this_00,pSVar16,pSVar19,(MethodInfo *)0x0);
  }
  if (lVar14 == 0) {
LAB_1804c02fa:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < *(int *)(lVar14 + 0x18)) {
    pSVar19 = (System_Int32_array *)FUN_180013510(lVar14);
    if (__this_01 == (CardSkillPlayer_o *)0x0) goto LAB_1804c02fa;
    CardSkillPlayer__ShowUnderAreaAim(__this_01,pSVar19,pSVar16,(MethodInfo *)0x0);
  }
  return;
}


// ==== CardSkillGameManager$$ShowSettlementPanel @ 1804c0390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__ShowSettlementPanel
               (CardSkillGameManager_o *__this,int32_t over,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  VariableDelayAction_o *__this_00;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Sprite_array *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  EmotionSystem_o *pEVar8;
  FrameWork_UIManager_o *__this_01;
  UnityEngine_UI_Image_o *pUVar9;
  UnityEngine_Animator_o *pUVar10;
  int32_t iVar11;
  code *pcVar12;
  longlong lVar13;
  UnityEngine_UI_Text_o *pUVar14;
  TransitionPanel_o *pTVar15;
  longlong *plVar16;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined8 uVar20;
  UnityEngine_Sprite_o *pUVar21;
  UnityEngine_UI_Button_o *btn;
  bool _enable;
  int32_t local_res8 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  
  if (DAT_1826c3527 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8b4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3527 = '\x01';
  }
  (__this->fields).ESC = true;
  __this_00 = (__this->fields).delayac;
  if (__this_00 == (VariableDelayAction_o *)0x0) goto LAB_1804c0ad4;
  VariableDelayAction__ResetParameter(__this_00,(MethodInfo *)0x0);
  iVar1 = (__this->fields).NetBarTime;
  iVar2 = (__this->fields).PerTime;
  _enable = iVar2 <= iVar1;
  pUVar14 = (__this->fields).settlementNoReText;
  if ((__this->fields).isSurfInternet == false) {
    if (pUVar14 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1804c0ad4;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(pUVar14);
    if (lVar13 == 0) goto LAB_1804c0ad4;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar12;
    }
    (*DAT_1826ccce0)(lVar13,0);
    btn = (__this->fields).ResetBtn;
    if (btn == (UnityEngine_UI_Button_o *)0x0) goto LAB_1804c0ad4;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cdc30 = pcVar12;
    }
    lVar13 = (*DAT_1826cdc30)(btn);
    if (lVar13 == 0) goto LAB_1804c0ad4;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cac48 = pcVar12;
    }
    lVar13 = (*DAT_1826cac48)(lVar13,0);
    if (lVar13 == 0) goto LAB_1804c0ad4;
    _enable = true;
  }
  else {
    if (pUVar14 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1804c0ad4;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(pUVar14);
    if (lVar13 == 0) goto LAB_1804c0ad4;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar12;
    }
    (*DAT_1826ccce0)(lVar13,iVar1 < iVar2);
    btn = (__this->fields).ResetBtn;
    if (btn == (UnityEngine_UI_Button_o *)0x0) goto LAB_1804c0ad4;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cdc30 = pcVar12;
    }
    lVar13 = (*DAT_1826cdc30)(btn);
    if (lVar13 == 0) goto LAB_1804c0ad4;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cac48 = pcVar12;
    }
    lVar13 = (*DAT_1826cac48)(lVar13,0);
    if (lVar13 == 0) goto LAB_1804c0ad4;
  }
  pUVar14 = (UnityEngine_UI_Text_o *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
  CardSkillGameManager__BtnDisabled(__this,btn,pUVar14,_enable,(MethodInfo *)0x0);
  (__this->fields).IsRound = false;
  (__this->fields).enable = false;
  CardSkillGameManager__HideCardDetailsPanel(__this,(MethodInfo *)0x0);
  pUVar3 = (__this->fields).SettlementTrans;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(pUVar3);
    if (lVar13 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar12 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ccce0 = pcVar12;
      }
      (*DAT_1826ccce0)(lVar13,1);
      pUVar4 = (__this->fields).overSprites;
      if (pUVar4 != (UnityEngine_Sprite_array *)0x0) {
        if ((uint)pUVar4->max_length <= (uint)over) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pUVar21 = pUVar4->m_Items[over];
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
          if ((pFVar5->fields).CurLanguage != 1) {
            pUVar4 = (__this->fields).overSpritesEnglish;
            if (pUVar4 == (UnityEngine_Sprite_array *)0x0) goto LAB_1804c0ad4;
            if ((uint)pUVar4->max_length <= (uint)over) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            pUVar21 = pUVar4->m_Items[over];
          }
          if (over == 0) {
            pFVar6 = (pFVar5->fields).m_AudioManager;
            if (pFVar6 == (FrameWork_AudioManager_o *)0x0) goto LAB_1804c0ad4;
            FrameWork_AudioManager__PlaySound(pFVar6,STR_CardSkillOverWin_271c1d8,(MethodInfo *)0x0)
            ;
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar7 = (pFVar5->fields).m_PlayerManager,
                pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pEVar8 = (pFVar7->fields).emotionSystem, pEVar8 == (EmotionSystem_o *)0x0))
            goto LAB_1804c0ad4;
            iVar11 = EmotionSystem__GetFunWorkEmotion(pEVar8,8,DAT_1823665fc,(MethodInfo *)0x0);
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar7 = (pFVar5->fields).m_PlayerManager,
                pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pEVar8 = (pFVar7->fields).emotionSystem, pEVar8 == (EmotionSystem_o *)0x0))
            goto LAB_1804c0ad4;
            EmotionSystem__ChangeEmotion(pEVar8,(float)iVar11,(MethodInfo *)0x0);
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
               (__this_01 = (pFVar5->fields).m_UIManager, __this_01 == (FrameWork_UIManager_o *)0x0)
               ) goto LAB_1804c0ad4;
            pTVar15 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_01,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
            plVar16 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars == (System_Object_array *)0x0) goto LAB_1804c0ad4;
            if ((STR____2705998 != (Il2CppObject *)0x0) &&
               (lVar13 = FUN_18011e180(STR____2705998,(((pars->obj).klass)->_1).element_class),
               lVar13 == 0)) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((int)pars->max_length == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            pars->m_Items[0] = STR____2705998;
            if (__this_02 == (LanguageTools_o *)0x0) goto LAB_1804c0ad4;
            pSVar17 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
            local_res8[0] = iVar11;
            uVar18 = FUN_18011de60(int_TypeInfo,local_res8);
            uVar20 = STR__0____1__2722080;
            local_68 = 0;
            uStack_60 = 0;
            local_58 = 0;
            uStack_50 = 0;
            FUN_181694f60(&local_68,pSVar17,uVar18);
            local_48 = (undefined4)local_68;
            uStack_44 = local_68._4_4_;
            uStack_40 = (undefined4)uStack_60;
            uStack_3c = uStack_60._4_4_;
            local_38 = local_58;
            uStack_30 = uStack_50;
            lVar13 = System_String__FormatHelper(0,uVar20,&local_48,0);
            if (plVar16 == (longlong *)0x0) goto LAB_1804c0ad4;
            if ((lVar13 != 0) &&
               (lVar19 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar16 + 0x40)), lVar19 == 0)) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if ((int)plVar16[3] == 0) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            plVar16[4] = lVar13;
            local_res8[0] = 1;
            lVar13 = FUN_18011de60(int_TypeInfo,local_res8);
            if ((lVar13 != 0) &&
               (lVar19 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar16 + 0x40)), lVar19 == 0)) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if (*(uint *)(plVar16 + 3) < 2) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            plVar16[5] = lVar13;
            if (pTVar15 == (TransitionPanel_o *)0x0) goto LAB_1804c0ad4;
            (*(pTVar15->klass->vtable)._10_ShowPanel.methodPtr)
                      (pTVar15,plVar16,(pTVar15->klass->vtable)._10_ShowPanel.method);
          }
          else if ((over == 1) || (over == 2)) {
            pFVar6 = (pFVar5->fields).m_AudioManager;
            if (pFVar6 == (FrameWork_AudioManager_o *)0x0) goto LAB_1804c0ad4;
            FrameWork_AudioManager__PlaySound
                      (pFVar6,STR_CardSkillOverLose_271b740,(MethodInfo *)0x0);
          }
          pUVar9 = (__this->fields).SettlementImg;
          if (pUVar9 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_sprite(pUVar9,pUVar21,0);
            pUVar10 = (__this->fields).SettlementAim;
            if (pUVar10 != (UnityEngine_Animator_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                if (pcVar12 == (code *)0x0) {
                  uVar20 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar20,0);
                }
                DAT_1826cdea0 = pcVar12;
              }
              (*DAT_1826cdea0)(pUVar10,1);
              pUVar10 = (__this->fields).SettlementAim;
              if (pUVar10 != (UnityEngine_Animator_o *)0x0) {
                UnityEngine_Animator__Play(pUVar10,STR__270fd88,0,0,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1804c0ad4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$OnClick @ 1804c0c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Threading_Tasks_Task_bool__o *
CardSkillGameManager__OnClick(CardSkillGameManager_o *__this,MethodInfo *method)

{
  System_Threading_Tasks_Task_bool__o *pSVar1;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  CardSkillGameManager_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c34ff == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7e4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34ff = '\x01';
  }
  local_3c = 0;
  local_18 = 0;
  local_20 = __this;
  if ((((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_TypeInfo->_2).bitflags2 & 2)
       != 0) &&
     ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_TypeInfo->_2).cctor_finished ==
      0)) {
    FUN_180125050();
  }
  local_48 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_40 = 0xffffffff;
  FUN_1810c3e10(&local_58,&local_40,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_Start<CardSkillGameManager_<OnClick>d__220>__
               );
  pSVar1 = (System_Threading_Tasks_Task_bool__o *)
           FUN_180013810(&local_38,
                         Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<bool>_get_Task__
                        );
  return pSVar1;
}


// ==== CardSkillGameManager$$<OnEnd>b__181_0 @ 1804c0d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__<OnEnd>b__181_0(CardSkillGameManager_o *__this,MethodInfo *method)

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
  CardSkillGameManager_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c34d2 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf768 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf76c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34d2 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1804c0deb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804c0deb:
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
  FUN_180c1cab0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CardSkillGameManager_<GameOver>d__221>__
               );
  return;
}


// ==== CardSkillGameManager$$.ctor @ 1804c0e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager___ctor(CardSkillGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).sideAttackAddNumber = 2;
  (__this->fields).forwardHpAddNumber = 3;
  (__this->fields).MaxRound = 100;
  (__this->fields).beginOverNumber = 2;
  (__this->fields).PerTime = 0x1e;
  (__this->fields).arrowWH = 0.18642746;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== CardSkillGameManager$$<DelayStart>b__131_0 @ 1804c0ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__<DelayStart>b__131_0(CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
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
  CardSkillGameManager_o *local_20;
  undefined8 local_18;
  
  pUVar1 = (__this->fields).Zd_Aim;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
LAB_1804c1049:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(pUVar1);
  if (lVar3 == 0) goto LAB_1804c1049;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
  (*DAT_1826ccce0)(lVar3,1);
  if (DAT_1826c354d == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf820 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf824 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c354d = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar3 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar3 == 0) goto LAB_1804c1049;
  if ((*(longlong *)(lVar3 + 0x40) == 0) ||
     (plVar4 = *(longlong **)(*(longlong *)(lVar3 + 0x40) + 0x18), plVar4 == (longlong *)0x0)) {
    plVar4 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar4 == (longlong *)0x0) goto LAB_1804c0fd8;
  }
  (**(code **)(*plVar4 + 400))(plVar4,*(undefined8 *)(*plVar4 + 0x198));
LAB_1804c0fd8:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar4,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar4 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar4;
  FUN_180c1cc90(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CardSkillGameManager_<ResetInit>d__132>__
               );
  return;
}


// ==== CardSkillGameManager$$<DelayStart>b__131_1 @ 1804c1070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__<DelayStart>b__131_1(CardSkillGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826c351a == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c351a = '\x01';
  }
  (__this->fields).ESC = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_________26dc600 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR_________26dc600,(((pars->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR_________26dc600;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_CardSkillGameManager_OnEnd__;
        pIVar5[1].klass = (Il2CppClass *)*Method_CardSkillGameManager_OnEnd__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_CardSkillGameManager_<DelayStart>b__131_2__;
        pIVar5[1].klass = (Il2CppClass *)*Method_CardSkillGameManager_<DelayStart>b__131_2__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[2] = pIVar5;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc1,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$<Update>b__180_0 @ 1804c1340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__<Update>b__180_0(CardSkillGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).ESC = false;
  return;
}


// ==== CardSkillGameManager$$<InitStartPanel>b__143_0 @ 1804c1350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__<InitStartPanel>b__143_0
               (CardSkillGameManager_o *__this,MethodInfo *method)

{
  CardSkillGameManager__FirstShowLeaderPanel(__this,(MethodInfo *)0x0);
  return;
}


// ==== CardSkillGameManager$$<RollPrecedence>b__152_0 @ 1804c1360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__<RollPrecedence>b__152_0
               (CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3545 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf8ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3545 = '\x01';
  }
  pUVar1 = (__this->fields).PrecedencePanel;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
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
      (*DAT_1826ccce0)(lVar4,0);
      __this_00 = (__this->fields).delayac;
      _action = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar2 = Method_CardSkillGameManager_RoundStart__;
      (_action->fields).super.super.method_ptr = *Method_CardSkillGameManager_RoundStart__;
      (_action->fields).super.super.method = (intptr_t)piVar2;
      (_action->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_00 != (VariableDelayAction_o *)0x0) {
        VariableDelayAction__SetEvent(__this_00,DAT_182365e44,_action,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager$$<NextRound>b__160_0 @ 1804c14c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__<NextRound>b__160_0(CardSkillGameManager_o *__this,MethodInfo *method)

{
  CardSkillControl_o *__this_00;
  
  CardSkillGameManager__ResetUpOrAttackBtnGroup(__this,false,(MethodInfo *)0x0);
  CardSkillGameManager__ResetUpOrAttackBtn(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).ctrl;
  if (__this_00 == (CardSkillControl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  CardSkillControl__AIRoundStart(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== CardSkillGameManager$$<InitFristRound>b__175_0 @ 1804c1500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager__<InitFristRound>b__175_0
               (CardSkillGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).zdPanel;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x0001804c1571. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager.<>c$$.cctor @ 181d30190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<>c___cctor(MethodInfo *method)

{
  CardSkillGameManager___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5806 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x532b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5806 = '\x01';
  }
  pCVar1 = (CardSkillGameManager___c_o *)FUN_18011e230(CardSkillGameManager_<>c_TypeInfo);
  CardSkillGameManager_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== CardSkillGameManager.<>c__DisplayClass137_0$$<UIShowRoundTip>b__0 @ 181d30210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<>c__DisplayClass137_0__<UIShowRoundTip>b__0
               (CardSkillGameManager___c__DisplayClass137_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  CardSkillGameManager_o *pCVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5826 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5826 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  pCVar2 = (__this->fields).__4__this;
  if ((pCVar2 != (CardSkillGameManager_o *)0x0) &&
     (pUVar3 = (pCVar2->fields).RoundTipTrans, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar3);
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
                    /* WARNING: Could not recover jumptable at 0x000181d3031f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager.<>c__DisplayClass140_0$$<InitCardsImg>b__0 @ 181d30360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<>c__DisplayClass140_0__<InitCardsImg>b__0
               (CardSkillGameManager___c__DisplayClass140_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  CardSkillGameManager_o *pCVar1;
  System_Collections_Generic_Dictionary_string__Sprite__o *pSVar2;
  System_String_array *pSVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58aa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58aa = '\x01';
  }
  pCVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pCVar1,0,0);
  if (cVar5 != '\0') {
    return;
  }
  pCVar1 = (__this->fields).__4__this;
  if (pCVar1 != (CardSkillGameManager_o *)0x0) {
    pSVar2 = (pCVar1->fields).cardsImg;
    pSVar3 = (__this->fields).names;
    if (pSVar3 != (System_String_array *)0x0) {
      if ((int)pSVar3->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if (pSVar2 != (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0) {
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<string,_Sprite>_ContainsKey__ +
                      0x18) + 0xc0) + 0x88);
        iVar6 = (*(code *)*puVar4)(pSVar2,pSVar3->m_Items[0],puVar4);
        if (-1 < iVar6) {
          return;
        }
        pCVar1 = (__this->fields).__4__this;
        if (pCVar1 != (CardSkillGameManager_o *)0x0) {
          pSVar2 = (pCVar1->fields).cardsImg;
          pSVar3 = (__this->fields).names;
          if (pSVar3 != (System_String_array *)0x0) {
            if ((int)pSVar3->max_length == 0) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if (pSVar2 != (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0) {
              puVar4 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<string,_Sprite>_Add__ +
                            0x18) + 0xc0) + 0x90);
              (*(code *)*puVar4)(pSVar2,pSVar3->m_Items[0],s,2,puVar4);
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


// ==== CardSkillGameManager.<>c__DisplayClass140_0$$<InitCardsImg>b__1 @ 181d304f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<>c__DisplayClass140_0__<InitCardsImg>b__1
               (CardSkillGameManager___c__DisplayClass140_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  CardSkillGameManager_o *pCVar1;
  System_Collections_Generic_Dictionary_string__Sprite__o *pSVar2;
  System_String_array *pSVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5861 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5861 = '\x01';
  }
  pCVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pCVar1,0,0);
  if (cVar5 != '\0') {
    return;
  }
  pCVar1 = (__this->fields).__4__this;
  if (pCVar1 != (CardSkillGameManager_o *)0x0) {
    pSVar2 = (pCVar1->fields).cardsImg;
    pSVar3 = (__this->fields).names;
    if (pSVar3 != (System_String_array *)0x0) {
      if ((uint)pSVar3->max_length < 2) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if (pSVar2 != (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0) {
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<string,_Sprite>_ContainsKey__ +
                      0x18) + 0xc0) + 0x88);
        iVar6 = (*(code *)*puVar4)(pSVar2,pSVar3->m_Items[1],puVar4);
        if (-1 < iVar6) {
          return;
        }
        pCVar1 = (__this->fields).__4__this;
        if (pCVar1 != (CardSkillGameManager_o *)0x0) {
          pSVar2 = (pCVar1->fields).cardsImg;
          pSVar3 = (__this->fields).names;
          if (pSVar3 != (System_String_array *)0x0) {
            if ((uint)pSVar3->max_length < 2) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if (pSVar2 != (System_Collections_Generic_Dictionary_string__Sprite__o *)0x0) {
              puVar4 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<string,_Sprite>_Add__ +
                            0x18) + 0xc0) + 0x90);
              (*(code *)*puVar4)(pSVar2,pSVar3->m_Items[1],s,2,puVar4);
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


// ==== CardSkillGameManager.<>c__DisplayClass145_0$$<ShowTips>b__0 @ 181d30680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<>c__DisplayClass145_0__<ShowTips>b__0
               (CardSkillGameManager___c__DisplayClass145_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  CardSkillGameManager_o *pCVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5819 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51b9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5819 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  pCVar2 = (__this->fields).__4__this;
  if ((pCVar2 != (CardSkillGameManager_o *)0x0) &&
     (pUVar3 = (pCVar2->fields).TipsTrans, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar3);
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
                    /* WARNING: Could not recover jumptable at 0x000181d3078f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager.<>c__DisplayClass147_0$$<ShowUnderAttackEff>b__0 @ 181d307d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<>c__DisplayClass147_0__<ShowUnderAttackEff>b__0
               (CardSkillGameManager___c__DisplayClass147_0_o *__this,MethodInfo *method)

{
  CardSkillGameManager_o *pCVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  VariableDelayAction_o *__this_00;
  intptr_t *piVar4;
  Il2CppObject *pIVar5;
  Il2CppClass *pIVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar9;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d585c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ba4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d585c = '\x01';
  }
  pIVar5 = (Il2CppObject *)FUN_18011e230(CardSkillGameManager_<>c__DisplayClass147_1_TypeInfo);
  pCVar1 = (__this->fields).__4__this;
  if (pCVar1 != (CardSkillGameManager_o *)0x0) {
    pUVar2 = (pCVar1->fields).HitEffObj;
    pUVar3 = (pCVar1->fields).HitEffTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar6 = (Il2CppClass *)
             UnityEngine_Object__Instantiate<object>
                       (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if ((pIVar5 != (Il2CppObject *)0x0) && (pIVar5[1].klass = pIVar6, pIVar6 != (Il2CppClass *)0x0))
    {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cbf40 = pcVar7;
      }
      lVar8 = (*DAT_1826cbf40)(pIVar6);
      pUVar3 = (__this->fields).trans;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        local_38 = 0;
        local_30 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cade8 = pcVar7;
        }
        (*DAT_1826cade8)(pUVar3,&local_38);
        if (lVar8 != 0) {
          local_28 = local_38;
          local_20 = CONCAT44(local_20._4_4_,local_30);
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cb220 = pcVar7;
          }
          (*DAT_1826cb220)(lVar8,&local_28);
          if (pIVar5[1].klass != (Il2CppClass *)0x0) {
            lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                              (pIVar5[1].klass,
                               Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__);
            if (lVar8 != 0) {
              if (DAT_1826d25c0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826d25c0 = pcVar7;
              }
              (*DAT_1826d25c0)(lVar8,1);
              pCVar1 = (__this->fields).__4__this;
              if (pCVar1 != (CardSkillGameManager_o *)0x0) {
                __this_00 = (pCVar1->fields).delayac;
                _action = (UnityEngine_Events_UnityAction_o *)
                          FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                piVar4 = 
                Method_CardSkillGameManager_<>c__DisplayClass147_1_<ShowUnderAttackEff>b__1__;
                (_action->fields).super.super.method_ptr =
                     *Method_CardSkillGameManager_<>c__DisplayClass147_1_<ShowUnderAttackEff>b__1__;
                (_action->fields).super.super.method = (intptr_t)piVar4;
                (_action->fields).super.super.m_target = pIVar5;
                if (__this_00 != (VariableDelayAction_o *)0x0) {
                  VariableDelayAction__SetEvent(__this_00,DAT_182365f50,_action,(MethodInfo *)0x0);
                  return;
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


// ==== CardSkillGameManager.<>c__DisplayClass147_1$$<ShowUnderAttackEff>b__1 @ 181d30a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<>c__DisplayClass147_1__<ShowUnderAttackEff>b__1
               (CardSkillGameManager___c__DisplayClass147_1_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5849 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5849 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


// ==== CardSkillGameManager.<>c__DisplayClass148_0$$<ShowUnderLevelUPEff>b__0 @ 181d30b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<>c__DisplayClass148_0__<ShowUnderLevelUPEff>b__0
               (CardSkillGameManager___c__DisplayClass148_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d587f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d587f = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


// ==== CardSkillGameManager.<>c__DisplayClass149_0$$<ShowSubHP>b__0 @ 181d30bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<>c__DisplayClass149_0__<ShowSubHP>b__0
               (CardSkillGameManager___c__DisplayClass149_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d581d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51bbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d581d = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


// ==== CardSkillGameManager.<>c__DisplayClass150_0$$<InitLeaderPanel>b__0 @ 181d30c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<>c__DisplayClass150_0__<InitLeaderPanel>b__0
               (CardSkillGameManager___c__DisplayClass150_0_o *__this,MethodInfo *method)

{
  SmallGame_CSCard_array *pSVar1;
  CardSkillGameManager_o *__this_00;
  undefined8 uVar2;
  
  pSVar1 = (__this->fields).leader;
  __this_00 = (__this->fields).__4__this;
  if (pSVar1 != (SmallGame_CSCard_array *)0x0) {
    if ((int)pSVar1->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if (__this_00 != (CardSkillGameManager_o *)0x0) {
      CardSkillGameManager__LeaderPanelNext(__this_00,pSVar1->m_Items[0],(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager.<>c__DisplayClass150_0$$<InitLeaderPanel>b__1 @ 181d30cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<>c__DisplayClass150_0__<InitLeaderPanel>b__1
               (CardSkillGameManager___c__DisplayClass150_0_o *__this,MethodInfo *method)

{
  SmallGame_CSCard_array *pSVar1;
  CardSkillGameManager_o *__this_00;
  undefined8 uVar2;
  
  pSVar1 = (__this->fields).leader;
  __this_00 = (__this->fields).__4__this;
  if (pSVar1 != (SmallGame_CSCard_array *)0x0) {
    if ((uint)pSVar1->max_length < 2) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if (__this_00 != (CardSkillGameManager_o *)0x0) {
      CardSkillGameManager__LeaderPanelNext(__this_00,pSVar1->m_Items[1],(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager.<>c__DisplayClass150_0$$<InitLeaderPanel>b__2 @ 181d30d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<>c__DisplayClass150_0__<InitLeaderPanel>b__2
               (CardSkillGameManager___c__DisplayClass150_0_o *__this,MethodInfo *method)

{
  SmallGame_CSCard_array *pSVar1;
  CardSkillGameManager_o *__this_00;
  undefined8 uVar2;
  
  pSVar1 = (__this->fields).leader;
  __this_00 = (__this->fields).__4__this;
  if (pSVar1 != (SmallGame_CSCard_array *)0x0) {
    if ((uint)pSVar1->max_length < 3) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if (__this_00 != (CardSkillGameManager_o *)0x0) {
      CardSkillGameManager__LeaderPanelNext(__this_00,pSVar1->m_Items[2],(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillGameManager.<>c__DisplayClass196_0$$<ShowCardDetails>b__0 @ 181d30d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillGameManager_<>c__DisplayClass196_0__<ShowCardDetails>b__0
               (CardSkillGameManager___c__DisplayClass196_0_o *__this,MethodInfo *method)

{
  CardSkillGameManager_o *pCVar1;
  CardSkillCard_o *pCVar2;
  UnityEngine_Animator_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5842 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5842 = '\x01';
  }
  pCVar1 = (__this->fields).__4__this;
  if (pCVar1 != (CardSkillGameManager_o *)0x0) {
    CardSkillGameManager__HideAttackRangeTip(pCVar1,(MethodInfo *)0x0);
    pCVar2 = (__this->fields).cardBoard;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(pCVar2,0,0);
    if (cVar5 != '\0') {
      pCVar2 = (__this->fields).cardBoard;
      if ((pCVar2 == (CardSkillCard_o *)0x0) ||
         (pUVar3 = (pCVar2->fields).CardAim, pUVar3 == (UnityEngine_Animator_o *)0x0))
      goto LAB_181d30ee2;
      UnityEngine_Animator__Play(pUVar3,STR_OnEnterAim_271aa28,0,0,0);
    }
    pCVar1 = (__this->fields).__4__this;
    if ((pCVar1 != (CardSkillGameManager_o *)0x0) &&
       (pUVar4 = (pCVar1->fields).ShowCardPanel, pUVar4 != (UnityEngine_Transform_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(pUVar4);
      if (lVar7 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
                    /* WARNING: Could not recover jumptable at 0x000181d30ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar7,1);
        return;
      }
    }
  }
LAB_181d30ee2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


