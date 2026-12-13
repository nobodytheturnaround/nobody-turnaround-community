// ==== RZMTBMain$$StopGame @ 180a18b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBMain__StopGame(RZMTBMain_o *__this,MethodInfo *method)

{
  (__this->fields).startGame = false;
  return;
}


// ==== RZMTBMain$$OverTimeGame @ 180a18b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBMain__OverTimeGame(RZMTBMain_o *__this,MethodInfo *method)

{
  (__this->fields).startGame = true;
  return;
}


// ==== RZMTBMain$$Update @ 180a18b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBMain__Update(RZMTBMain_o *__this,MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
  float fVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5570 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bfa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5570 = '\x01';
  }
  pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if (pRVar1 == (RZMTBGameMgr_o *)0x0) {
LAB_180a18c32:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((pRVar1->fields).IsFirst == false) && ((__this->fields).startGame != false)) {
    fVar2 = RZMTBGameMgr__get_NowTime(pRVar1,(MethodInfo *)0x0);
    if (fVar2 <= 0.0) {
      (__this->fields).startGame = false;
      pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if (pRVar1 != (RZMTBGameMgr_o *)0x0) {
        RZMTBGameMgr__ShowTopUISmallGameSettlementTip(pRVar1,(MethodInfo *)0x0);
        return;
      }
      goto LAB_180a18c32;
    }
  }
  return;
}


