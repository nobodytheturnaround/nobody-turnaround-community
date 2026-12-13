// ==== FrameWork.GameTimeManager$$.ctor @ 1802e8980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager___ctor(FrameWork_GameTimeManager_o *__this,MethodInfo *method)

{
  (__this->fields).isPauseTime = true;
  return;
}


// ==== FrameWork.GameTimeManager$$set_IsPauseTime @ 181cfe3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__set_IsPauseTime
               (FrameWork_GameTimeManager_o *__this,bool value,MethodInfo *method)

{
  bool bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *pFVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  FrameWork_SceneManager_o *pFVar5;
  DG_Tweening_Tween_o *pDVar6;
  char cVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d574a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d574a = '\x01';
  }
  if (!value) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 == (FrameWork_TaskManager_o *)0x0)) ||
       (pSVar4 = (pFVar3->fields).holdtasklist,
       pSVar4 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_181cfe4da;
    cVar7 = System_Collections_Generic_List<Node>__Contains
                      (pSVar4,STR_100_2704010,
                       Method_System_Collections_Generic_List<string>_Contains__);
    if (cVar7 != '\0') {
      return;
    }
  }
  (__this->fields).isPauseTime = value;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar5 = (pFVar2->fields).m_SceneManager, pFVar5 != (FrameWork_SceneManager_o *)0x0)) {
    pDVar6 = (pFVar5->fields).lighttween;
    if (pDVar6 != (DG_Tweening_Tween_o *)0x0) {
      bVar1 = (pDVar6->fields)._active_k__BackingField;
      if (value) {
        if (bVar1 != false) {
          DG_Tweening_TweenExtensions__Pause<object>
                    (pDVar6,Method_DG_Tweening_TweenExtensions_Pause<Tween>__);
          return;
        }
      }
      else if (bVar1 != false) {
        DG_Tweening_TweenExtensions__Play<object>
                  (pDVar6,Method_DG_Tweening_TweenExtensions_Play<Tween>__);
      }
    }
    return;
  }
LAB_181cfe4da:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameTimeManager$$set_IsEnterNightEvents @ 181cfe4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__set_IsEnterNightEvents
               (FrameWork_GameTimeManager_o *__this,bool value,MethodInfo *method)

{
  PlayerConf_o *pPVar1;
  
  (__this->fields)._isEnterNightEvents = value;
  if (!value) {
    (__this->fields).EnterNightEventSeconds = 0;
    return;
  }
  pPVar1 = (__this->fields).PlayerConf;
  if (pPVar1 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).EnterNightEventSeconds = (pPVar1->fields).Seconds;
  return;
}


// ==== FrameWork.GameTimeManager$$OnInitialize @ 181cfe520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__OnInitialize(FrameWork_GameTimeManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  FrameWork_MessageCallback_o *pFVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5717 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5717 = '\x01';
  }
  FrameWork_GameTimeManager_TypeInfo->static_fields->Instance = __this;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar4 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_FrameWork_GameTimeManager_ChangeTime__;
    (pFVar4->fields).super.super.method_ptr = *Method_FrameWork_GameTimeManager_ChangeTime__;
    (pFVar4->fields).super.super.method = (intptr_t)piVar3;
    (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(pFVar2,0xbba,pFVar4,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar4 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_FrameWork_GameTimeManager___________________
        ;
        (pFVar4->fields).super.super.method_ptr =
             *Method_FrameWork_GameTimeManager___________________;
        (pFVar4->fields).super.super.method = (intptr_t)piVar3;
        (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__AddHandler(pFVar2,0xbbd,pFVar4,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameTimeManager$$OnDispose @ 181cfe660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__OnDispose(FrameWork_GameTimeManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  char cVar4;
  FrameWork_MessageCallback_o *pFVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5756 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5756 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar4 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    if (pFVar2 == (FrameWork_MessageManager_o *)0x0) {
      return;
    }
    pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_FrameWork_GameTimeManager_ChangeTime__;
    (pFVar5->fields).super.super.method_ptr = *Method_FrameWork_GameTimeManager_ChangeTime__;
    (pFVar5->fields).super.super.method = (intptr_t)piVar3;
    (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    FrameWork_MessageManager__RemoveHandler(pFVar2,0xbba,pFVar5,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar2 = (pFVar1->fields).m_MessageManager;
      pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
      piVar3 = Method_FrameWork_GameTimeManager___________________;
      (pFVar5->fields).super.super.method_ptr =
           *Method_FrameWork_GameTimeManager___________________;
      (pFVar5->fields).super.super.method = (intptr_t)piVar3;
      (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__RemoveHandler(pFVar2,0xbbd,pFVar5,(MethodInfo *)0x0);
        FrameWork_GameTimeManager_TypeInfo->static_fields->Instance =
             (FrameWork_GameTimeManager_o *)0x0;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameTimeManager$$ToJumpOneDay @ 181cfe7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__ToJumpOneDay(FrameWork_GameTimeManager_o *__this,MethodInfo *method)

{
  int iVar1;
  PlayerConf_o *pPVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  BuffSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  MainBottomDetail_o *__this_02;
  bool bVar5;
  GameMainPanel_o *__this_03;
  int iVar6;
  
  if (DAT_1826d570d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d570d = '\x01';
  }
  (__this->fields).isJumpOneDay = true;
  iVar6 = 0x15;
  pPVar2 = (__this->fields).PlayerConf;
  if (pPVar2 != (PlayerConf_o *)0x0) {
    iVar1 = (pPVar2->fields).Seconds;
    if (iVar1 < 0x12751) {
      (pPVar2->fields).Seconds = 0x12750;
    }
    else if (0x1355f < iVar1) {
      if (iVar1 < 0x14370) {
        iVar6 = 0x16;
      }
      else if (iVar1 < 0x15180) {
        iVar6 = 0x17;
      }
      else {
        (pPVar2->fields).Seconds = 0x15180;
        iVar6 = 0x18;
      }
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar2 = (pFVar4->fields).PlayerConf, pPVar2 != (PlayerConf_o *)0x0)) {
      iVar6 = iVar6 - (pPVar2->fields).hour;
      if (0 < iVar6) {
        __this_00 = (pFVar4->fields).PlayerBuffSystem;
        if (__this_00 == (BuffSystem_o *)0x0) goto LAB_181cfe9df;
        BuffSystem__CheckDebuff(__this_00,iVar6 * 0xc,true,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (__this_01 = (pFVar3->fields).m_UIManager, __this_01 == (FrameWork_UIManager_o *)0x0))
        goto LAB_181cfe9df;
        __this_03 = (GameMainPanel_o *)
                    FrameWork_UIManager__GetPanel<TransitionPanel>
                              (__this_01,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
        pPVar2 = (__this->fields).PlayerConf;
        if ((pPVar2 == (PlayerConf_o *)0x0) ||
           ((__this_03 == (GameMainPanel_o *)0x0 ||
            (__this_02 = (__this_03->fields).BottomDetail, __this_02 == (MainBottomDetail_o *)0x0)))
           ) goto LAB_181cfe9df;
        MainBottomDetail__UpdateTime(__this_02,(pPVar2->fields).Seconds,false,(MethodInfo *)0x0);
        GameMainPanel__CheckNightOverInfo(__this_03,(MethodInfo *)0x0);
      }
      (__this->fields)._isEnterLateAtNight = true;
      bVar5 = FrameWork_GameTimeManager__OnPreEnterNight(__this,1,(MethodInfo *)0x0);
      if (!bVar5) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
        goto LAB_181cfe9df;
        FrameWork_PlayerManager__ProcessNight(pFVar4,0,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_181cfe9df:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameTimeManager$$FriendToLiuSu @ 181cfe9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__FriendToLiuSu
               (FrameWork_GameTimeManager_o *__this,MethodInfo *method)

{
  int iVar1;
  PlayerConf_o *pPVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  BuffSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  MainBottomDetail_o *__this_02;
  GameMainPanel_o *__this_03;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d573d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a24 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d573d = '\x01';
  }
  (__this->fields).isJumpOneDay = true;
  iVar5 = 0x15;
  pPVar2 = (__this->fields).PlayerConf;
  if (pPVar2 != (PlayerConf_o *)0x0) {
    iVar1 = (pPVar2->fields).Seconds;
    if (iVar1 < 0x12751) {
      (pPVar2->fields).Seconds = 0x12750;
    }
    else if (0x1355f < iVar1) {
      if (iVar1 < 0x14370) {
        iVar5 = 0x16;
      }
      else if (iVar1 < 0x15180) {
        iVar5 = 0x17;
      }
      else {
        (pPVar2->fields).Seconds = 0x15180;
        iVar5 = 0x18;
      }
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar2 = (pFVar4->fields).PlayerConf, pPVar2 != (PlayerConf_o *)0x0)) {
      iVar5 = iVar5 - (pPVar2->fields).hour;
      if (0 < iVar5) {
        __this_00 = (pFVar4->fields).PlayerBuffSystem;
        if (__this_00 == (BuffSystem_o *)0x0) goto LAB_181cfebc8;
        BuffSystem__CheckDebuff(__this_00,iVar5 * 0xc,true,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (__this_01 = (pFVar3->fields).m_UIManager, __this_01 == (FrameWork_UIManager_o *)0x0))
        goto LAB_181cfebc8;
        __this_03 = (GameMainPanel_o *)
                    FrameWork_UIManager__GetPanel<TransitionPanel>
                              (__this_01,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
        pPVar2 = (__this->fields).PlayerConf;
        if ((pPVar2 == (PlayerConf_o *)0x0) ||
           ((__this_03 == (GameMainPanel_o *)0x0 ||
            (__this_02 = (__this_03->fields).BottomDetail, __this_02 == (MainBottomDetail_o *)0x0)))
           ) goto LAB_181cfebc8;
        MainBottomDetail__UpdateTime(__this_02,(pPVar2->fields).Seconds,false,(MethodInfo *)0x0);
        GameMainPanel__CheckNightOverInfo(__this_03,(MethodInfo *)0x0);
      }
      (__this->fields)._isEnterLateAtNight = true;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
        FrameWork_PlayerManager__FriendToLiuSu(pFVar4,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_181cfebc8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameTimeManager$$CheckEnter21NightEvent @ 181cfebd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__CheckEnter21NightEvent
               (FrameWork_GameTimeManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  undefined8 *puVar3;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Events_UnityAction_o *pUVar7;
  undefined8 uVar8;
  
  if (DAT_1826d5757 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5757 = '\x01';
  }
  (__this->fields)._isEnterLateAtNight = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181cfee8e;
  __this_00 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars == (System_Object_array *)0x0) goto LAB_181cfee8e;
  if ((STR__________________________________2715d18 != (Il2CppObject *)0x0) &&
     (lVar4 = FUN_18011e180(STR__________________________________2715d18,
                            (((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if ((int)pars->max_length == 0) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  pars->m_Items[0] = STR__________________________________2715d18;
  if ((__this_01 == (LanguageTools_o *)0x0) ||
     (pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
     objs == (System_Object_array *)0x0)) goto LAB_181cfee8e;
  if ((pSVar5 != (System_String_o *)0x0) &&
     (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if ((int)objs->max_length == 0) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[0] = (Il2CppObject *)pSVar5;
  pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar3 = Method_FrameWork_GameTimeManager_<CheckEnter21NightEvent>b__22_0__;
  pIVar6[1].klass =
       (Il2CppClass *)*Method_FrameWork_GameTimeManager_<CheckEnter21NightEvent>b__22_0__;
  pIVar6[2].monitor = puVar3;
  pIVar6[2].klass = (Il2CppClass *)__this;
  lVar4 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
  if (lVar4 == 0) {
    uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if ((uint)objs->max_length < 2) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[1] = pIVar6;
  if ((((FrameWork_GameTimeManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((FrameWork_GameTimeManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pUVar7 = FrameWork_GameTimeManager_<>c_TypeInfo->static_fields->__9__22_1;
  if (pUVar7 == (UnityEngine_Events_UnityAction_o *)0x0) {
    if ((((FrameWork_GameTimeManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((FrameWork_GameTimeManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar6 = (Il2CppObject *)FrameWork_GameTimeManager_<>c_TypeInfo->static_fields->__9;
    pUVar7 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_FrameWork_GameTimeManager_<>c_<CheckEnter21NightEvent>b__22_1__;
    (pUVar7->fields).super.super.method_ptr =
         *Method_FrameWork_GameTimeManager_<>c_<CheckEnter21NightEvent>b__22_1__;
    (pUVar7->fields).super.super.method = (intptr_t)piVar2;
    (pUVar7->fields).super.super.m_target = pIVar6;
    FrameWork_GameTimeManager_<>c_TypeInfo->static_fields->__9__22_1 = pUVar7;
    if (pUVar7 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_181cfee25;
  }
  else {
LAB_181cfee25:
    lVar4 = FUN_18011e180(pUVar7,(((objs->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
  }
  if ((uint)objs->max_length < 3) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  objs->m_Items[2] = (Il2CppObject *)pUVar7;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0x99,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_181cfee8e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameTimeManager$$���������������� @ 181cfef10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__________________
               (FrameWork_GameTimeManager_o *__this,System_Object_array *paras,MethodInfo *method)

{
  uint uVar1;
  Il2CppObject *pIVar2;
  Il2CppObject *pIVar3;
  int32_t fw;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5734 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5734 = '\x01';
  }
  if ((__this->fields)._isEnterNightEvents != false) {
    return;
  }
  if (paras != (System_Object_array *)0x0) {
    uVar1 = (uint)paras->max_length;
    if (uVar1 == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar2 = paras->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((pIVar2->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2);
      }
      fw = 0;
      if (1 < (int)uVar1) {
        if (uVar1 < 2) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pIVar3 = paras->m_Items[1];
        if (pIVar3 == (Il2CppObject *)0x0) goto LAB_181cff03a;
        if ((pIVar3->klass->_1).element_class != (NightFunWork_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar3);
        }
        fw = *(int32_t *)&pIVar3[1].klass;
      }
      FrameWork_GameTimeManager__ProcessTime
                (__this,*(int *)&pIVar2[1].klass * 0x3c,*(int *)&pIVar2[1].klass / 5,true,fw,
                 (MethodInfo *)0x0);
      return;
    }
  }
LAB_181cff03a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameTimeManager$$ChangeTime @ 181cff070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__ChangeTime
               (FrameWork_GameTimeManager_o *__this,System_Object_array *paras,MethodInfo *method)

{
  uint uVar1;
  Il2CppObject *pIVar2;
  PlayerConf_o *pPVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56fd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56fd = '\x01';
  }
  if ((__this->fields)._isEnterNightEvents != false) {
    return;
  }
  if (paras != (System_Object_array *)0x0) {
    uVar1 = (uint)paras->max_length;
    if (uVar1 == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar2 = paras->m_Items[0];
    if (pIVar2 != (Il2CppObject *)0x0) {
      if ((pIVar2->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2,int_TypeInfo);
      }
      iVar5 = *(int *)&pIVar2[1].klass;
      if (uVar1 < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pIVar2 = paras->m_Items[1];
      if (pIVar2 != (Il2CppObject *)0x0) {
        if ((pIVar2->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar2,bool_TypeInfo);
        }
        if (*(char *)&pIVar2[1].klass != '\0') {
          pPVar3 = (__this->fields).PlayerConf;
          if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_181cff223;
          iVar5 = iVar5 - (pPVar3->fields).hour;
          if (iVar5 < 0) {
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            Log__Error(STR___________________2723aa8,(MethodInfo *)0x0);
            return;
          }
        }
        if (uVar1 < 3) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pIVar2 = paras->m_Items[2];
        if (pIVar2 != (Il2CppObject *)0x0) {
          if ((pIVar2->klass->_1).element_class != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pIVar2);
          }
          FrameWork_GameTimeManager__ProcessTime
                    (__this,iVar5 * 0xe10,iVar5 * 0xc,*(float *)&pIVar2[1].klass <= 0.0,0,
                     (MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_181cff223:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameTimeManager$$ExitPanelCheckTime @ 181cff270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__ExitPanelCheckTime
               (FrameWork_GameTimeManager_o *__this,bool isShowGamemain,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  MainBottomDetail_o *__this_00;
  bool bVar4;
  int32_t iVar5;
  System_Object_array *objs;
  GameMainPanel_o *__this_01;
  FrameWork_PlayerManager_o *pFVar6;
  
  if (DAT_1826d5722 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a18 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5722 = '\x01';
  }
  bVar4 = FrameWork_GameTimeManager__OnPreEnterNight
                    (__this,2 - (uint)((__this->fields).isJumpOneDay != false),(MethodInfo *)0x0);
  if (bVar4) {
    return;
  }
  if ((__this->fields).isJumpOneDay == false) {
    if (isShowGamemain) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181cff4c5;
      pFVar2 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (pFVar2 == (FrameWork_UIManager_o *)0x0) goto LAB_181cff4c5;
      FrameWork_UIManager__ShowPanel(pFVar2,7,false,objs,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 == (FrameWork_UIManager_o *)0x0))
      goto LAB_181cff4c5;
      __this_01 = (GameMainPanel_o *)
                  FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar2,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
      pPVar3 = (__this->fields).PlayerConf;
      if ((pPVar3 == (PlayerConf_o *)0x0) ||
         ((__this_01 == (GameMainPanel_o *)0x0 ||
          (__this_00 = (__this_01->fields).BottomDetail, __this_00 == (MainBottomDetail_o *)0x0))))
      goto LAB_181cff4c5;
      MainBottomDetail__UpdateTime(__this_00,(pPVar3->fields).Seconds,true,(MethodInfo *)0x0);
      GameMainPanel__CheckNightOverInfo(__this_01,(MethodInfo *)0x0);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar6 = (pFVar1->fields).m_PlayerManager, pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar3 = (pFVar6->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) goto LAB_181cff4c5;
    iVar5 = PlayerConf__get_Days(pPVar3,(MethodInfo *)0x0);
    if (iVar5 == 10) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181cff4c5;
      if ((pFVar1->fields).StroyID == 1) {
        pPVar3 = (__this->fields).PlayerConf;
        if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_181cff4c5;
        if (0x1274f < (pPVar3->fields).Seconds) {
          pFVar6 = (pFVar1->fields).m_PlayerManager;
          goto LAB_181cff4a6;
        }
      }
    }
    pPVar3 = (__this->fields).PlayerConf;
    if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_181cff4c5;
    if ((pPVar3->fields).Seconds < 0x15180) {
      return;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181cff4c5;
    pFVar6 = (pFVar1->fields).m_PlayerManager;
  }
  else {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181cff4c5;
    pFVar6 = (pFVar1->fields).m_PlayerManager;
  }
LAB_181cff4a6:
  if (pFVar6 != (FrameWork_PlayerManager_o *)0x0) {
    FrameWork_PlayerManager__ProcessNight(pFVar6,0,(MethodInfo *)0x0);
    return;
  }
LAB_181cff4c5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameTimeManager$$ProcessTime @ 181cff4d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__ProcessTime
               (FrameWork_GameTimeManager_o *__this,int32_t jumpsecondtime,int32_t debufftime,
               bool isShowFIVEtip,int32_t fw,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  PlayerConf_o *pPVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_TimerManager_o *pFVar5;
  BuffSystem_o *__this_00;
  FrameWork_UIManager_o *pFVar6;
  MainBottomDetail_o *__this_01;
  HomeSystem_o *__this_02;
  bool bVar7;
  char cVar8;
  int32_t iVar9;
  TransitionPanel_o *pTVar10;
  GameMainPanel_o *__this_03;
  FrameWork_SceneManager_o *__this_04;
  FrameWork_PlayerManager_o *pFVar11;
  int iVar12;
  int32_t surpltime;
  float fVar13;
  
  if (DAT_1826d5742 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a40 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5742 = '\x01';
  }
  if (jumpsecondtime != 0) {
    pPVar3 = (__this->fields).PlayerConf;
    if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_181cffad7;
    piVar1 = &(pPVar3->fields).Seconds;
    *piVar1 = *piVar1 + jumpsecondtime;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_TimerManager, pFVar5 == (FrameWork_TimerManager_o *)0x0))
    goto LAB_181cffad7;
    (pFVar5->fields).scaletime = (float)jumpsecondtime;
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    fVar13 = (float)OptionValue_TypeInfo->static_fields->GamePerMinuteByRealSecond;
    iVar12 = (int)(DAT_1823666b0 / fVar13);
    fVar13 = fVar13 * DAT_1823666b0;
    pPVar3 = (__this->fields).PlayerConf;
    if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_181cffad7;
    iVar2 = (pPVar3->fields).Seconds;
    if (iVar2 < 0xa8c0) {
      iVar12 = (iVar2 + -0x6270) / iVar12;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (__this_04 = (pFVar4->fields).m_SceneManager, __this_04 == (FrameWork_SceneManager_o *)0x0)
         ) goto LAB_181cffad7;
      surpltime = -(int)(fVar13 * DAT_1823669e0) - iVar12;
      fVar13 = ((float)iVar12 / (fVar13 * DAT_1823663b4)) * DAT_182365ef0 + DAT_182365e74;
      iVar9 = 1;
LAB_181cff826:
      FrameWork_SceneManager__ForceLight(__this_04,iVar9,fVar13,surpltime,(MethodInfo *)0x0);
    }
    else {
      if (iVar2 - 0xa8c1U < 17999) {
        iVar12 = (iVar2 + -0xa8c0) / iVar12;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (__this_04 = (pFVar4->fields).m_SceneManager,
           __this_04 == (FrameWork_SceneManager_o *)0x0)) goto LAB_181cffad7;
        surpltime = -(int)(fVar13 * DAT_1823669e0) - iVar12;
        fVar13 = DAT_182365fc8 - ((float)iVar12 / (fVar13 * DAT_1823663b4)) * DAT_182365e44;
        iVar9 = 2;
        goto LAB_181cff826;
      }
      if (iVar2 - 0xef10U < 0x3841) {
        iVar12 = (iVar2 + -0xef10) / iVar12;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (__this_04 = (pFVar4->fields).m_SceneManager,
           __this_04 == (FrameWork_SceneManager_o *)0x0)) goto LAB_181cffad7;
        surpltime = -(int)(fVar13 * _DAT_1823669dc) - iVar12;
        fVar13 = DAT_182365f50 - ((float)iVar12 / (fVar13 * DAT_182366380)) * _DAT_182365df4;
        iVar9 = 3;
        goto LAB_181cff826;
      }
      if (iVar2 == 0xa8c0) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (__this_04 = (pFVar4->fields).m_SceneManager,
           __this_04 == (FrameWork_SceneManager_o *)0x0)) goto LAB_181cffad7;
        surpltime = (int32_t)(fVar13 * DAT_1823663b4);
        iVar9 = 4;
        fVar13 = DAT_182365fc8;
        goto LAB_181cff826;
      }
      if (iVar2 - 0x12750U < 0x2a31) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (__this_04 = (pFVar4->fields).m_SceneManager,
           __this_04 == (FrameWork_SceneManager_o *)0x0)) goto LAB_181cffad7;
        surpltime = 0;
        iVar9 = 5;
        fVar13 = DAT_182365d78;
        goto LAB_181cff826;
      }
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar11 = (pFVar4->fields).m_PlayerManager, pFVar11 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_181cffad7;
    FrameWork_PlayerManager__CheckVolunteerOutTime(pFVar11,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       ((pFVar11 = (pFVar4->fields).m_PlayerManager, pFVar11 == (FrameWork_PlayerManager_o *)0x0 ||
        (__this_00 = (pFVar11->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0))))
    goto LAB_181cffad7;
    BuffSystem__CheckDebuff(__this_00,debufftime,true,(MethodInfo *)0x0);
  }
  bVar7 = FrameWork_GameTimeManager__OnPreEnterNight(__this,2,(MethodInfo *)0x0);
  if (bVar7) {
    return;
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar6 = (pFVar4->fields).m_UIManager, pFVar6 == (FrameWork_UIManager_o *)0x0))
  goto LAB_181cffad7;
  pTVar10 = FrameWork_UIManager__GetPanel<TransitionPanel>
                      (pFVar6,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar8 = UnityEngine_Object__op_Inequality(pTVar10,0);
  if (cVar8 != '\0') {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar6 = (pFVar4->fields).m_UIManager, pFVar6 == (FrameWork_UIManager_o *)0x0))
    goto LAB_181cffad7;
    __this_03 = (GameMainPanel_o *)
                FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar6,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
    pPVar3 = (__this->fields).PlayerConf;
    if ((pPVar3 == (PlayerConf_o *)0x0) ||
       ((__this_03 == (GameMainPanel_o *)0x0 ||
        (__this_01 = (__this_03->fields).BottomDetail, __this_01 == (MainBottomDetail_o *)0x0))))
    goto LAB_181cffad7;
    MainBottomDetail__UpdateTime(__this_01,(pPVar3->fields).Seconds,isShowFIVEtip,(MethodInfo *)0x0)
    ;
    GameMainPanel__CheckNightOverInfo(__this_03,(MethodInfo *)0x0);
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar11 = (pFVar4->fields).m_PlayerManager, pFVar11 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_02 = (pFVar11->fields).GetHomeSystem;
    if (__this_02 != (HomeSystem_o *)0x0) {
      HomeSystem__ProcessFriendCookEnd(__this_02,(MethodInfo *)0x0);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_181cffad7;
    if ((pFVar4->fields).StroyID == 1) {
      pFVar11 = (pFVar4->fields).m_PlayerManager;
      if ((pFVar11 == (FrameWork_PlayerManager_o *)0x0) ||
         (pPVar3 = (pFVar11->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) goto LAB_181cffad7;
      iVar9 = PlayerConf__get_Days(pPVar3,(MethodInfo *)0x0);
      if (iVar9 == 10) {
        pPVar3 = (__this->fields).PlayerConf;
        if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_181cffad7;
        if (0x1274f < (pPVar3->fields).Seconds) {
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar11 = (pFVar4->fields).m_PlayerManager,
             pFVar11 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_181cffad7;
          fw = 0;
          goto LAB_181cffa74;
        }
      }
    }
    pPVar3 = (__this->fields).PlayerConf;
    if (pPVar3 != (PlayerConf_o *)0x0) {
      if ((pPVar3->fields).Seconds < 0x15180) {
        return;
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar11 = (pFVar4->fields).m_PlayerManager, pFVar11 != (FrameWork_PlayerManager_o *)0x0))
      {
LAB_181cffa74:
        FrameWork_PlayerManager__ProcessNight(pFVar11,fw,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_181cffad7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameTimeManager$$OnPreEnterNight @ 181cffae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FrameWork_GameTimeManager__OnPreEnterNight
               (FrameWork_GameTimeManager_o *__this,int32_t functiontype,MethodInfo *method)

{
  uint uVar1;
  PlayerConf_o *pPVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  FrameWork_DataManager_o *__this_00;
  System_Collections_Generic_List_int__o *pSVar8;
  char cVar9;
  bool bVar10;
  int32_t iVar11;
  Il2CppObject *pIVar12;
  npcBriefConfig_o *pnVar13;
  System_Object_array *objs;
  PhoneConf_o *pPVar14;
  undefined8 uVar15;
  FrameWork_UIManager_o *__this_01;
  uint uVar16;
  longlong lVar17;
  int32_t local_res8 [2];
  
  if (DAT_1826d5754 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5754 = '\x01';
  }
  pPVar2 = (__this->fields).PlayerConf;
  if (pPVar2 == (PlayerConf_o *)0x0) goto LAB_181cfff36;
  if (((pPVar2->fields).Seconds < 0x12750) || ((__this->fields).isCheckNinePhoneStory != false)) {
LAB_181cfff1f:
    bVar10 = false;
  }
  else {
    (__this->fields).isCheckNinePhoneStory = true;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181cfff36;
    if ((pFVar3->fields).StroyID - 4U < 2) {
      pFVar4 = (pFVar3->fields).m_PlayerManager;
      if (((pFVar4 == (FrameWork_PlayerManager_o *)0x0) ||
          (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0)) ||
         (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)) goto LAB_181cfff36;
      if ((pPVar6->fields).curFriend != (FriendInfo_o *)0x0) goto LAB_181cffe47;
      pIVar12 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(pIVar12);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0 ||
             (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0))))
      goto LAB_181cfff36;
      pSVar7 = (pPVar6->fields).PhonecontactsList;
      uVar16 = 0;
      if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181cfff36;
      lVar17 = 0x20;
      for (; uVar1 = (pSVar7->fields)._size, (int)uVar16 < (int)uVar1; uVar16 = uVar16 + 1) {
        if (uVar1 <= uVar16) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        iVar11 = *(int32_t *)((longlong)((pSVar7->fields)._items)->m_Items + lVar17 + -0x20);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (__this_00 = (pFVar3->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0)
           ) goto LAB_181cfff36;
        pnVar13 = FrameWork_DataManager__GetNpcInfo(__this_00,iVar11,(MethodInfo *)0x0);
        if ((pnVar13 != (npcBriefConfig_o *)0x0) && ((pnVar13->fields).relationship == 1)) {
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar4 = (pFVar3->fields).m_PlayerManager,
               pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
              (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
             || ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
                 (pSVar8 = (pPVar6->fields).AlreadyChatNpcList,
                 pSVar8 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_181cfff36;
          cVar9 = FUN_180002540(pSVar8,iVar11);
          if (cVar9 == '\0') {
            if (pIVar12 == (Il2CppObject *)0x0) goto LAB_181cfff36;
            FUN_180003cf0(pIVar12,iVar11);
          }
        }
        lVar17 = lVar17 + 4;
      }
      if (pIVar12 == (Il2CppObject *)0x0) goto LAB_181cfff36;
      if (*(int *)&pIVar12[1].monitor < 1) goto LAB_181cffe47;
      (__this->fields).isCheckNinePhoneStory = false;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181cfff36;
      __this_01 = (pFVar3->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (objs == (System_Object_array *)0x0) goto LAB_181cfff36;
      lVar17 = FUN_18011e180(pIVar12,(((objs->obj).klass)->_1).element_class);
      if (lVar17 == 0) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)objs->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      objs->m_Items[0] = pIVar12;
      local_res8[0] = functiontype;
      pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if (pIVar12 != (Il2CppObject *)0x0) {
        lVar17 = FUN_18011e180(pIVar12,(((objs->obj).klass)->_1).element_class);
        if (lVar17 == 0) {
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
      objs->m_Items[1] = pIVar12;
      if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_181cfff36;
      iVar11 = 0xa4;
    }
    else {
LAB_181cffe47:
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) {
LAB_181cfff36:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
      pPVar2 = (pFVar4->fields).PlayerConf;
      if (pPVar2 == (PlayerConf_o *)0x0) goto LAB_181cfff36;
      iVar11 = PlayerConf__get_Days(pPVar2,(MethodInfo *)0x0);
      if (pPVar5 == (PlayerDataSystem_o *)0x0) goto LAB_181cfff36;
      pPVar14 = PlayerDataSystem__CheckCallPhoneConf(pPVar5,iVar11,1,false,(MethodInfo *)0x0);
      if (pPVar14 == (PhoneConf_o *)0x0) goto LAB_181cfff1f;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181cfff36;
      __this_01 = (pFVar3->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (objs == (System_Object_array *)0x0) goto LAB_181cfff36;
      lVar17 = FUN_18011e180(pPVar14,(((objs->obj).klass)->_1).element_class);
      if (lVar17 == 0) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)objs->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      objs->m_Items[0] = (Il2CppObject *)pPVar14;
      if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_181cfff36;
      iVar11 = 0x5e;
    }
    FrameWork_UIManager__ShowPanel(__this_01,iVar11,false,objs,(MethodInfo *)0x0);
    bVar10 = true;
  }
  return bVar10;
}


// ==== FrameWork.GameTimeManager$$TimeCallback @ 181cfffa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__TimeCallback
               (FrameWork_GameTimeManager_o *__this,bool isaddtime,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  PlayerConf_o *pPVar3;
  FrameWork_GameManager_o *pFVar4;
  BuffSystem_o *__this_00;
  HomeSystem_o *__this_01;
  FrameWork_UIManager_o *pFVar5;
  MainBottomDetail_o *__this_02;
  bool bVar6;
  int32_t iVar7;
  GameMainPanel_o *__this_03;
  System_Object_array *objs;
  FrameWork_PlayerManager_o *pFVar8;
  
  if (DAT_1826d5709 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5709 = '\x01';
  }
  if ((__this->fields)._isEnterNightEvents != false) {
    return;
  }
  if (isaddtime) {
    pPVar3 = (__this->fields).PlayerConf;
    if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_181d002ba;
    piVar1 = &(pPVar3->fields).Seconds;
    *piVar1 = *piVar1 + 0x3c;
  }
  pPVar3 = (__this->fields).PlayerConf;
  if (pPVar3 != (PlayerConf_o *)0x0) {
    iVar2 = (pPVar3->fields).Seconds;
    if (iVar2 == (iVar2 / 300) * 300) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar8 = (pFVar4->fields).m_PlayerManager, pFVar8 == (FrameWork_PlayerManager_o *)0x0))
         || (__this_00 = (pFVar8->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0))
      goto LAB_181d002ba;
      BuffSystem__CheckDebuff(__this_00,1,false,(MethodInfo *)0x0);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar8 = (pFVar4->fields).m_PlayerManager, pFVar8 != (FrameWork_PlayerManager_o *)0x0)) {
      __this_01 = (pFVar8->fields).GetHomeSystem;
      if (__this_01 != (HomeSystem_o *)0x0) {
        HomeSystem__ProcessFriendCookEnd(__this_01,(MethodInfo *)0x0);
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar8 = (pFVar4->fields).m_PlayerManager, pFVar8 != (FrameWork_PlayerManager_o *)0x0)) {
        FrameWork_PlayerManager__CheckVolunteerOutTime(pFVar8,(MethodInfo *)0x0);
        bVar6 = FrameWork_GameTimeManager__OnPreEnterNight(__this,2,(MethodInfo *)0x0);
        if (bVar6) {
          return;
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar5 = (pFVar4->fields).m_UIManager, pFVar5 != (FrameWork_UIManager_o *)0x0)) {
          __this_03 = (GameMainPanel_o *)
                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar5,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
          pPVar3 = (__this->fields).PlayerConf;
          if ((pPVar3 != (PlayerConf_o *)0x0) &&
             ((__this_03 != (GameMainPanel_o *)0x0 &&
              (__this_02 = (__this_03->fields).BottomDetail, __this_02 != (MainBottomDetail_o *)0x0)
              ))) {
            MainBottomDetail__UpdateTime(__this_02,(pPVar3->fields).Seconds,true,(MethodInfo *)0x0);
            GameMainPanel__CheckNightOverInfo(__this_03,(MethodInfo *)0x0);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar8 = (pFVar4->fields).m_PlayerManager,
               pFVar8 != (FrameWork_PlayerManager_o *)0x0)) {
              if (((pFVar8->fields)._curmaptype - 1U & 0xfffffff7) != 0) {
                pPVar3 = (__this->fields).PlayerConf;
                if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_181d002ba;
                if (0x13 < (pPVar3->fields).hour) {
                  pFVar5 = (pFVar4->fields).m_UIManager;
                  objs = (System_Object_array *)
                         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                   (Method_System_Array_Empty<object>__);
                  if (pFVar5 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowPanel(pFVar5,0x8e,false,objs,(MethodInfo *)0x0);
                    return;
                  }
                  goto LAB_181d002ba;
                }
              }
              pPVar3 = (__this->fields).PlayerConf;
              if (pPVar3 != (PlayerConf_o *)0x0) {
                if (0x1517f < (pPVar3->fields).Seconds) {
LAB_181d002a1:
                  FrameWork_PlayerManager__ProcessNight(pFVar8,0,(MethodInfo *)0x0);
                  return;
                }
                pPVar3 = (pFVar8->fields).PlayerConf;
                if (pPVar3 != (PlayerConf_o *)0x0) {
                  iVar7 = PlayerConf__get_Days(pPVar3,(MethodInfo *)0x0);
                  if (iVar7 != 10) {
                    return;
                  }
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                    if ((pFVar4->fields).StroyID != 1) {
                      return;
                    }
                    pPVar3 = (__this->fields).PlayerConf;
                    if (pPVar3 != (PlayerConf_o *)0x0) {
                      if ((pPVar3->fields).Seconds < 0x12750) {
                        return;
                      }
                      pFVar8 = (pFVar4->fields).m_PlayerManager;
                      if (pFVar8 != (FrameWork_PlayerManager_o *)0x0) goto LAB_181d002a1;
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
LAB_181d002ba:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameTimeManager$$UpdateDay @ 181d002c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__UpdateDay
               (FrameWork_GameTimeManager_o *__this,int32_t day,MethodInfo *method)

{
  int iVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerConf_o *pPVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  PlayerDataModel_o *pPVar6;
  char cVar7;
  int32_t iVar8;
  int32_t iVar9;
  PlayerDeBuffInfo_o *pPVar10;
  FrameWork_GameManager_o *pFVar11;
  code *pcVar12;
  undefined8 uVar13;
  BuffSystem_o *pBVar14;
  float fVar15;
  
  if (DAT_1826d56fe == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56fe = '\x01';
  }
  pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (1 < day) {
    if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
    goto LAB_181d00fde;
    BuffSystem__RemoveNewDebuff(pBVar14,0x1d,true,(MethodInfo *)0x0);
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
    goto LAB_181d00fde;
    BuffSystem__RemoveNewDebuff(pBVar14,0x1e,true,(MethodInfo *)0x0);
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
    goto LAB_181d00fde;
    BuffSystem__RemoveNewDebuff(pBVar14,0x23,true,(MethodInfo *)0x0);
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
    goto LAB_181d00fde;
    BuffSystem__RemoveNewDebuff(pBVar14,0x25,true,(MethodInfo *)0x0);
    goto LAB_181d00fa6;
  }
  if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
  goto LAB_181d00fde;
  iVar8 = PlayerDataSystem__GetAbilityValue(pPVar3,0x409,(MethodInfo *)0x0);
  pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
  goto LAB_181d00fde;
  iVar9 = PlayerDataSystem__GetAbilityValue(pPVar3,0x409,(MethodInfo *)0x0);
  iVar1 = (__this->fields).EnterNightEventSeconds;
  if (iVar1 < 0x12751) {
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
    goto LAB_181d00fde;
    BuffSystem__RemoveNewDebuff(pBVar14,0x1d,true,(MethodInfo *)0x0);
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
    goto LAB_181d00fde;
    BuffSystem__RemoveNewDebuff(pBVar14,0x1e,true,(MethodInfo *)0x0);
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
    goto LAB_181d00fde;
    BuffSystem__RemoveNewDebuff(pBVar14,0x23,true,(MethodInfo *)0x0);
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
    goto LAB_181d00fde;
    BuffSystem__RemoveNewDebuff(pBVar14,0x25,true,(MethodInfo *)0x0);
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
    goto LAB_181d00fde;
    iVar8 = 0x25;
LAB_181d00b40:
    BuffSystem__AddNewDebuff(pBVar14,iVar8,true,(MethodInfo *)0x0);
  }
  else {
    if ((iVar8 + 0x8a) * 600 <= iVar1) {
      pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (iVar1 < (iVar9 + 0xa2) * 600) {
        if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)
            ) || (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
        goto LAB_181d00fde;
        BuffSystem__RemoveNewDebuff(pBVar14,0x25,true,(MethodInfo *)0x0);
        pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)
            ) || (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
        goto LAB_181d00fde;
        pPVar10 = BuffSystem__isHoldDebuff(pBVar14,0x1d,(MethodInfo *)0x0);
        pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) {
          if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar11->fields).m_PlayerManager,
              pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
             (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
          goto LAB_181d00fde;
          pPVar10 = BuffSystem__isHoldDebuff(pBVar14,0x1e,(MethodInfo *)0x0);
          pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pPVar10 != (PlayerDeBuffInfo_o *)0x0) goto LAB_181d00560;
          if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar11->fields).m_PlayerManager,
              pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
             (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
          goto LAB_181d00fde;
          pPVar10 = BuffSystem__isHoldDebuff(pBVar14,0x23,(MethodInfo *)0x0);
          if (pPVar10 != (PlayerDeBuffInfo_o *)0x0) goto LAB_181d00b4b;
          pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar11->fields).m_PlayerManager,
              pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
             (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
          goto LAB_181d00fde;
          iVar8 = 0x1d;
        }
        else {
          if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar11->fields).m_PlayerManager,
              pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
             (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
          goto LAB_181d00fde;
          iVar8 = 0x1d;
LAB_181d00789:
          BuffSystem__RemoveNewDebuff(pBVar14,iVar8,true,(MethodInfo *)0x0);
          pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar11->fields).m_PlayerManager,
              pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
             (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
          goto LAB_181d00fde;
          iVar8 = 0x1e;
        }
      }
      else {
        if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)
            ) || (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
        goto LAB_181d00fde;
        BuffSystem__RemoveNewDebuff(pBVar14,0x25,true,(MethodInfo *)0x0);
        pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)
            ) || (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
        goto LAB_181d00fde;
        pPVar10 = BuffSystem__isHoldDebuff(pBVar14,0x1d,(MethodInfo *)0x0);
        pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) {
          if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar11->fields).m_PlayerManager,
              pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
             (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
          goto LAB_181d00fde;
          pPVar10 = BuffSystem__isHoldDebuff(pBVar14,0x1e,(MethodInfo *)0x0);
          pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) {
            if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar2 = (pFVar11->fields).m_PlayerManager,
                pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
            goto LAB_181d00fde;
            pPVar10 = BuffSystem__isHoldDebuff(pBVar14,0x23,(MethodInfo *)0x0);
            if (pPVar10 != (PlayerDeBuffInfo_o *)0x0) goto LAB_181d00b4b;
            pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar2 = (pFVar11->fields).m_PlayerManager,
                pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
            goto LAB_181d00fde;
            iVar8 = 0x1e;
            goto LAB_181d00b40;
          }
LAB_181d00560:
          if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar11->fields).m_PlayerManager,
              pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
             (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
          goto LAB_181d00fde;
          iVar8 = 0x1e;
        }
        else {
          if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar2 = (pFVar11->fields).m_PlayerManager,
              pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
             (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
          goto LAB_181d00fde;
          iVar8 = 0x1d;
        }
        BuffSystem__RemoveNewDebuff(pBVar14,iVar8,true,(MethodInfo *)0x0);
        pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)
            ) || (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
        goto LAB_181d00fde;
        iVar8 = 0x23;
      }
      goto LAB_181d00b40;
    }
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
    goto LAB_181d00fde;
    BuffSystem__RemoveNewDebuff(pBVar14,0x25,true,(MethodInfo *)0x0);
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
    goto LAB_181d00fde;
    pPVar10 = BuffSystem__isHoldDebuff(pBVar14,0x1d,(MethodInfo *)0x0);
    pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) {
      if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
      goto LAB_181d00fde;
      pPVar10 = BuffSystem__isHoldDebuff(pBVar14,0x1e,(MethodInfo *)0x0);
      pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pPVar10 != (PlayerDeBuffInfo_o *)0x0) {
        if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)
            ) || (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
        goto LAB_181d00fde;
        BuffSystem__RemoveNewDebuff(pBVar14,0x1e,true,(MethodInfo *)0x0);
        pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)
            ) || (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
        goto LAB_181d00fde;
        iVar8 = 0x1d;
        goto LAB_181d00b40;
      }
      if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
      goto LAB_181d00fde;
      pPVar10 = BuffSystem__isHoldDebuff(pBVar14,0x23,(MethodInfo *)0x0);
      if (pPVar10 != (PlayerDeBuffInfo_o *)0x0) {
        pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)
            ) || (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
        goto LAB_181d00fde;
        iVar8 = 0x23;
        goto LAB_181d00789;
      }
    }
    else {
      if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 == (BuffSystem_o *)0x0))
      goto LAB_181d00fde;
      BuffSystem__RemoveNewDebuff(pBVar14,0x1d,true,(MethodInfo *)0x0);
    }
  }
LAB_181d00b4b:
  pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pPVar4 = (pFVar2->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0 ||
      (pSVar5 = (pPVar4->fields).unlabellist,
      pSVar5 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_181d00fde;
  cVar7 = FUN_180002540(pSVar5,0x7da);
  if (cVar7 != '\0') {
    if (DAT_1826cf1f0 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Random::get_value()");
      if (pcVar12 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Random::get_value()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cf1f0 = pcVar12;
    }
    fVar15 = (float)(*DAT_1826cf1f0)();
    if (fVar15 < DAT_182365e44) {
      pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar11 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
         && ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0 &&
             (pPVar6 = (pPVar3->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)))) {
        (pPVar6->fields).shuimianbuzu = true;
        pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar11 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar11->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)
            ) && (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 != (BuffSystem_o *)0x0)) {
          pPVar10 = BuffSystem__isHoldDebuff(pBVar14,0x25,(MethodInfo *)0x0);
          if (pPVar10 != (PlayerDeBuffInfo_o *)0x0) goto LAB_181d00fa6;
          pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar11 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar2 = (pFVar11->fields).m_PlayerManager,
              pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
             (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 != (BuffSystem_o *)0x0)) {
            pPVar10 = BuffSystem__isHoldDebuff(pBVar14,0x1d,(MethodInfo *)0x0);
            pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) {
              if (((pFVar11 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar2 = (pFVar11->fields).m_PlayerManager,
                  pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 != (BuffSystem_o *)0x0)) {
                pPVar10 = BuffSystem__isHoldDebuff(pBVar14,0x1e,(MethodInfo *)0x0);
                pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) {
                  if (((pFVar11 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar2 = (pFVar11->fields).m_PlayerManager,
                      pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                     (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 != (BuffSystem_o *)0x0))
                  {
                    pPVar10 = BuffSystem__isHoldDebuff(pBVar14,0x23,(MethodInfo *)0x0);
                    if (pPVar10 == (PlayerDeBuffInfo_o *)0x0) {
                      pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar11 == (FrameWork_GameManager_o *)0x0) ||
                          (pFVar2 = (pFVar11->fields).m_PlayerManager,
                          pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                         (pBVar14 = (pFVar2->fields).PlayerBuffSystem,
                         pBVar14 == (BuffSystem_o *)0x0)) goto LAB_181d00fde;
                      BuffSystem__AddNewDebuff(pBVar14,0x1d,true,(MethodInfo *)0x0);
                    }
                    goto LAB_181d00fa6;
                  }
                }
                else if (((pFVar11 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar2 = (pFVar11->fields).m_PlayerManager,
                         pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                        (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 != (BuffSystem_o *)0x0
                        )) {
                  BuffSystem__RemoveNewDebuff(pBVar14,0x1e,true,(MethodInfo *)0x0);
                  pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar11 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar2 = (pFVar11->fields).m_PlayerManager,
                      pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                     (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 != (BuffSystem_o *)0x0))
                  {
                    BuffSystem__AddNewDebuff(pBVar14,0x23,true,(MethodInfo *)0x0);
                    goto LAB_181d00fa6;
                  }
                }
              }
            }
            else if (((pFVar11 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar2 = (pFVar11->fields).m_PlayerManager,
                     pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                    (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 != (BuffSystem_o *)0x0)) {
              BuffSystem__RemoveNewDebuff(pBVar14,0x1d,true,(MethodInfo *)0x0);
              pFVar11 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar11 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar2 = (pFVar11->fields).m_PlayerManager,
                  pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pBVar14 = (pFVar2->fields).PlayerBuffSystem, pBVar14 != (BuffSystem_o *)0x0)) {
                BuffSystem__AddNewDebuff(pBVar14,0x1e,true,(MethodInfo *)0x0);
                goto LAB_181d00fa6;
              }
            }
          }
        }
      }
LAB_181d00fde:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
LAB_181d00fa6:
  (__this->fields)._isEnterLateAtNight = false;
  (__this->fields).isCheckNinePhoneStory = false;
  (__this->fields)._isEnterNightEvents = false;
  (__this->fields).EnterNightEventSeconds = 0;
  (__this->fields).isJumpOneDay = false;
  return;
}


// ==== FrameWork.GameTimeManager$$Release @ 181d00ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__Release(FrameWork_GameTimeManager_o *__this,MethodInfo *method)

{
  (__this->fields)._isEnterLateAtNight = false;
  (__this->fields).isCheckNinePhoneStory = false;
  (__this->fields)._isEnterNightEvents = false;
  (__this->fields).EnterNightEventSeconds = 0;
  (__this->fields).isJumpOneDay = false;
  return;
}


// ==== FrameWork.GameTimeManager$$GetSecondsByHour @ 181d01010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FrameWork_GameTimeManager__GetSecondsByHour
                  (FrameWork_GameTimeManager_o *__this,int32_t hour,MethodInfo *method)

{
  return hour * 0xe10;
}


// ==== FrameWork.GameTimeManager$$<CheckEnter21NightEvent>b__22_0 @ 181d01020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager__<CheckEnter21NightEvent>b__22_0
               (FrameWork_GameTimeManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  MainBottomDetail_o *__this_00;
  GameMainPanel_o *__this_01;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5761 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25a5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5761 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    __this_01 = (GameMainPanel_o *)
                FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar2,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
    pPVar3 = (__this->fields).PlayerConf;
    if ((pPVar3 != (PlayerConf_o *)0x0) &&
       ((__this_01 != (GameMainPanel_o *)0x0 &&
        (__this_00 = (__this_01->fields).BottomDetail, __this_00 != (MainBottomDetail_o *)0x0)))) {
      MainBottomDetail__UpdateTime(__this_00,(pPVar3->fields).Seconds,true,(MethodInfo *)0x0);
      GameMainPanel__CheckNightOverInfo(__this_01,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
        if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar2,7,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.GameTimeManager.<>c$$.cctor @ 181d01160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager_<>c___cctor(MethodInfo *method)

{
  FrameWork_GameTimeManager___c_o *pFVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d573f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53078 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5307c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d573f = '\x01';
  }
  pFVar1 = (FrameWork_GameTimeManager___c_o *)FUN_18011e230(FrameWork_GameTimeManager_<>c_TypeInfo);
  FrameWork_GameTimeManager_<>c_TypeInfo->static_fields->__9 = pFVar1;
  return;
}


// ==== FrameWork.GameTimeManager.<>c$$<CheckEnter21NightEvent>b__22_1 @ 181d011e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FrameWork_GameTimeManager_<>c__<CheckEnter21NightEvent>b__22_1
               (FrameWork_GameTimeManager___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *__this_00;
  
  if (DAT_1826d5743 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50a70 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5743 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_PlayerManager, __this_00 == (FrameWork_PlayerManager_o *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__ProcessNight(__this_00,0,(MethodInfo *)0x0);
  return;
}