// ==== RZMTBMain$$AddGameUI @ 180a18c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBMain__AddGameUI(RZMTBMain_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c556e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c556e = '\x01';
  }
  (__this->fields).super.workID = 7;
  (__this->fields).IsClick = false;
  (__this->fields).super.CurUIPanelName = 0x1b;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_RZMTBMain_<AddGameUI>b__6_0__;
    (act->fields).super.super.method_ptr = *Method_RZMTBMain_<AddGameUI>b__6_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x1b,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBMain$$SmallOverAction @ 180a18d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBMain__SmallOverAction(RZMTBMain_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c5554 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5554 = '\x01';
  }
  (*(__this->klass->vtable)._8_ReleaseSmallGame.methodPtr)
            (__this,(__this->klass->vtable)._8_ReleaseSmallGame.method);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZMTBMain$$SmallOverAction @ 180a18e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBMain__SmallOverAction(RZMTBMain_o *__this,int32_t count,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  RZMTBGameMgr_o *pRVar6;
  FrameWork_CoroutineManager_o *__this_02;
  intptr_t *piVar7;
  Il2CppObject *pIVar8;
  code *pcVar9;
  longlong lVar10;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  System_Action_o *pCallback;
  undefined8 uVar13;
  undefined1 local_res10 [8];
  
  if (DAT_1826c550e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c550e = '\x01';
  }
  pIVar8 = (Il2CppObject *)FUN_18011e230(RZMTBMain_<>c__DisplayClass8_0_TypeInfo);
  if (pIVar8 != (Il2CppObject *)0x0) {
    *(int32_t *)&pIVar8[1].klass = count;
    UnityEngine_PlayerPrefs__SetInt(STR_GuiderGame_2722688,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
       (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(pUVar3,1);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0))
         && (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        lVar10 = (*DAT_1826cda70)(pUVar5);
        if (lVar10 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar9 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826ccce0 = pcVar9;
          }
          (*DAT_1826ccce0)(lVar10,1);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar1->fields).m_UIManager;
            pSVar11 = (System_Object_array *)
                      Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                (Method_System_Array_Empty<object>__);
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_00,7,false,pSVar11,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                __this_01 = (pFVar1->fields).m_MessageManager;
                pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                local_res10[0] = 1;
                pIVar12 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
                if (pSVar11 != (System_Object_array *)0x0) {
                  if ((pIVar12 != (Il2CppObject *)0x0) &&
                     (lVar10 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                     lVar10 == 0)) {
                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  if ((int)pSVar11->max_length == 0) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  pSVar11->m_Items[0] = pIVar12;
                  if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (__this_01,0x138a,pSVar11,(MethodInfo *)0x0);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar2 = (pFVar1->fields).m_SceneManager,
                       pFVar2 != (FrameWork_SceneManager_o *)0x0)) {
                      FrameWork_SceneManager__CheckTaskTrigger(pFVar2,(MethodInfo *)0x0);
                      pRVar6 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
                      if (pRVar6 != (RZMTBGameMgr_o *)0x0) {
                        if ((pRVar6->fields).overAction == (System_Action_o *)0x0) {
                          return;
                        }
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                          __this_02 = (pFVar1->fields).m_CoroutineManager;
                          pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                          piVar7 = Method_RZMTBMain_<>c__DisplayClass8_0_<SmallOverAction>b__0__;
                          (pCallback->fields).super.super.method_ptr =
                               *Method_RZMTBMain_<>c__DisplayClass8_0_<SmallOverAction>b__0__;
                          (pCallback->fields).super.super.method = (intptr_t)piVar7;
                          (pCallback->fields).super.super.m_target = pIVar8;
                          if (__this_02 != (FrameWork_CoroutineManager_o *)0x0) {
                            FrameWork_CoroutineManager__CallDelay
                                      (__this_02,DAT_182365f50,pCallback,(MethodInfo *)0x0);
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


// ==== RZMTBMain$$GameOver @ 180a191d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBMain__GameOver(RZMTBMain_o *__this,bool isWin,MethodInfo *method)

{
  RZMTBGameMgr_o *pRVar1;
  RZMTBUIDailyWork_o *__this_00;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  BuffSystem_o *__this_01;
  bool bVar4;
  PlayerDeBuffInfo_o *pPVar5;
  float fVar6;
  
  bVar4 = false;
  if (DAT_1826c5551 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf80 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5551 = '\x01';
  }
  (__this->fields).startGame = false;
  (__this->fields).super.overState = 0;
  if (isWin) {
    pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if (pRVar1 == (RZMTBGameMgr_o *)0x0) goto LAB_180a1935c;
    if ((pRVar1->fields).score < (pRVar1->fields).activeNumber) goto LAB_180a19270;
  }
  else {
LAB_180a19270:
    (__this->fields).super.overState = 2;
    bVar4 = true;
  }
  if (isWin) {
    if ((__this->fields).IsClick == false) {
      if (!bVar4) {
        pRVar1 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if ((pRVar1 != (RZMTBGameMgr_o *)0x0) &&
           (__this_00 = (pRVar1->fields)._UIManager_k__BackingField,
           __this_00 != (RZMTBUIDailyWork_o *)0x0)) {
          fVar6 = RZMTBUIDailyWork__get_KPINUM(__this_00,(MethodInfo *)0x0);
          (__this->fields).super.extrawages = (float)(int)fVar6;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             ((pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0
              && (__this_01 = (pFVar3->fields).PlayerBuffSystem, __this_01 != (BuffSystem_o *)0x0)))
             ) {
            pPVar5 = BuffSystem__isHoldDebuff(__this_01,0x29,(MethodInfo *)0x0);
            if (pPVar5 != (PlayerDeBuffInfo_o *)0x0) {
              (__this->fields).super.extrawages = (__this->fields).super.extrawages * DAT_182365ee8;
            }
            goto LAB_180a19295;
          }
        }
LAB_180a1935c:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
    else {
      (__this->fields).super.overState = 2;
    }
  }
  else {
    (__this->fields).super.overState = 1;
  }
LAB_180a19295:
  SmallBaseManager__ProcessMoney((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180a192bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_ProcessOverFun.methodPtr)
            (__this,(__this->klass->vtable)._10_ProcessOverFun.method);
  return;
}


// ==== RZMTBMain$$<AddGameUI>b__6_0 @ 180a19370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBMain__<AddGameUI>b__6_0(RZMTBMain_o *__this,MethodInfo *method)

{
  bool bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_MessageManager_o *__this_00;
  RZMTBGameMgr_o *pRVar3;
  UnityEngine_Transform_o *pUVar4;
  int32_t iVar5;
  undefined4 uVar6;
  System_Object_array *pParam;
  Il2CppObject *pIVar7;
  longlong lVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c551c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3bf9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c551c = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar2->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar7 != (Il2CppObject *)0x0) {
        lVar8 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class);
        if (lVar8 == 0) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pParam->m_Items[0] = pIVar7;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if (pRVar3 != (RZMTBGameMgr_o *)0x0) {
          iVar5 = (pRVar3->fields).SmallGamehandler.fields.m_Version;
          uVar6 = *(undefined4 *)&(pRVar3->fields).SmallGamehandler.fields.field_0xc;
          (__this->fields).super.SmallGamehandler.fields.m_InternalOp =
               (pRVar3->fields).SmallGamehandler.fields.m_InternalOp;
          (__this->fields).super.SmallGamehandler.fields.m_Version = iVar5;
          *(undefined4 *)&(__this->fields).super.SmallGamehandler.fields.field_0xc = uVar6;
          pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
          if (pRVar3 != (RZMTBGameMgr_o *)0x0) {
            (pRVar3->fields).IsFirst = false;
            pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
            if (pRVar3 != (RZMTBGameMgr_o *)0x0) {
              RZMTBGameMgr__Delay(pRVar3,(MethodInfo *)0x0);
              pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
              if ((pRVar3 != (RZMTBGameMgr_o *)0x0) &&
                 (pUVar4 = (pRVar3->fields).m_npc, pUVar4 != (UnityEngine_Transform_o *)0x0)) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar9 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cda70 = pcVar9;
                }
                lVar8 = (*DAT_1826cda70)(pUVar4);
                pRVar3 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
                if ((pRVar3 != (RZMTBGameMgr_o *)0x0) &&
                   (bVar1 = (pRVar3->fields).IsFirst, lVar8 != 0)) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar9 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826ccce0 = pcVar9;
                  }
                    /* WARNING: Could not recover jumptable at 0x000180a19596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*DAT_1826ccce0)(lVar8,bVar1);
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


// ==== RZMTBMain.<>c__DisplayClass8_0$$<SmallOverAction>b__0 @ 180a195f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBMain_<>c__DisplayClass8_0__<SmallOverAction>b__0
               (RZMTBMain___c__DisplayClass8_0_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  RZMTBGameMgr_o *pRVar2;
  FrameWork_TimerCallback_o *__this_00;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *pFVar4;
  System_Object_array *pSVar5;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint local_res18 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5562 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52de0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52de4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5562 = '\x01';
  }
  pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
  if ((pRVar2 != (RZMTBGameMgr_o *)0x0) &&
     (__this_00 = (FrameWork_TimerCallback_o *)(pRVar2->fields).overAction,
     __this_00 != (FrameWork_TimerCallback_o *)0x0)) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
    if (pRVar2 != (RZMTBGameMgr_o *)0x0) {
      if (0 < (pRVar2->fields).time) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180a19905;
        pFVar4 = (pFVar3->fields).m_MessageManager;
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
        if (pRVar2 == (RZMTBGameMgr_o *)0x0) goto LAB_180a19905;
        local_res18[0] = (pRVar2->fields).time;
        pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if (pSVar5 == (System_Object_array *)0x0) goto LAB_180a19905;
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(pIVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pSVar5->m_Items[0] = pIVar6;
        local_res18[0] = local_res18[0] & 0xffffff00;
        pIVar6 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(pIVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((uint)pSVar5->max_length < 2) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pSVar5->m_Items[1] = pIVar6;
        local_res18[0] = DAT_182365f50;
        pIVar6 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(pIVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((uint)pSVar5->max_length < 3) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pSVar5->m_Items[2] = pIVar6;
        if (pFVar4 == (FrameWork_MessageManager_o *)0x0) goto LAB_180a19905;
        FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0xbba,pSVar5,(MethodInfo *)0x0);
      }
      if ((__this->fields).count < 1) {
        return;
      }
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        pFVar4 = (pFVar3->fields).m_MessageManager;
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        local_res18[0] = 0;
        pIVar6 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
        if (pSVar5 != (System_Object_array *)0x0) {
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(pIVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0))
          {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pSVar5->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar5->m_Items[0] = pIVar6;
          iVar1 = (__this->fields).count;
          uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar6 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar8);
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(pIVar6,(((pSVar5->obj).klass)->_1).element_class), lVar7 == 0))
          {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)pSVar5->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar5->m_Items[1] = pIVar6;
          if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0xbb9,pSVar5,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_180a19905:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


