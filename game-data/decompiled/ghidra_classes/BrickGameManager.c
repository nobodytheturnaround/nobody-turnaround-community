// ==== BrickGameManager.<<DelayShowGameOver>b__63_0>d$$MoveNext @ 18001d440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<<DelayShowGameOver>b__63_0>d__MoveNext
               (BrickGameManager___DelayShowGameOver_b__63_0_d_o *__this,MethodInfo *method)

{
  FUN_18086a740(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== BrickGameManager.<<DelayShowGameOver>b__63_1>d$$MoveNext @ 18001d450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<<DelayShowGameOver>b__63_1>d__MoveNext
               (BrickGameManager___DelayShowGameOver_b__63_1_d_o *__this,MethodInfo *method)

{
  FUN_18086a9a0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== BrickGameManager.<>c.<<GameOver>b__65_1>d$$MoveNext @ 18001d460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<>c_<<GameOver>b__65_1>d__MoveNext
               (BrickGameManager___c___GameOver_b__65_1_d_o *__this,MethodInfo *method)

{
  FUN_18086af10(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== BrickGameManager.<>c__DisplayClass65_0.<<GameOver>b__0>d$$MoveNext @ 18001d470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<>c__DisplayClass65_0_<<GameOver>b__0>d__MoveNext
               (BrickGameManager___c__DisplayClass65_0___GameOver_b__0_d_o *__this,
               MethodInfo *method)

{
  FUN_18086b350(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== BrickGameManager.<>c__DisplayClass65_0.<<GameOver>b__2>d$$MoveNext @ 18001d480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<>c__DisplayClass65_0_<<GameOver>b__2>d__MoveNext
               (BrickGameManager___c__DisplayClass65_0___GameOver_b__2_d_o *__this,
               MethodInfo *method)

{
  FUN_18086bb20(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== BrickGameManager.<GameOver>d__65$$MoveNext @ 18001d490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<GameOver>d__65__MoveNext
               (BrickGameManager__GameOver_d__65_o *__this,MethodInfo *method)

{
  FUN_18086c890(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== BrickGameManager.<ProcessDayOfFight>d__66$$MoveNext @ 18001d4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<ProcessDayOfFight>d__66__MoveNext
               (BrickGameManager__ProcessDayOfFight_d__66_o *__this,MethodInfo *method)

{
  FUN_180871020(&(__this->fields).__4__this);
  return;
}


// ==== BrickGameManager$$ClickQuitHideBall @ 18045e5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__ClickQuitHideBall(BrickGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).enable = false;
  return;
}


// ==== BrickGameManager$$SetEnable @ 1805c3c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__SetEnable(BrickGameManager_o *__this,bool isTrue,MethodInfo *method)

{
  (__this->fields).enable = isTrue;
  return;
}


// ==== BrickGameManager$$Awake @ 180865ed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__Awake(BrickGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4abf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4abf = '\x01';
  }
  BrickGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== BrickGameManager$$get_Data @ 180865f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BrickData_o * BrickGameManager__get_Data(BrickGameManager_o *__this,MethodInfo *method)

{
  BrickData_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ac0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd248 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd24c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ac0 = '\x01';
  }
  __this_00 = (__this->fields).data;
  if (__this_00 == (BrickData_o *)0x0) {
    __this_00 = (BrickData_o *)FUN_18011e230(BrickData_TypeInfo);
    BrickData___ctor(__this_00,(MethodInfo *)0x0);
    (__this->fields).data = __this_00;
  }
  return __this_00;
}


// ==== BrickGameManager$$get_Score @ 180865ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BrickGameManager__get_Score(BrickGameManager_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  uint uVar3;
  DetectorsInst_o *pDVar4;
  uint uVar5;
  char local_18;
  
  uVar3 = (__this->fields).money.fields.fakeValue;
  uVar1 = *(undefined4 *)&(__this->fields).money.fields.fakeValueActive;
  if ((__this->fields).money.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar5 = 0;
  }
  else {
    uVar5 = (__this->fields).money.fields.hiddenValue ^
            (__this->fields).money.fields.currentCryptoKey;
    pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar4 == (DetectorsInst_o *)0x0) {
LAB_180866072:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pDVar4->fields).isCheckMemoryModify != false) &&
        (local_18 = (char)uVar1, local_18 != '\0')) && (uVar5 != uVar3)) {
      pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar4 == (DetectorsInst_o *)0x0) goto LAB_180866072;
      pUVar2 = (pDVar4->fields).detectionEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
        return uVar5;
      }
    }
  }
  return uVar5;
}


// ==== BrickGameManager$$AddMoney @ 180866080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__AddMoney(BrickGameManager_o *__this,int32_t num,MethodInfo *method)

{
  MemoryCheck_MemoryInt_o *pMVar1;
  bool bVar2;
  undefined4 uVar3;
  RZBrickUIPanel_o *pRVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  DetectorsInst_o *pDVar9;
  int count;
  uint uVar10;
  uint local_38;
  uint uStack_2c;
  uint local_28;
  
  count = (__this->fields).achieveNumber + 1;
  (__this->fields).achieveNumber = count;
  pRVar4 = (__this->fields).UIPanel;
  if (pRVar4 != (RZBrickUIPanel_o *)0x0) {
    RZBrickUIPanel__ShowTask(pRVar4,count,(MethodInfo *)0x0);
    pMVar1 = &(__this->fields).money;
    uVar6 = (pMVar1->fields).hiddenValue;
    uVar7 = (__this->fields).money.fields.fakeValue;
    uVar3 = *(undefined4 *)&(__this->fields).money.fields.fakeValueActive;
    if ((__this->fields).money.fields.inited == false) {
      MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
      local_38 = 0;
    }
    else {
      local_38 = (uint)*(undefined7 *)&pMVar1->fields;
      local_38 = uVar6 ^ local_38;
      pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar9 == (DetectorsInst_o *)0x0) goto LAB_180866211;
      if ((((pDVar9->fields).isCheckMemoryModify != false) &&
          (local_28._0_1_ = (char)uVar3, (char)local_28 != '\0')) && (local_38 != uVar7)) {
        pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        if (pDVar9 == (DetectorsInst_o *)0x0) goto LAB_180866211;
        pUVar5 = (pDVar9->fields).detectionEvent;
        if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(pUVar5,0);
        }
      }
    }
    local_38 = local_38 + num;
    uVar8 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar9 != (DetectorsInst_o *)0x0) {
      bVar2 = (pDVar9->fields).isCheckMemoryModify;
      local_28 = (uint)bVar2;
      uVar10 = local_38;
      if (bVar2 == false) {
        uVar10 = 0;
      }
      pRVar4 = (__this->fields).UIPanel;
      (__this->fields).money.fields.currentCryptoKey = uVar8;
      (__this->fields).money.fields.hiddenValue = local_38 ^ uVar8;
      *(undefined4 *)&(__this->fields).money.fields.inited = 1;
      (__this->fields).money.fields.fakeValue = uVar10;
      *(uint *)&(__this->fields).money.fields.fakeValueActive = local_28;
      pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar9 != (DetectorsInst_o *)0x0) {
        if ((((pDVar9->fields).isCheckMemoryModify != false) && (bVar2 != false)) &&
           (local_38 != uVar10)) {
          pDVar9 = DetectorsInst__get_Inst((MethodInfo *)0x0);
          if (pDVar9 == (DetectorsInst_o *)0x0) goto LAB_180866211;
          pUVar5 = (pDVar9->fields).detectionEvent;
          if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__Invoke(pUVar5,0);
          }
        }
        if (pRVar4 != (RZBrickUIPanel_o *)0x0) {
          RZBrickUIPanel__ShowAddKPIAnima(pRVar4,local_38,num,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180866211:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$get_NowTime @ 180866220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BrickGameManager__get_NowTime(BrickGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  BrickData_o *pBVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  
  pBVar2 = BrickGameManager__get_Data(__this,(MethodInfo *)0x0);
  if (pBVar2 == (BrickData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar1 = (pBVar2->fields).gameTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb258 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826cb258)();
  return (fVar1 - fVar5) + (__this->fields).startTime + (__this->fields).nowTime;
}


// ==== BrickGameManager$$GetBrickCount @ 1808662b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BrickGameManager__GetBrickCount(BrickGameManager_o *__this,int32_t state,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  undefined8 uVar2;
  
  pSVar1 = (__this->fields).bricksPile;
  if (pSVar1 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pSVar1->max_length <= (uint)state) {
    uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar2,0);
  }
  return pSVar1->m_Items[state];
}


// ==== BrickGameManager$$AddAchieveNumber @ 1808662f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__AddAchieveNumber(BrickGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &(__this->fields).achieveNumber;
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== BrickGameManager$$Start @ 180866300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__Start(BrickGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_CameraManager_o *pFVar3;
  UnityEngine_Camera_o *pUVar4;
  FrameWork_SceneManager_o *pFVar5;
  UnityEngine_GameObject_o *pUVar6;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar7;
  code *pcVar8;
  longlong lVar9;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 uVar10;
  
  if (DAT_1826c4ab5 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd228 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ab5 = '\x01';
  }
  pUVar1 = (__this->fields).audioCtrl;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(pUVar1);
    if (lVar9 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar8;
      }
      (*DAT_1826ccce0)(lVar9);
      (__this->fields).workID = 1;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        if ((pFVar2->fields).testVersion == 0) {
          BrickGameManager__DelayStart(__this,(MethodInfo *)0x0);
          return;
        }
        __this_00 = (pFVar2->fields).m_PlayerManager;
        if (__this_00 != (FrameWork_PlayerManager_o *)0x0) {
          FrameWork_PlayerManager__SetDisAble(__this_00,false,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar3 = (pFVar2->fields).m_CameraManager, pFVar3 != (FrameWork_CameraManager_o *)0x0
              )) && (pUVar4 = (pFVar3->fields).MainCamera, pUVar4 != (UnityEngine_Camera_o *)0x0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar8 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cda70 = pcVar8;
            }
            lVar9 = (*DAT_1826cda70)(pUVar4);
            if (lVar9 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826ccce0 = pcVar8;
              }
              (*DAT_1826ccce0)(lVar9,0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar5 = (pFVar2->fields).m_SceneManager,
                  pFVar5 != (FrameWork_SceneManager_o *)0x0)) &&
                 (pUVar6 = (pFVar5->fields).LightParent, pUVar6 != (UnityEngine_GameObject_o *)0x0))
              {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826ccce0 = pcVar8;
                }
                (*DAT_1826ccce0)(pUVar6,0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                  __this_01 = (pFVar2->fields).m_UIManager;
                  act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                  piVar7 = Method_BrickGameManager_<Start>b__35_0__;
                  (act->fields).super.super.method_ptr = *Method_BrickGameManager_<Start>b__35_0__;
                  (act->fields).super.super.method = (intptr_t)piVar7;
                  (act->fields).super.super.m_target = (Il2CppObject *)__this;
                  objs = (System_Object_array *)
                         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                   (Method_System_Array_Empty<object>__);
                  if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowPanel(__this_01,0x34,act,objs,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$InitData @ 180866630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__InitData(BrickGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  BRICKOKCom_array *pBVar3;
  char cVar4;
  BrickData_o *pBVar5;
  BrickPoolCfg_o *pBVar6;
  undefined8 uVar7;
  BRICKOKCom_o *pBVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ae9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ae9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 == (FrameWork_TaskManager_o *)0x0)) ||
     ((pFVar2->fields).holdtasklist == (System_Collections_Generic_List_string__o *)0x0))
  goto LAB_1808668ae;
  cVar4 = System_Collections_Generic_List<Node>__Contains();
  pBVar3 = (__this->fields).BrickCom;
  if (cVar4 == '\0') {
    if (pBVar3 == (BRICKOKCom_array *)0x0) goto LAB_1808668ae;
    if ((int)pBVar3->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pBVar8 = pBVar3->m_Items[0];
    pBVar5 = BrickGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (pBVar5 == (BrickData_o *)0x0) goto LAB_1808668ae;
    pBVar6 = BrickData__GetRandomBrickCom(pBVar5,(MethodInfo *)0x0);
    if (pBVar8 == (BRICKOKCom_o *)0x0) goto LAB_1808668ae;
    BRICKOKCom__Init(pBVar8,pBVar6,(MethodInfo *)0x0);
    pBVar3 = (__this->fields).BrickCom;
    if (pBVar3 == (BRICKOKCom_array *)0x0) goto LAB_1808668ae;
    if ((uint)pBVar3->max_length < 2) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pBVar8 = pBVar3->m_Items[1];
    pBVar5 = BrickGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (pBVar5 == (BrickData_o *)0x0) goto LAB_1808668ae;
    pBVar6 = BrickData__GetRandomBrickCom(pBVar5,(MethodInfo *)0x0);
    if (pBVar8 == (BRICKOKCom_o *)0x0) goto LAB_1808668ae;
    BRICKOKCom__Init(pBVar8,pBVar6,(MethodInfo *)0x0);
    pBVar3 = (__this->fields).BrickCom;
    if (pBVar3 == (BRICKOKCom_array *)0x0) goto LAB_1808668ae;
    if ((uint)pBVar3->max_length < 3) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pBVar8 = pBVar3->m_Items[2];
    pBVar5 = BrickGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (pBVar5 == (BrickData_o *)0x0) goto LAB_1808668ae;
    pBVar6 = BrickData__GetRandomBrickCom(pBVar5,(MethodInfo *)0x0);
  }
  else {
    if (pBVar3 == (BRICKOKCom_array *)0x0) goto LAB_1808668ae;
    if ((int)pBVar3->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pBVar8 = pBVar3->m_Items[0];
    pBVar5 = BrickGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (pBVar5 == (BrickData_o *)0x0) goto LAB_1808668ae;
    pBVar6 = BrickData__DefineGetRandomBrickCom(pBVar5,(MethodInfo *)0x0);
    if (pBVar8 == (BRICKOKCom_o *)0x0) goto LAB_1808668ae;
    BRICKOKCom__Init(pBVar8,pBVar6,(MethodInfo *)0x0);
    pBVar3 = (__this->fields).BrickCom;
    if (pBVar3 == (BRICKOKCom_array *)0x0) goto LAB_1808668ae;
    if ((uint)pBVar3->max_length < 2) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pBVar8 = pBVar3->m_Items[1];
    pBVar5 = BrickGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (pBVar5 == (BrickData_o *)0x0) goto LAB_1808668ae;
    pBVar6 = BrickData__DefineGetRandomBrickCom(pBVar5,(MethodInfo *)0x0);
    if (pBVar8 == (BRICKOKCom_o *)0x0) goto LAB_1808668ae;
    BRICKOKCom__Init(pBVar8,pBVar6,(MethodInfo *)0x0);
    pBVar3 = (__this->fields).BrickCom;
    if (pBVar3 == (BRICKOKCom_array *)0x0) goto LAB_1808668ae;
    if ((uint)pBVar3->max_length < 3) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pBVar8 = pBVar3->m_Items[2];
    pBVar5 = BrickGameManager__get_Data(__this,(MethodInfo *)0x0);
    if (pBVar5 == (BrickData_o *)0x0) goto LAB_1808668ae;
    pBVar6 = BrickData__DefineGetRandomBrickCom(pBVar5,(MethodInfo *)0x0);
  }
  if (pBVar8 != (BRICKOKCom_o *)0x0) {
    BRICKOKCom__Init(pBVar8,pBVar6,(MethodInfo *)0x0);
    return;
  }
LAB_1808668ae:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$ResetBrickOK @ 180866910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__ResetBrickOK(BrickGameManager_o *__this,int32_t _index,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  RZBrickUIPanel_o *__this_01;
  FrameWork_CoroutineManager_o *__this_02;
  intptr_t *piVar3;
  Il2CppObject *pIVar4;
  Il2CppClass *pIVar5;
  System_Action_o *pCallback;
  undefined8 *puVar6;
  
  if (DAT_1826c4ae8 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd210 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd214 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ae8 = '\x01';
  }
  pIVar4 = (Il2CppObject *)FUN_18011e230(BrickGameManager_<>c__DisplayClass38_0_TypeInfo);
  if (pIVar4 == (Il2CppObject *)0x0) goto LAB_180866ac2;
  pIVar4[1].klass = (Il2CppClass *)__this;
  *(int32_t *)&pIVar4[1].monitor = _index;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
  goto LAB_180866ac2;
  FrameWork_AudioManager__PlaySound(__this_00,STR_Brick_Cranes_270acf0,(MethodInfo *)0x0);
  __this_01 = (__this->fields).UIPanel;
  if (__this_01 == (RZBrickUIPanel_o *)0x0) goto LAB_180866ac2;
  RZBrickUIPanel__HideBIKOKUI(__this_01,*(int32_t *)&pIVar4[1].monitor,(MethodInfo *)0x0);
  pIVar4[2].klass = (Il2CppClass *)0x0;
  iVar1 = *(int *)&pIVar4[1].monitor;
  if (iVar1 == 0) {
    pIVar5 = (Il2CppClass *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar6 = Method_BrickGameManager_InitBrickData0__;
LAB_180866a44:
    (pIVar5->_1).name = (char *)*puVar6;
    *(undefined8 **)&(pIVar5->_1).byval_arg.bits = puVar6;
    (pIVar5->_1).byval_arg.data = __this;
    pIVar4[2].klass = pIVar5;
  }
  else {
    if (iVar1 == 1) {
      pIVar5 = (Il2CppClass *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar6 = Method_BrickGameManager_InitBrickData1__;
      goto LAB_180866a44;
    }
    if (iVar1 == 2) {
      pIVar5 = (Il2CppClass *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar6 = Method_BrickGameManager_InitBrickData2__;
      goto LAB_180866a44;
    }
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    __this_02 = (pFVar2->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar3 = Method_BrickGameManager_<>c__DisplayClass38_0_<ResetBrickOK>b__0__;
    (pCallback->fields).super.super.method_ptr =
         *Method_BrickGameManager_<>c__DisplayClass38_0_<ResetBrickOK>b__0__;
    (pCallback->fields).super.super.method = (intptr_t)piVar3;
    (pCallback->fields).super.super.m_target = pIVar4;
    if (__this_02 != (FrameWork_CoroutineManager_o *)0x0) {
      FrameWork_CoroutineManager__CallDelay(__this_02,DAT_182365f94,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180866ac2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$InitBrickData1 @ 180866ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__InitBrickData1(BrickGameManager_o *__this,MethodInfo *method)

{
  RZBrickUIPanel_o *pRVar1;
  BRICKOKCom_array *pBVar2;
  BRICKOKCom_o *pBVar3;
  BRICKPlayer_o *pBVar4;
  code *pcVar5;
  longlong lVar6;
  BrickData_o *__this_00;
  BrickPoolCfg_o *cfg;
  undefined8 uVar7;
  
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZBrickUIPanel_o *)0x0) {
    RZBrickUIPanel__ShowBIKOKUI(pRVar1,1,(MethodInfo *)0x0);
    pBVar2 = (__this->fields).BrickCom;
    if (pBVar2 != (BRICKOKCom_array *)0x0) {
      if ((uint)pBVar2->max_length < 2) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pBVar3 = pBVar2->m_Items[1];
      if (pBVar3 != (BRICKOKCom_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pBVar3);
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
          (*DAT_1826ccce0)(lVar6);
          pBVar2 = (__this->fields).BrickCom;
          if (pBVar2 != (BRICKOKCom_array *)0x0) {
            if ((uint)pBVar2->max_length < 2) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pBVar3 = pBVar2->m_Items[1];
            __this_00 = BrickGameManager__get_Data(__this,(MethodInfo *)0x0);
            if (__this_00 != (BrickData_o *)0x0) {
              cfg = BrickData__GetRandomBrickCom(__this_00,(MethodInfo *)0x0);
              if (pBVar3 != (BRICKOKCom_o *)0x0) {
                BRICKOKCom__Init(pBVar3,cfg,(MethodInfo *)0x0);
                pBVar4 = (__this->fields).player;
                if (pBVar4 != (BRICKPlayer_o *)0x0) {
                  if ((pBVar4->fields).isTakeCom != false) {
                    pRVar1 = (__this->fields).UIPanel;
                    if (pRVar1 == (RZBrickUIPanel_o *)0x0) goto LAB_180866c01;
                    RZBrickUIPanel__ShowIndexBrickLight
                              (pRVar1,1,(pBVar4->fields).nowState,(MethodInfo *)0x0);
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
LAB_180866c01:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$InitBrickData2 @ 180866c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__InitBrickData2(BrickGameManager_o *__this,MethodInfo *method)

{
  RZBrickUIPanel_o *pRVar1;
  BRICKOKCom_array *pBVar2;
  BRICKOKCom_o *pBVar3;
  BRICKPlayer_o *pBVar4;
  code *pcVar5;
  longlong lVar6;
  BrickData_o *__this_00;
  BrickPoolCfg_o *cfg;
  undefined8 uVar7;
  
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZBrickUIPanel_o *)0x0) {
    RZBrickUIPanel__ShowBIKOKUI(pRVar1,2,(MethodInfo *)0x0);
    pBVar2 = (__this->fields).BrickCom;
    if (pBVar2 != (BRICKOKCom_array *)0x0) {
      if ((uint)pBVar2->max_length < 3) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pBVar3 = pBVar2->m_Items[2];
      if (pBVar3 != (BRICKOKCom_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pBVar3);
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
          (*DAT_1826ccce0)(lVar6);
          pBVar2 = (__this->fields).BrickCom;
          if (pBVar2 != (BRICKOKCom_array *)0x0) {
            if ((uint)pBVar2->max_length < 3) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pBVar3 = pBVar2->m_Items[2];
            __this_00 = BrickGameManager__get_Data(__this,(MethodInfo *)0x0);
            if (__this_00 != (BrickData_o *)0x0) {
              cfg = BrickData__GetRandomBrickCom(__this_00,(MethodInfo *)0x0);
              if (pBVar3 != (BRICKOKCom_o *)0x0) {
                BRICKOKCom__Init(pBVar3,cfg,(MethodInfo *)0x0);
                pBVar4 = (__this->fields).player;
                if (pBVar4 != (BRICKPlayer_o *)0x0) {
                  if ((pBVar4->fields).isTakeCom != false) {
                    pRVar1 = (__this->fields).UIPanel;
                    if (pRVar1 == (RZBrickUIPanel_o *)0x0) goto LAB_180866d91;
                    RZBrickUIPanel__ShowIndexBrickLight
                              (pRVar1,2,(pBVar4->fields).nowState,(MethodInfo *)0x0);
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
LAB_180866d91:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$InitBrickData0 @ 180866df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__InitBrickData0(BrickGameManager_o *__this,MethodInfo *method)

{
  RZBrickUIPanel_o *pRVar1;
  BRICKOKCom_array *pBVar2;
  BRICKOKCom_o *pBVar3;
  BRICKPlayer_o *pBVar4;
  code *pcVar5;
  longlong lVar6;
  BrickData_o *__this_00;
  BrickPoolCfg_o *cfg;
  undefined8 uVar7;
  
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZBrickUIPanel_o *)0x0) {
    RZBrickUIPanel__ShowBIKOKUI(pRVar1,0,(MethodInfo *)0x0);
    pBVar2 = (__this->fields).BrickCom;
    if (pBVar2 != (BRICKOKCom_array *)0x0) {
      if ((int)pBVar2->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pBVar3 = pBVar2->m_Items[0];
      if (pBVar3 != (BRICKOKCom_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pBVar3);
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
          (*DAT_1826ccce0)(lVar6);
          pBVar2 = (__this->fields).BrickCom;
          if (pBVar2 != (BRICKOKCom_array *)0x0) {
            if ((int)pBVar2->max_length == 0) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pBVar3 = pBVar2->m_Items[0];
            __this_00 = BrickGameManager__get_Data(__this,(MethodInfo *)0x0);
            if (__this_00 != (BrickData_o *)0x0) {
              cfg = BrickData__GetRandomBrickCom(__this_00,(MethodInfo *)0x0);
              if (pBVar3 != (BRICKOKCom_o *)0x0) {
                BRICKOKCom__Init(pBVar3,cfg,(MethodInfo *)0x0);
                pBVar4 = (__this->fields).player;
                if (pBVar4 != (BRICKPlayer_o *)0x0) {
                  if ((pBVar4->fields).isTakeCom != false) {
                    pRVar1 = (__this->fields).UIPanel;
                    if (pRVar1 == (RZBrickUIPanel_o *)0x0) goto LAB_180866f1d;
                    RZBrickUIPanel__ShowIndexBrickLight
                              (pRVar1,0,(pBVar4->fields).nowState,(MethodInfo *)0x0);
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
LAB_180866f1d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$GetBrickPoolCfg @ 180866f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BrickPoolCfg_o * BrickGameManager__GetBrickPoolCfg(BrickGameManager_o *__this,MethodInfo *method)

{
  BrickData_o *__this_00;
  BrickPoolCfg_o *pBVar1;
  
  __this_00 = BrickGameManager__get_Data(__this,(MethodInfo *)0x0);
  if (__this_00 == (BrickData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pBVar1 = BrickData__GetRandomBrickCom(__this_00,(MethodInfo *)0x0);
  return pBVar1;
}


// ==== BrickGameManager$$DelayStart @ 180866fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__DelayStart(BrickGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  UnityEngine_Light_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_SceneManager_o *pFVar6;
  UnityEngine_Light_o *pUVar7;
  FMColor_o *pFVar8;
  FrameWork_CameraManager_o *pFVar9;
  FMColor_o *pFVar10;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar11;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar12;
  BRICKGameEndAnimator_o *__this_01;
  BRICKTakeCtrl_o *pBVar13;
  BrickGameManager_o *pBVar14;
  BIKUIFollow_array *pBVar15;
  FrameWork_PlayerManager_o *__this_02;
  BRICKPlayer_o *pBVar16;
  System_Collections_Generic_List_BrickAnimator__o *pSVar17;
  undefined8 *puVar18;
  int32_t iVar19;
  code *pcVar20;
  RZBrickUIPanel_o *pRVar21;
  longlong lVar22;
  longlong *plVar23;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  System_String_o *pSVar24;
  DetectorsInst_o *pDVar25;
  UnityEngine_Transform_o *pUVar26;
  SmallGame_EventAnimator_o *pSVar27;
  undefined8 uVar28;
  BRICKTakeCtrl_array *pBVar29;
  uint uVar30;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  if (DAT_1826c4aa6 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1e4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aa6 = '\x01';
  }
  pUVar4 = (__this->fields).m_light;
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar6 = (pFVar5->fields).m_SceneManager, pFVar6 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar7 = (pFVar6->fields).DirectionalLight, pUVar7 != (UnityEngine_Light_o *)0x0)) {
    if (DAT_1826cc558 == (code *)0x0) {
      pcVar20 = (code *)FUN_180117fa0("UnityEngine.Light::get_intensity()");
      if (pcVar20 == (code *)0x0) {
        uVar28 = FUN_180116240("UnityEngine.Light::get_intensity()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar28,0);
      }
      DAT_1826cc558 = pcVar20;
    }
    (*DAT_1826cc558)(pUVar7);
    if (pUVar4 != (UnityEngine_Light_o *)0x0) {
      if (DAT_1826cc108 == (code *)0x0) {
        pcVar20 = (code *)FUN_180117fa0("UnityEngine.Light::set_intensity(System.Single)");
        if (pcVar20 == (code *)0x0) {
          uVar28 = FUN_180116240("UnityEngine.Light::set_intensity(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar28,0);
        }
        DAT_1826cc108 = pcVar20;
      }
      (*DAT_1826cc108)(pUVar4);
      pFVar8 = (__this->fields).m_fmcolor;
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar9 = (pFVar5->fields).m_CameraManager, pFVar9 != (FrameWork_CameraManager_o *)0x0))
         && ((pFVar10 = (pFVar9->fields).FM, pFVar10 != (FMColor_o *)0x0 &&
             (pFVar8 != (FMColor_o *)0x0)))) {
        (pFVar8->fields).LutMode = (pFVar10->fields).LutMode;
        pFVar8 = (__this->fields).m_fmcolor;
        if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(RZInsert_TypeInfo);
        }
        if (pFVar8 != (FMColor_o *)0x0) {
          (pFVar8->fields).PaintRadius = RZInsert_TypeInfo->static_fields->PaintRadius;
          pFVar8 = (__this->fields).m_fmcolor;
          if (pFVar8 != (FMColor_o *)0x0) {
            (pFVar8->fields).PaintBlurLevel = RZInsert_TypeInfo->static_fields->PaintBlurLevel;
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
               (__this_00 = (pFVar5->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)
               ) {
              pRVar21 = (RZBrickUIPanel_o *)
                        FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (__this_00,0x34,
                                   Method_FrameWork_UIManager_GetPanel<RZBrickUIPanel>__);
              (__this->fields).UIPanel = pRVar21;
              if (pRVar21 != (RZBrickUIPanel_o *)0x0) {
                SmallBaseManager__ShowSmallWorkTool
                          ((pRVar21->fields).tooltipsObj,(__this->fields).workID,(MethodInfo *)0x0);
                pRVar21 = (__this->fields).UIPanel;
                if (((pRVar21 != (RZBrickUIPanel_o *)0x0) &&
                    (pUVar11 = (pRVar21->fields).GuideCloseBtn,
                    pUVar11 != (UnityEngine_UI_Button_o *)0x0)) &&
                   (pUVar12 = (pUVar11->fields).m_OnClick,
                   pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar12,0);
                  pRVar21 = (__this->fields).UIPanel;
                  if ((pRVar21 != (RZBrickUIPanel_o *)0x0) &&
                     (pUVar11 = (pRVar21->fields).GuideCloseBtn,
                     pUVar11 != (UnityEngine_UI_Button_o *)0x0)) {
                    pUVar12 = (pUVar11->fields).m_OnClick;
                    lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar18 = Method_BrickGameManager_ClickGuideCloseButton__;
                    *(undefined8 *)(lVar22 + 0x10) =
                         *Method_BrickGameManager_ClickGuideCloseButton__;
                    *(undefined8 **)(lVar22 + 0x28) = puVar18;
                    *(BrickGameManager_o **)(lVar22 + 0x20) = __this;
                    if (pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar12,lVar22);
                      pRVar21 = (__this->fields).UIPanel;
                      if ((pRVar21 != (RZBrickUIPanel_o *)0x0) &&
                         (pUVar11 = (pRVar21->fields).GuideCloseBtn,
                         pUVar11 != (UnityEngine_UI_Button_o *)0x0)) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar20 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar20 == (code *)0x0) {
                            uVar28 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar28,0);
                          }
                          DAT_1826cdc30 = pcVar20;
                        }
                        lVar22 = (*DAT_1826cdc30)(pUVar11);
                        if (lVar22 != 0) {
                          if (DAT_1826cac48 == (code *)0x0) {
                            pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                            if (pcVar20 == (code *)0x0) {
                              uVar28 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)"
                                                    );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar28,0);
                            }
                            DAT_1826cac48 = pcVar20;
                          }
                          lVar22 = (*DAT_1826cac48)(lVar22,0);
                          if (lVar22 != 0) {
                            plVar23 = (longlong *)
                                      UnityEngine_Component__GetComponent<Renderer>
                                                (lVar22,
                                                 Method_UnityEngine_Component_GetComponent<Text>__);
                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            if (pars != (System_Object_array *)0x0) {
                              if ((STR______2711210 != (Il2CppObject *)0x0) &&
                                 (lVar22 = FUN_18011e180(STR______2711210,
                                                         (((pars->obj).klass)->_1).element_class),
                                 lVar22 == 0)) {
                                uVar28 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar28,0);
                              }
                              if ((int)pars->max_length == 0) {
                                uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar28,0);
                              }
                              pars->m_Items[0] = STR______2711210;
                              if ((__this_03 != (LanguageTools_o *)0x0) &&
                                 (pSVar24 = LanguageTools__GetLanguage
                                                      (__this_03,pars,(MethodInfo *)0x0),
                                 plVar23 != (longlong *)0x0)) {
                                (**(code **)(*plVar23 + 0x5e0))
                                          (plVar23,pSVar24,*(undefined8 *)(*plVar23 + 0x5e8));
                                pRVar21 = (__this->fields).UIPanel;
                                if ((pRVar21 != (RZBrickUIPanel_o *)0x0) &&
                                   ((pUVar11 = (pRVar21->fields).HelpBtn,
                                    pUVar11 != (UnityEngine_UI_Button_o *)0x0 &&
                                    (pUVar12 = (pUVar11->fields).m_OnClick,
                                    pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))))
                                {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar12,0);
                                  pRVar21 = (__this->fields).UIPanel;
                                  if ((pRVar21 != (RZBrickUIPanel_o *)0x0) &&
                                     (pUVar11 = (pRVar21->fields).HelpBtn,
                                     pUVar11 != (UnityEngine_UI_Button_o *)0x0)) {
                                    pUVar12 = (pUVar11->fields).m_OnClick;
                                    lVar22 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar18 = Method_BrickGameManager_ClickHelpButton__;
                                    *(undefined8 *)(lVar22 + 0x10) =
                                         *Method_BrickGameManager_ClickHelpButton__;
                                    *(undefined8 **)(lVar22 + 0x28) = puVar18;
                                    *(BrickGameManager_o **)(lVar22 + 0x20) = __this;
                                    if (pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0
                                       ) {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar12);
                                      pRVar21 = (__this->fields).UIPanel;
                                      if ((pRVar21 != (RZBrickUIPanel_o *)0x0) &&
                                         (pUVar11 = (pRVar21->fields).HelpBtn,
                                         pUVar11 != (UnityEngine_UI_Button_o *)0x0)) {
                                        if (DAT_1826cdc30 == (code *)0x0) {
                                          pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                          if (pcVar20 == (code *)0x0) {
                                            uVar28 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar28,0);
                                          }
                                          DAT_1826cdc30 = pcVar20;
                                        }
                                        lVar22 = (*DAT_1826cdc30)(pUVar11);
                                        if (lVar22 != 0) {
                                          if (DAT_1826cabe8 == (code *)0x0) {
                                            pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                            if (pcVar20 == (code *)0x0) {
                                              uVar28 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar28,0);
                                            }
                                            DAT_1826cabe8 = pcVar20;
                                          }
                                          lVar22 = (*DAT_1826cabe8)(lVar22);
                                          if (lVar22 != 0) {
                                            if (DAT_1826cda70 == (code *)0x0) {
                                              pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                              if (pcVar20 == (code *)0x0) {
                                                uVar28 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar28,0);
                                              }
                                              DAT_1826cda70 = pcVar20;
                                            }
                                            lVar22 = (*DAT_1826cda70)(lVar22);
                                            if (lVar22 != 0) {
                                              if (DAT_1826ccce0 == (code *)0x0) {
                                                pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                if (pcVar20 == (code *)0x0) {
                                                  uVar28 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar28,0);
                                                }
                                                DAT_1826ccce0 = pcVar20;
                                              }
                                              (*DAT_1826ccce0)();
                                              (__this->fields).nowTime = 0.0;
                                              (__this->fields).taskCnt = 3;
                                              (__this->fields).achieveNumber = 0;
                                              local_48 = 0;
                                              uStack_40 = 0;
                                              local_38 = local_38 & 0xffffffff00000000;
                                              iVar19 = MemoryCheck_RandomUtils__GenerateIntKey
                                                                 ((MethodInfo *)0x0);
                                              local_48 = CONCAT44(iVar19,iVar19);
                                              pDVar25 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                                              if (pDVar25 != (DetectorsInst_o *)0x0) {
                                                uStack_40._1_7_ =
                                                     (uint7)((ulonglong)uStack_40 >> 8) & 0xffffff;
                                                local_38 = CONCAT71(local_38._1_7_,
                                                                    (pDVar25->fields).
                                                                    isCheckMemoryModify);
                                                uStack_40 = CONCAT71(uStack_40._1_7_,1);
                                                uVar28 = uStack_40;
                                                (__this->fields).money.fields.currentCryptoKey =
                                                     (undefined4)local_48;
                                                (__this->fields).money.fields.hiddenValue =
                                                     local_48._4_4_;
                                                (__this->fields).money.fields.inited = true;
                                                *(undefined3 *)
                                                 &(__this->fields).money.fields.field_0x9 =
                                                     uStack_40._1_3_;
                                                (__this->fields).money.fields.fakeValue =
                                                     uStack_40._4_4_;
                                                *(undefined4 *)
                                                 &(__this->fields).money.fields.fakeValueActive =
                                                     (undefined4)local_38;
                                                __this_01 = (__this->fields).endAnimaCtrl;
                                                uStack_40 = uVar28;
                                                if (__this_01 != (BRICKGameEndAnimator_o *)0x0) {
                                                  BRICKGameEndAnimator__Init
                                                            (__this_01,(MethodInfo *)0x0);
                                                  (__this->fields).unStop = true;
                                                  uVar30 = 0;
                                                  pBVar29 = (__this->fields).BIKTkCtrls;
                                                  if (pBVar29 != (BRICKTakeCtrl_array *)0x0) {
                                                    while ((int)uVar30 < (int)pBVar29->max_length) {
                                                      if (pBVar29 == (BRICKTakeCtrl_array *)0x0)
                                                      goto LAB_180867a09;
                                                      if ((uint)pBVar29->max_length <= uVar30) {
                                                        uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar28,0);
                                                      }
                                                      pBVar13 = pBVar29->m_Items[(int)uVar30];
                                                      if (pBVar13 == (BRICKTakeCtrl_o *)0x0)
                                                      goto LAB_180867a09;
                                                      if (DAT_1826c5660 == '\0') {
                                                        local_48 = 0;
                                                        uStack_40 = 0;
                                                        local_38 = 0;
                                                        FUN_18011c660(*(undefined4 *)
                                                                       ((longlong)
                                                                        *(int *)(DAT_1826bf4b8 +
                                                                                0xb8) + 0xb1a0 +
                                                                       DAT_1826bf490),
                                                                      *(undefined4 *)
                                                                       ((longlong)
                                                                        *(int *)(DAT_1826bf4b8 +
                                                                                0xb8) + 0xb1a4 +
                                                                       DAT_1826bf490));
                                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                  (0);
                                                        DAT_1826c5660 = '\x01';
                                                      }
                                                      pBVar14 = BrickGameManager_TypeInfo->
                                                                static_fields->SP;
                                                      if (pBVar14 == (BrickGameManager_o *)0x0)
                                                      goto LAB_180867a09;
                                                      pRVar21 = (pBVar14->fields).UIPanel;
                                                      uVar2 = (pBVar13->fields).brickState;
                                                      if (DAT_1826cdc30 == (code *)0x0) {
                                                        pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar28 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar28,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar20;
                                                  }
                                                  pUVar26 = (UnityEngine_Transform_o *)
                                                            (*DAT_1826cdc30)(pBVar13);
                                                  if ((pRVar21 == (RZBrickUIPanel_o *)0x0) ||
                                                     (pBVar15 = (pRVar21->fields).BIKSFollows,
                                                     pBVar15 == (BIKUIFollow_array *)0x0))
                                                  goto LAB_180867a09;
                                                  if ((uint)pBVar15->max_length <= uVar2) {
                                                    uVar28 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar28,0);
                                                  }
                                                  if (pBVar15->m_Items[(int)uVar2] ==
                                                      (BIKUIFollow_o *)0x0) goto LAB_180867a09;
                                                  BIKUIFollow__Init(pBVar15->m_Items[(int)uVar2],
                                                                    pUVar26,(MethodInfo *)0x0);
                                                  uVar30 = uVar30 + 1;
                                                  pBVar29 = (__this->fields).BIKTkCtrls;
                                                  if (pBVar29 == (BRICKTakeCtrl_array *)0x0)
                                                  goto LAB_180867a09;
                                                  }
                                                  pFVar5 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                                                     (__this_02 = (pFVar5->fields).m_PlayerManager,
                                                     __this_02 != (FrameWork_PlayerManager_o *)0x0))
                                                  {
                                                    iVar19 = 
                                                  FrameWork_PlayerManager__get_physiqueLevel
                                                            (__this_02,(MethodInfo *)0x0);
                                                  pBVar16 = (__this->fields).player;
                                                  if (pBVar16 != (BRICKPlayer_o *)0x0) {
                                                    BRICKPlayer__InitPlayerCtrl
                                                              (pBVar16,(float)iVar19 * DAT_182365cb8
                                                                       + DAT_182365e84,
                                                               (MethodInfo *)0x0);
                                                    pRVar21 = (__this->fields).UIPanel;
                                                    if (((pRVar21 != (RZBrickUIPanel_o *)0x0) &&
                                                        (pUVar11 = (pRVar21->fields).CloseBtn,
                                                        pUVar11 != (UnityEngine_UI_Button_o *)0x0))
                                                       && (pUVar12 = (pUVar11->fields).m_OnClick,
                                                          pUVar12 !=
                                                          (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar12,0);
                                                  pRVar21 = (__this->fields).UIPanel;
                                                  if ((pRVar21 != (RZBrickUIPanel_o *)0x0) &&
                                                     (pUVar11 = (pRVar21->fields).CloseBtn,
                                                     pUVar11 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar12 = (pUVar11->fields).m_OnClick;
                                                    lVar22 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar18 = 
                                                  Method_BrickGameManager_ClickQuitButton__;
                                                  *(undefined8 *)(lVar22 + 0x10) =
                                                       *Method_BrickGameManager_ClickQuitButton__;
                                                  *(undefined8 **)(lVar22 + 0x28) = puVar18;
                                                  *(BrickGameManager_o **)(lVar22 + 0x20) = __this;
                                                  if (pUVar12 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar12,lVar22);
                                                    pRVar21 = (__this->fields).UIPanel;
                                                    if ((pRVar21 != (RZBrickUIPanel_o *)0x0) &&
                                                       (pUVar11 = (pRVar21->fields).CloseBtn,
                                                       pUVar11 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar28 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar28,0);
                                                  }
                                                  DAT_1826cda70 = pcVar20;
                                                  }
                                                  lVar22 = (*DAT_1826cda70)(pUVar11);
                                                  if (lVar22 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar28 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar28,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar20;
                                                  }
                                                  (*DAT_1826ccce0)(lVar22,0);
                                                  (__this->fields).isEsc = true;
                                                  pRVar21 = (__this->fields).UIPanel;
                                                  pBVar16 = (__this->fields).player;
                                                  if (pBVar16 != (BRICKPlayer_o *)0x0) {
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar28 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar28,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar20;
                                                  }
                                                  pUVar26 = (UnityEngine_Transform_o *)
                                                            (*DAT_1826cdc30)(pBVar16);
                                                  if (pRVar21 != (RZBrickUIPanel_o *)0x0) {
                                                    RZBrickUIPanel__ShowPlayerUIFollowInit
                                                              (pRVar21,pUVar26,(MethodInfo *)0x0);
                                                    pRVar21 = (__this->fields).UIPanel;
                                                    if (pRVar21 != (RZBrickUIPanel_o *)0x0) {
                                                      RZBrickUIPanel__SetLeftText
                                                                (pRVar21,iVar19,(MethodInfo *)0x0);
                                                      pRVar21 = (__this->fields).UIPanel;
                                                      if (pRVar21 != (RZBrickUIPanel_o *)0x0) {
                                                        RZBrickUIPanel__ShowTask
                                                                  (pRVar21,(__this->fields).
                                                                           achieveNumber,
                                                                   (MethodInfo *)0x0);
                                                        pSVar27 = SmallGame_EventAnimator__get_SP
                                                                            ((MethodInfo *)0x0);
                                                        if (pSVar27 !=
                                                            (SmallGame_EventAnimator_o *)0x0) {
                                                          if (DAT_1826c349e == '\0') {
                                                            local_48 = 0;
                                                            uStack_40 = 0;
                                                            local_38 = 0;
                                                            FUN_18011c660(*(undefined4 *)
                                                                           ((longlong)
                                                                            *(int *)(DAT_1826bf4b8 +
                                                                                    0xb8) + 0x21348
                                                                           + DAT_1826bf490),
                                                                          *(undefined4 *)
                                                                           ((longlong)
                                                                            *(int *)(DAT_1826bf4b8 +
                                                                                    0xb8) + 0x2134c
                                                                           + DAT_1826bf490),
                                                                          &local_48);
                                                            (*(code *)
                                                  PTR_thunk_FUN_18024c54c_182518d50)(0);
                                                  DAT_1826c349e = '\x01';
                                                  }
                                                  pSVar17 = (pSVar27->fields).animators;
                                                  if (pSVar17 !=
                                                      (
                                                  System_Collections_Generic_List_BrickAnimator__o *
                                                  )0x0) {
                                                    iVar3 = (pSVar17->fields)._size;
                                                    if (0 < iVar3) {
                                                      System_Array__Clear((pSVar17->fields)._items,0
                                                                          ,iVar3,0);
                                                      (pSVar17->fields)._size = 0;
                                                    }
                                                    piVar1 = &(pSVar17->fields)._version;
                                                    *piVar1 = *piVar1 + 1;
                                                    BrickGameManager__InitData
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
LAB_180867a09:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$ClickHelpButton @ 180867b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__ClickHelpButton(BrickGameManager_o *__this,MethodInfo *method)

{
  RZBrickUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  BRICKPlayer_o *__this_00;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  float fVar10;
  
  if (DAT_1826c4acf == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4acf = '\x01';
  }
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZBrickUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar2);
    if (lVar6 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar6 = (*DAT_1826cac48)(lVar6,0);
      if (lVar6 != 0) {
        plVar7 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR______2711000 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR______2711000,(((pars->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pars->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pars->m_Items[0] = STR______2711000;
          if ((__this_01 != (LanguageTools_o *)0x0) &&
             (pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
             plVar7 != (longlong *)0x0)) {
            (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x5e8));
            pRVar1 = (__this->fields).UIPanel;
            if ((pRVar1 != (RZBrickUIPanel_o *)0x0) &&
               (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0))
            {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar6 = (*DAT_1826cdc30)(pUVar2);
              if (lVar6 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cabe8 = pcVar5;
                }
                lVar6 = (*DAT_1826cabe8)(lVar6);
                if (lVar6 != 0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cda70)(lVar6);
                  if (lVar6 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826ccce0 = pcVar5;
                    }
                    (*DAT_1826ccce0)(lVar6);
                    if (DAT_1826cb258 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                      if (pcVar5 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cb258 = pcVar5;
                    }
                    fVar10 = (float)(*DAT_1826cb258)();
                    (__this->fields).newTime = fVar10;
                    __this_00 = (__this->fields).player;
                    if (__this_00 != (BRICKPlayer_o *)0x0) {
                      BRICKPlayer__OnTimeOver(__this_00,(MethodInfo *)0x0);
                      pRVar1 = (__this->fields).UIPanel;
                      if (pRVar1 != (RZBrickUIPanel_o *)0x0) {
                        RZBrickUIPanel__OnStop(pRVar1,(MethodInfo *)0x0);
                        BrickGameManager__AudioStop(__this,(MethodInfo *)0x0);
                        (__this->fields).enable = false;
                        pRVar1 = (__this->fields).UIPanel;
                        if (((pRVar1 != (RZBrickUIPanel_o *)0x0) &&
                            (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                            pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
                           (pUVar3 = (pUVar2->fields).m_OnClick,
                           pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                          pRVar1 = (__this->fields).UIPanel;
                          if ((pRVar1 != (RZBrickUIPanel_o *)0x0) &&
                             (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                             pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
                            pUVar3 = (pUVar2->fields).m_OnClick;
                            lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar4 = Method_BrickGameManager_ClickHelpGuideCloseButtn__;
                            *(undefined8 *)(lVar6 + 0x10) =
                                 *Method_BrickGameManager_ClickHelpGuideCloseButtn__;
                            *(undefined8 **)(lVar6 + 0x28) = puVar4;
                            *(BrickGameManager_o **)(lVar6 + 0x20) = __this;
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


// ==== BrickGameManager$$ClickGuideCloseButton @ 180867fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__ClickGuideCloseButton(BrickGameManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  RZBrickUIPanel_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  System_Object_array *objs;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  System_Collections_Generic_List_Transform__o *pSVar10;
  longlong lVar11;
  uint uVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4ac2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1c4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ac2 = '\x01';
  }
  pFVar1 = (__this->fields).m_fmcolor;
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).PaintRadius = 0;
    pFVar1 = (__this->fields).m_fmcolor;
    if (pFVar1 != (FMColor_o *)0x0) {
      (pFVar1->fields).PaintBlurLevel = 0;
      pRVar2 = (__this->fields).UIPanel;
      if (pRVar2 != (RZBrickUIPanel_o *)0x0) {
        if (DAT_1826d5a91 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6b0 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b6b4 + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d5a91 = '\x01';
        }
        uVar12 = 0;
        pSVar10 = (pRVar2->fields).StartTrans;
        if (pSVar10 != (System_Collections_Generic_List_Transform__o *)0x0) {
          lVar11 = 0x20;
          do {
            if ((pSVar10->fields)._size <= (int)uVar12) {
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                __this_00 = (pFVar3->fields).m_UIManager;
                objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                pIVar8 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar5 = Method_BrickGameManager_GameStart__;
                pIVar8[1].klass = (Il2CppClass *)*Method_BrickGameManager_GameStart__;
                pIVar8[2].monitor = puVar5;
                pIVar8[2].klass = (Il2CppClass *)__this;
                if (objs != (System_Object_array *)0x0) {
                  lVar11 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class);
                  if (lVar11 == 0) {
                    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  if ((int)objs->max_length == 0) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  objs->m_Items[0] = pIVar8;
                  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                    FrameWork_UIManager__ShowTopUI(__this_00,0x50,true,objs,(MethodInfo *)0x0);
                    pRVar2 = (__this->fields).UIPanel;
                    if ((pRVar2 != (RZBrickUIPanel_o *)0x0) &&
                       (pUVar4 = (pRVar2->fields).GuideCloseBtn,
                       pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar6 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826cdc30 = pcVar6;
                      }
                      lVar11 = (*DAT_1826cdc30)(pUVar4);
                      if (lVar11 != 0) {
                        if (DAT_1826cabe8 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                          if (pcVar6 == (code *)0x0) {
                            uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826cabe8 = pcVar6;
                        }
                        lVar11 = (*DAT_1826cabe8)(lVar11);
                        if (lVar11 != 0) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()"
                                                          );
                            if (pcVar6 == (code *)0x0) {
                              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar9,0);
                            }
                            DAT_1826cda70 = pcVar6;
                          }
                          lVar11 = (*DAT_1826cda70)(lVar11);
                          if (lVar11 != 0) {
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar6 == (code *)0x0) {
                                uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar9,0);
                              }
                              DAT_1826ccce0 = pcVar6;
                            }
                    /* WARNING: Could not recover jumptable at 0x000180868363. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*DAT_1826ccce0)(lVar11,0);
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
              break;
            }
            if (pSVar10 == (System_Collections_Generic_List_Transform__o *)0x0) break;
            if ((uint)(pSVar10->fields)._size <= uVar12) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar7 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar11 + -0x20);
            if (lVar7 == 0) break;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cda70 = pcVar6;
            }
            lVar7 = (*DAT_1826cda70)(lVar7);
            if (lVar7 == 0) break;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826ccce0 = pcVar6;
            }
            (*DAT_1826ccce0)(lVar7,1);
            uVar12 = uVar12 + 1;
            lVar11 = lVar11 + 8;
            pSVar10 = (pRVar2->fields).StartTrans;
          } while (pSVar10 != (System_Collections_Generic_List_Transform__o *)0x0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$ClickHelpGuideCloseButtn @ 180868420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__ClickHelpGuideCloseButtn(BrickGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  RZBrickUIPanel_o *pRVar2;
  UnityEngine_UI_Button_o *pUVar3;
  BRICKPlayer_o *__this_00;
  UnityEngine_Animator_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  
  pRVar2 = (__this->fields).UIPanel;
  if ((pRVar2 != (RZBrickUIPanel_o *)0x0) &&
     (pUVar3 = (pRVar2->fields).GuideCloseBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar3);
    if (lVar6 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cabe8 = pcVar5;
      }
      lVar6 = (*DAT_1826cabe8)(lVar6);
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
          (*DAT_1826ccce0)(lVar6);
          __this_00 = (__this->fields).player;
          (__this->fields).unStop = true;
          (__this->fields).isEsc = false;
          if (__this_00 != (BRICKPlayer_o *)0x0) {
            BRICKPlayer__OnContinue(__this_00,(MethodInfo *)0x0);
            pRVar2 = (__this->fields).UIPanel;
            if (pRVar2 != (RZBrickUIPanel_o *)0x0) {
              if ((pRVar2->fields).isStop != false) {
                pUVar4 = (pRVar2->fields).countdownAnima;
                if (pUVar4 == (UnityEngine_Animator_o *)0x0) goto LAB_180868616;
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cdea0 = pcVar5;
                }
                (*DAT_1826cdea0)(pUVar4);
                (pRVar2->fields).isStop = false;
              }
              BrickGameManager__AudioContinue(__this,(MethodInfo *)0x0);
              fVar1 = (__this->fields).nowTime;
              if (DAT_1826cb258 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cb258 = pcVar5;
              }
              fVar8 = (float)(*DAT_1826cb258)();
              (__this->fields).enable = true;
              (__this->fields).nowTime = (fVar8 - (__this->fields).newTime) + fVar1;
              return;
            }
          }
        }
      }
    }
  }
LAB_180868616:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$GameStart @ 1808686b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__GameStart(BrickGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_TaskManager_o *pFVar3;
  System_Collections_Generic_List_string__o *pSVar4;
  RZBrickUIPanel_o *pRVar5;
  UnityEngine_UI_Button_o *pUVar6;
  char cVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  float fVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ae6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ae6 = '\x01';
  }
  pUVar1 = (__this->fields).audioCtrl;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar9 = (*DAT_1826cda70)(pUVar1);
    if (lVar9 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar8;
      }
      (*DAT_1826ccce0)(lVar9,1);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_TaskManager, pFVar3 != (FrameWork_TaskManager_o *)0x0)) &&
         (pSVar4 = (pFVar3->fields).holdtasklist,
         pSVar4 != (System_Collections_Generic_List_string__o *)0x0)) {
        cVar7 = System_Collections_Generic_List<Node>__Contains
                          (pSVar4,STR_100_2704010,
                           Method_System_Collections_Generic_List<string>_Contains__);
        pRVar5 = (__this->fields).UIPanel;
        if (cVar7 == '\0') {
          if ((pRVar5 == (RZBrickUIPanel_o *)0x0) ||
             (pUVar6 = (pRVar5->fields).CloseBtn, pUVar6 == (UnityEngine_UI_Button_o *)0x0))
          goto LAB_180868a40;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cda70 = pcVar8;
          }
          lVar9 = (*DAT_1826cda70)(pUVar6);
          if (lVar9 == 0) goto LAB_180868a40;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ccce0 = pcVar8;
          }
          (*DAT_1826ccce0)(lVar9,1);
          (__this->fields).isEsc = false;
        }
        else {
          if ((pRVar5 == (RZBrickUIPanel_o *)0x0) ||
             (pUVar6 = (pRVar5->fields).CloseBtn, pUVar6 == (UnityEngine_UI_Button_o *)0x0))
          goto LAB_180868a40;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cda70 = pcVar8;
          }
          lVar9 = (*DAT_1826cda70)(pUVar6);
          if (lVar9 == 0) goto LAB_180868a40;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ccce0 = pcVar8;
          }
          (*DAT_1826ccce0)(lVar9,0);
        }
        pRVar5 = (__this->fields).UIPanel;
        if ((pRVar5 != (RZBrickUIPanel_o *)0x0) &&
           (pUVar6 = (pRVar5->fields).HelpBtn, pUVar6 != (UnityEngine_UI_Button_o *)0x0)) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdc30 = pcVar8;
          }
          lVar9 = (*DAT_1826cdc30)(pUVar6);
          if (lVar9 != 0) {
            if (DAT_1826cabe8 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
              if (pcVar8 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cabe8 = pcVar8;
            }
            lVar9 = (*DAT_1826cabe8)(lVar9);
            if (lVar9 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cda70 = pcVar8;
              }
              lVar9 = (*DAT_1826cda70)(lVar9);
              if (lVar9 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826ccce0 = pcVar8;
                }
                (*DAT_1826ccce0)(lVar9,1);
                if (DAT_1826cb258 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cb258 = pcVar8;
                }
                fVar11 = (float)(*DAT_1826cb258)();
                (__this->fields).startTime = fVar11;
                (__this->fields).enable = true;
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_180868a40:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$ClickQuitButton @ 180868b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__ClickQuitButton(BrickGameManager_o *__this,MethodInfo *method)

{
  BRICKPlayer_o *__this_00;
  RZBrickUIPanel_o *__this_01;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_02;
  undefined8 *puVar2;
  code *pcVar3;
  System_Object_array *objs;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  float fVar8;
  
  if (DAT_1826c4ac8 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1d0 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ac8 = '\x01';
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar3 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb258 = pcVar3;
  }
  fVar8 = (float)(*DAT_1826cb258)();
  (__this->fields).newTime = fVar8;
  __this_00 = (__this->fields).player;
  if (__this_00 != (BRICKPlayer_o *)0x0) {
    BRICKPlayer__OnTimeOver(__this_00,(MethodInfo *)0x0);
    __this_01 = (__this->fields).UIPanel;
    if (__this_01 != (RZBrickUIPanel_o *)0x0) {
      RZBrickUIPanel__OnStop(__this_01,(MethodInfo *)0x0);
      BrickGameManager__AudioStop(__this,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_02 = (pFVar1->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR__________________270fa80 != (Il2CppObject *)0x0) &&
             (lVar4 = FUN_18011e180(STR__________________270fa80,
                                    (((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)pars->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pars->m_Items[0] = STR__________________270fa80;
          if ((__this_03 != (LanguageTools_o *)0x0) &&
             (pSVar5 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar5 != (System_String_o *)0x0) &&
               (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0))
            {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if ((int)objs->max_length == 0) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar5;
            pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar2 = Method_BrickGameManager_ClickQuitBtn__;
            pIVar6[1].klass = (Il2CppClass *)*Method_BrickGameManager_ClickQuitBtn__;
            pIVar6[2].monitor = puVar2;
            pIVar6[2].klass = (Il2CppClass *)__this;
            lVar4 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
            if (lVar4 == 0) {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if ((uint)objs->max_length < 2) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            objs->m_Items[1] = pIVar6;
            pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar2 = Method_BrickGameManager_GameContinue__;
            pIVar6[1].klass = (Il2CppClass *)*Method_BrickGameManager_GameContinue__;
            pIVar6[2].monitor = puVar2;
            pIVar6[2].klass = (Il2CppClass *)__this;
            lVar4 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
            if (lVar4 == 0) {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if ((uint)objs->max_length < 3) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            objs->m_Items[2] = pIVar6;
            if (__this_02 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_02,0xc,false,objs,(MethodInfo *)0x0);
              (__this->fields).enable = false;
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


// ==== BrickGameManager$$AudioStop @ 180868e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__AudioStop(BrickGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a7b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a7b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToPause(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== BrickGameManager$$AudioContinue @ 180868f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__AudioContinue(BrickGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4aef == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aef = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== BrickGameManager$$ClickQuitBtn @ 180868fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__ClickQuitBtn(BrickGameManager_o *__this,MethodInfo *method)

{
  BrickGameManager__GameOver(__this,false,1,(MethodInfo *)0x0);
  return;
}


// ==== BrickGameManager$$GameContinue @ 180868fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__GameContinue(BrickGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  BRICKPlayer_o *__this_00;
  RZBrickUIPanel_o *pRVar2;
  UnityEngine_Animator_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  
  (__this->fields).unStop = true;
  (__this->fields).isEsc = false;
  __this_00 = (__this->fields).player;
  if (__this_00 != (BRICKPlayer_o *)0x0) {
    BRICKPlayer__OnContinue(__this_00,(MethodInfo *)0x0);
    pRVar2 = (__this->fields).UIPanel;
    if (pRVar2 != (RZBrickUIPanel_o *)0x0) {
      if ((pRVar2->fields).isStop != false) {
        pUVar3 = (pRVar2->fields).countdownAnima;
        if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto LAB_1808690ab;
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(pUVar3);
        (pRVar2->fields).isStop = false;
      }
      BrickGameManager__AudioContinue(__this,(MethodInfo *)0x0);
      fVar1 = (__this->fields).nowTime;
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb258 = pcVar4;
      }
      fVar6 = (float)(*DAT_1826cb258)();
      (__this->fields).enable = true;
      (__this->fields).nowTime = (fVar6 - (__this->fields).newTime) + fVar1;
      return;
    }
  }
LAB_1808690ab:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$OnContinue @ 1808690e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__OnContinue(BrickGameManager_o *__this,MethodInfo *method)

{
  BRICKPlayer_o *__this_00;
  
  __this_00 = (__this->fields).player;
  if (__this_00 == (BRICKPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  BRICKPlayer__OnContinue(__this_00,(MethodInfo *)0x0);
  BrickGameManager__AudioContinue(__this,(MethodInfo *)0x0);
  return;
}


// ==== BrickGameManager$$Update @ 180869120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__Update(BrickGameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  if ((__this->fields).enable != false) {
    if ((__this->fields).isEsc == false) {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826d4a60 = pcVar2;
      }
      cVar1 = (*DAT_1826d4a60)(0x1b);
      if (cVar1 != '\0') {
        (__this->fields).isEsc = true;
        BrickGameManager__ClickQuitButton(__this,(MethodInfo *)0x0);
      }
    }
    fVar4 = BrickGameManager__get_NowTime(__this,(MethodInfo *)0x0);
    if (fVar4 <= 0.0) {
      BrickGameManager__SceneStop(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== BrickGameManager$$Loading @ 1808691c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__Loading(BrickGameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  if ((__this->fields).isEsc == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a60 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a60)(0x1b);
    if (cVar1 != '\0') {
      (__this->fields).isEsc = true;
      BrickGameManager__ClickQuitButton(__this,(MethodInfo *)0x0);
    }
  }
  fVar4 = BrickGameManager__get_NowTime(__this,(MethodInfo *)0x0);
  if (fVar4 <= 0.0) {
    BrickGameManager__SceneStop(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== BrickGameManager$$SceneStop @ 180869250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__SceneStop(BrickGameManager_o *__this,MethodInfo *method)

{
  RZBrickUIPanel_o *pRVar1;
  UnityEngine_Animator_o *pUVar2;
  BRICKPlayer_o *__this_00;
  UnityEngine_UI_Button_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *pFVar5;
  UnityEngine_AudioSource_o *pUVar6;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar7;
  code *pcVar8;
  longlong lVar9;
  Il2CppObject *pIVar10;
  LanguageTools_o *__this_02;
  System_Object_array *pSVar11;
  Il2CppObject *pIVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  int32_t local_res8 [2];
  
  if (DAT_1826c4ab1 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd218 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd21c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ab1 = '\x01';
  }
  (__this->fields).enable = false;
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZBrickUIPanel_o *)0x0) {
    if (DAT_1826d5ad8 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b638 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b63c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d5ad8 = '\x01';
    }
    if ((pRVar1->fields).countdownAnima != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play();
      pUVar2 = (pRVar1->fields).countdownAnima;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar8 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cdea0 = pcVar8;
        }
        (*DAT_1826cdea0)(pUVar2);
        __this_00 = (__this->fields).player;
        if (__this_00 != (BRICKPlayer_o *)0x0) {
          BRICKPlayer__OnTimeOver(__this_00,(MethodInfo *)0x0);
          pRVar1 = (__this->fields).UIPanel;
          if ((pRVar1 != (RZBrickUIPanel_o *)0x0) &&
             (pUVar3 = (pRVar1->fields).CloseBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar8 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cda70 = pcVar8;
            }
            lVar9 = (*DAT_1826cda70)(pUVar3);
            if (lVar9 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar8 == (code *)0x0) {
                  uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826ccce0 = pcVar8;
              }
              (*DAT_1826ccce0)(lVar9);
              BrickGameManager__AudioStop(__this,(MethodInfo *)0x0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar5 = (pFVar4->fields).m_AudioManager,
                  pFVar5 != (FrameWork_AudioManager_o *)0x0)) &&
                 (pUVar6 = (pFVar5->fields).npccontentSource,
                 pUVar6 != (UnityEngine_AudioSource_o *)0x0)) {
                if (DAT_1826d4280 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Stop(System.Boolean)");
                  if (pcVar8 == (code *)0x0) {
                    uVar14 = FUN_180116240("UnityEngine.AudioSource::Stop(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826d4280 = pcVar8;
                }
                (*DAT_1826d4280)(pUVar6,1);
                pIVar10 = (Il2CppObject *)
                          FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
                System_Collections_Generic_List<npcBriefConfig>___ctor
                          (pIVar10,Method_System_Collections_Generic_List<string>__ctor__);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                if (pSVar11 != (System_Object_array *)0x0) {
                  if ((STR_________0___270b338 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(STR_________0___270b338,
                                            (((pSVar11->obj).klass)->_1).element_class), lVar9 == 0)
                     ) {
                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  if ((int)pSVar11->max_length == 0) {
                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  pSVar11->m_Items[0] = STR_________0___270b338;
                  local_res8[0] = (__this->fields).achieveNumber;
                  pIVar12 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                  if ((pIVar12 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(pIVar12,(((pSVar11->obj).klass)->_1).element_class),
                     lVar9 == 0)) {
                    uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  if ((uint)pSVar11->max_length < 2) {
                    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar14,0);
                  }
                  pSVar11->m_Items[1] = pIVar12;
                  if ((__this_02 != (LanguageTools_o *)0x0) &&
                     (pSVar13 = LanguageTools__GetLanguage(__this_02,pSVar11,(MethodInfo *)0x0),
                     pIVar10 != (Il2CppObject *)0x0)) {
                    System_Collections_Generic_List<lossItemInfo>__Add
                              (pIVar10,pSVar13,Method_System_Collections_Generic_List<string>_Add__)
                    ;
                    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                      __this_01 = (pFVar4->fields).m_UIManager;
                      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                      if (pSVar11 != (System_Object_array *)0x0) {
                        lVar9 = FUN_18011e180(pIVar10,(((pSVar11->obj).klass)->_1).element_class);
                        if (lVar9 == 0) {
                          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if ((int)pSVar11->max_length == 0) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        pSVar11->m_Items[0] = pIVar10;
                        pIVar10 = (Il2CppObject *)
                                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar7 = Method_BrickGameManager_End__;
                        pIVar10[1].klass = (Il2CppClass *)*Method_BrickGameManager_End__;
                        pIVar10[2].monitor = puVar7;
                        pIVar10[2].klass = (Il2CppClass *)__this;
                        lVar9 = FUN_18011e180(pIVar10,(((pSVar11->obj).klass)->_1).element_class);
                        if (lVar9 == 0) {
                          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        if ((uint)pSVar11->max_length < 2) {
                          uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar14,0);
                        }
                        pSVar11->m_Items[1] = pIVar10;
                        if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                          FrameWork_UIManager__ShowTopUI
                                    (__this_01,0x49,true,pSVar11,(MethodInfo *)0x0);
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


// ==== BrickGameManager$$End @ 180869780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__End(BrickGameManager_o *__this,MethodInfo *method)

{
  BrickGameManager__DelayShowGameOver(__this,true,(MethodInfo *)0x0);
  return;
}


// ==== BrickGameManager$$DelayShowGameOver @ 180869790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__DelayShowGameOver(BrickGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  char cVar4;
  Il2CppObject *pIVar5;
  System_Object_array *objs;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  bool isWin_00;
  int32_t _overTips;
  undefined1 local_res10 [8];
  
  if (DAT_1826c4ac3 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ac3 = '\x01';
  }
  if ((isWin) && ((__this->fields).taskCnt <= (__this->fields).achieveNumber)) {
    _overTips = 0;
    isWin_00 = true;
LAB_180869820:
    BrickGameManager__GameOver(__this,isWin_00,_overTips,(MethodInfo *)0x0);
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     ((pFVar2 = (pFVar1->fields).m_TaskManager, pFVar2 != (FrameWork_TaskManager_o *)0x0 &&
      ((pFVar2->fields).holdtasklist != (System_Collections_Generic_List_string__o *)0x0)))) {
    cVar4 = System_Collections_Generic_List<Node>__Contains();
    if (cVar4 == '\0') {
      isWin_00 = false;
      _overTips = 2;
      goto LAB_180869820;
    }
    pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_BrickGameManager_<DelayShowGameOver>b__63_0__;
    pIVar5[1].klass = (Il2CppClass *)*Method_BrickGameManager_<DelayShowGameOver>b__63_0__;
    pIVar5[2].monitor = puVar3;
    pIVar5[2].klass = (Il2CppClass *)__this;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,5);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar7 != (System_Object_array *)0x0) {
        if ((STR___________________270b450 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(STR___________________270b450,
                                  (((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar7->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar7->m_Items[0] = STR___________________270b450;
        if ((pLVar6 != (LanguageTools_o *)0x0) &&
           (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar9 != (System_String_o *)0x0) &&
             (lVar8 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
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
          if ((STR_jjt_01_26e2cd8 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR_jjt_01_26e2cd8,(((objs->obj).klass)->_1).element_class),
             lVar8 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          objs->m_Items[1] = STR_jjt_01_26e2cd8;
          local_res10[0] = 0;
          pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((uint)objs->max_length < 3) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          objs->m_Items[2] = pIVar10;
          lVar8 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
          if (lVar8 == 0) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((uint)objs->max_length < 4) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          objs->m_Items[3] = pIVar5;
          pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar7 != (System_Object_array *)0x0) {
            if ((STR______270b270 != (Il2CppObject *)0x0) &&
               (lVar8 = FUN_18011e180(STR______270b270,(((pSVar7->obj).klass)->_1).element_class),
               lVar8 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar7->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar7->m_Items[0] = STR______270b270;
            if (pLVar6 != (LanguageTools_o *)0x0) {
              pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
              if ((pSVar9 != (System_String_o *)0x0) &&
                 (lVar8 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar8 == 0)
                 ) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((uint)objs->max_length < 5) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              objs->m_Items[4] = (Il2CppObject *)pSVar9;
              if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_00,0x44,false,objs,(MethodInfo *)0x0);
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


// ==== BrickGameManager$$GameOver @ 180869c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__GameOver
               (BrickGameManager_o *__this,bool isWin,int32_t _overTips,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  longlong *plStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  BrickGameManager_o *pBStack_60;
  uint local_58;
  int32_t iStack_54;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_1826c4ad1 == '\0') {
    local_a8 = (longlong *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd1ec + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ad1 = '\x01';
  }
  local_88 = 0;
  plStack_80 = (longlong *)0x0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  _local_58 = CONCAT44(_overTips,(uint)isWin);
  pBStack_60 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180869ce9;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180869ce9:
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_88 = CONCAT44(local_88._4_4_,0xffffffff);
  local_a8 = plVar2;
  plStack_80 = plVar2;
  FUN_180c1c150(&local_a8,&local_88,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BrickGameManager_<GameOver>d__65>__
               );
  return;
}


// ==== BrickGameManager$$ProcessDayOfFight @ 180869d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_o *
BrickGameManager__ProcessDayOfFight
          (BrickGameManager_o *__this,WorkStartConfig_o *config,MethodInfo *method)

{
  ulonglong local_38;
  ET_ETAsyncTaskMethodBuilder_o local_30;
  BrickGameManager_o *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  if (DAT_1826c4a95 == '\0') {
    local_38 = 0;
    local_30.fields.tcs = (ET_ETAsyncTaskMethodBuilder_Fields)(ET_ETTask_o *)0x0;
    local_28 = (BrickGameManager_o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd200 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd204 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c4a95 = '\x01';
  }
  local_38 = local_38 & 0xffffffff;
  local_20 = 0;
  uStack_18 = 0;
  local_28 = __this;
  local_30 = ET_ETAsyncTaskMethodBuilder__Create((MethodInfo *)0x0);
  local_38 = CONCAT44(local_38._4_4_,0xffffffff);
  FUN_180871020(&local_38);
  return local_30.fields.tcs.tcs;
}


// ==== BrickGameManager$$ReleaseSmallGame @ 180869e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__ReleaseSmallGame(BrickGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_UIManager_o *pFVar6;
  FrameWork_MessageManager_o *__this_00;
  ResTools_o *__this_01;
  code *pcVar7;
  longlong lVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  undefined1 local_res18 [8];
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c4aa0 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd208 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd20c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aa0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
       (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(pUVar5);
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
        (*DAT_1826ccce0)(lVar8,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar6 = (pFVar1->fields).m_UIManager;
          pSVar9 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          if (pFVar6 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar6,7,false,pSVar9,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_00 = (pFVar1->fields).m_MessageManager;
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res18[0] = 1;
              pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
              if (pSVar9 != (System_Object_array *)0x0) {
                if (pIVar10 != (Il2CppObject *)0x0) {
                  lVar8 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
                  if (lVar8 == 0) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                }
                if ((int)pSVar9->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar9->m_Items[0] = pIVar10;
                if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_00,0x138a,pSVar9,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar6 = (pFVar1->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)
                     ) {
                    FrameWork_UIManager__UnloadPanel(pFVar6,0x34,(MethodInfo *)0x0);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                       (__this_01 = (pFVar1->fields).m_ResTools, __this_01 != (ResTools_o *)0x0)) {
                      local_28.fields.m_InternalOp =
                           (__this->fields).SmallGamehandler.fields.m_InternalOp;
                      local_28.fields.m_Version = (__this->fields).SmallGamehandler.fields.m_Version
                      ;
                      local_28.fields._12_4_ =
                           *(undefined4 *)&(__this->fields).SmallGamehandler.fields.field_0xc;
                      ResTools__ReleaseHandler(__this_01,&local_28,(MethodInfo *)0x0);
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


// ==== BrickGameManager$$SmallOverAction @ 18086a140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__SmallOverAction(BrickGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  FrameWork_UIManager_o *__this_01;
  PlayerConf_o *pPVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  char cVar9;
  longlong lVar10;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a5e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd220 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd224 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a5e = '\x01';
  }
  BrickGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckTaskTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0 &&
        (pSVar3 = (pFVar2->fields).workStartConfigDic,
        pSVar3 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0)))) {
      lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar3,1,
                          Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_get_Item__
                         );
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (((pFVar4 = (pFVar1->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0 &&
           (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0)) &&
          (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)))) {
        if ((pPVar6->fields)._toolid == 0x138c) {
          if (lVar10 == 0) goto LAB_18086a3c9;
          FrameWork_PlayerManager__ModifyPlayerAttribute
                    (pFVar4,0xe,*(int32_t *)(lVar10 + 0x30),(MethodInfo *)0x0);
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar1->fields).m_UIManager;
          objs = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_01,7,false,objs,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar4 = (pFVar1->fields).m_PlayerManager,
                pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
               ((pPVar7 = (pFVar4->fields).PlayerConf, pPVar7 != (PlayerConf_o *)0x0 &&
                (pSVar8 = (pPVar7->fields).unlabellist,
                pSVar8 != (System_Collections_Generic_List_int__o *)0x0)))) {
              cVar9 = FUN_180002540(pSVar8,0x7d5);
              if (cVar9 == '\0') {
                if (lVar10 == 0) goto LAB_18086a3c9;
              }
              else {
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar4 = (pFVar1->fields).m_PlayerManager, lVar10 == 0)) ||
                   (pFVar4 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_18086a3c9;
                FrameWork_PlayerManager__ModifyPlayerAttribute
                          (pFVar4,0xe,*(int *)(lVar10 + 0x30) * -2,(MethodInfo *)0x0);
              }
              if (*(int32_t *)(lVar10 + 0x54) != 0) {
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar4 = (pFVar1->fields).m_PlayerManager,
                   pFVar4 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_18086a3c9;
                FrameWork_PlayerManager__ModifyPlayerAttribute
                          (pFVar4,1,*(int32_t *)(lVar10 + 0x54),(MethodInfo *)0x0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_18086a3c9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$<Start>b__35_0 @ 18086a3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__<Start>b__35_0(BrickGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ae1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd240 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd244 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ae1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        BrickGameManager__DelayStart(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager$$<DelayShowGameOver>b__63_0 @ 18086a510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__<DelayShowGameOver>b__63_0(BrickGameManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  BrickGameManager_o *local_10;
  
  if (DAT_1826c4a65 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd230 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd234 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a65 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18086a5c3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18086a5c3:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c1bca0(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BrickGameManager_<<DelayShowGameOver>b__63_0>d>__
               );
  return;
}


// ==== BrickGameManager$$<DelayShowGameOver>b__63_1 @ 18086a620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager__<DelayShowGameOver>b__63_1(BrickGameManager_o *__this,MethodInfo *method)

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
  BrickGameManager_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a70 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd238 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd23c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a70 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18086a6db;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18086a6db:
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
  FUN_180c1bd90(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BrickGameManager_<<DelayShowGameOver>b__63_1>d>__
               );
  return;
}


// ==== BrickGameManager.<>c$$.cctor @ 18086acd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<>c___cctor(MethodInfo *method)

{
  BrickGameManager___c_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a96 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53464 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a96 = '\x01';
  }
  pBVar1 = (BrickGameManager___c_o *)FUN_18011e230(BrickGameManager_<>c_TypeInfo);
  BrickGameManager_<>c_TypeInfo->static_fields->__9 = pBVar1;
  return;
}


// ==== BrickGameManager.<>c$$<GameOver>b__65_1 @ 18086ad50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<>c__<GameOver>b__65_1(BrickGameManager___c_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (DAT_1826c4af1 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b4c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4af1 = '\x01';
  }
  local_34 = 0;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18086adfb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18086adfb:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c1be80(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BrickGameManager_<>c_<<GameOver>b__65_1>d>__
               );
  return;
}


// ==== BrickGameManager.<>c$$<GameOver>b__65_3 @ 18086ae60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<>c__<GameOver>b__65_3(BrickGameManager___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  TransitionPanel_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a5f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a5f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    __this_01 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_00,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
    if (__this_01 != (TransitionPanel_o *)0x0) {
      TransitionPanel__CloseTopUI(__this_01,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager.<>c__DisplayClass38_0$$<ResetBrickOK>b__0 @ 18086b0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<>c__DisplayClass38_0__<ResetBrickOK>b__0
               (BrickGameManager___c__DisplayClass38_0_o *__this,MethodInfo *method)

{
  BrickGameManager_o *pBVar1;
  BRICKGameEndAnimator_o *__this_00;
  
  pBVar1 = (__this->fields).__4__this;
  if ((pBVar1 == (BrickGameManager_o *)0x0) ||
     (__this_00 = (pBVar1->fields).endAnimaCtrl, __this_00 == (BRICKGameEndAnimator_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  BRICKGameEndAnimator__ShowEndAnimator
            (__this_00,(__this->fields)._index,(__this->fields).action,(MethodInfo *)0x0);
  return;
}


// ==== BrickGameManager.<>c__DisplayClass65_0$$<GameOver>b__0 @ 18086b120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<>c__DisplayClass65_0__<GameOver>b__0
               (BrickGameManager___c__DisplayClass65_0_o *__this,MethodInfo *method)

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
  BrickGameManager___c__DisplayClass65_0_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a5c == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a04 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a5c = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_18086b1db;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18086b1db:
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
  FUN_180c1bf70(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BrickGameManager_<>c__DisplayClass65_0_<<GameOver>b__0>d>__
               );
  return;
}


// ==== BrickGameManager.<>c__DisplayClass65_0$$<GameOver>b__2 @ 18086b240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<>c__DisplayClass65_0__<GameOver>b__2
               (BrickGameManager___c__DisplayClass65_0_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  BrickGameManager___c__DisplayClass65_0_o *local_10;
  
  if (DAT_1826c4add == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a0c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4add = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18086b2f3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18086b2f3:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c1c060(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BrickGameManager_<>c__DisplayClass65_0_<<GameOver>b__2>d>__
               );
  return;
}


// ==== BrickGameManager.<>c__DisplayClass66_0$$<ProcessDayOfFight>b__0 @ 18086c170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<>c__DisplayClass66_0__<ProcessDayOfFight>b__0
               (BrickGameManager___c__DisplayClass66_0_o *__this,MethodInfo *method)

{
  BrickGameManager_o *pBVar1;
  NPCConf_o *pNVar2;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar3;
  NPCDialogInfo_o *pNVar4;
  DialogConf_o *pDVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_UIManager_o *pFVar7;
  intptr_t *piVar8;
  Il2CppObject *pIVar9;
  UnityEngine_Events_UnityAction_o *pUVar10;
  System_Object_array *objs;
  Il2CppObject *pIVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined4 local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4abe == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a34 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4abe = '\x01';
  }
  pBVar1 = (__this->fields).__4__this;
  if (((pBVar1 != (BrickGameManager_o *)0x0) &&
      (pNVar2 = (pBVar1->fields).PCConf, pNVar2 != (NPCConf_o *)0x0)) &&
     (pSVar3 = (pNVar2->fields).pCDialogInfos,
     pSVar3 != (System_Collections_Generic_List_NPCDialogInfo__o *)0x0)) {
    if ((pSVar3->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pNVar4 = ((pSVar3->fields)._items)->m_Items[0];
    if (pNVar4 != (NPCDialogInfo_o *)0x0) {
      pDVar5 = (pNVar4->fields).dialog;
      pIVar9 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<UnityAction>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pIVar9,Method_System_Collections_Generic_List<UnityAction>__ctor__);
      if ((__this->fields).__9__1 == (UnityEngine_Events_UnityAction_o *)0x0) {
        pUVar10 = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar8 = Method_BrickGameManager_<>c__DisplayClass66_0_<ProcessDayOfFight>b__1__;
        (pUVar10->fields).super.super.method_ptr =
             *Method_BrickGameManager_<>c__DisplayClass66_0_<ProcessDayOfFight>b__1__;
        (pUVar10->fields).super.super.method = (intptr_t)piVar8;
        (pUVar10->fields).super.super.m_target = (Il2CppObject *)__this;
        (__this->fields).__9__1 = pUVar10;
      }
      if (pIVar9 != (Il2CppObject *)0x0) {
        System_Collections_Generic_List<lossItemInfo>__Add(pIVar9);
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
          pFVar7 = (pFVar6->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
          local_res8[0] = 3;
          pIVar11 = (Il2CppObject *)FUN_18011de60(DialogOpenModel_TypeInfo,local_res8);
          if (objs != (System_Object_array *)0x0) {
            if (pIVar11 != (Il2CppObject *)0x0) {
              lVar12 = FUN_18011e180(pIVar11,(((objs->obj).klass)->_1).element_class);
              if (lVar12 == 0) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
            }
            if ((int)objs->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            objs->m_Items[0] = pIVar11;
            if (pDVar5 != (DialogConf_o *)0x0) {
              lVar12 = FUN_18011e180(pDVar5,(((objs->obj).klass)->_1).element_class);
              if (lVar12 == 0) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
            }
            if ((uint)objs->max_length < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            objs->m_Items[1] = (Il2CppObject *)pDVar5;
            pBVar1 = (__this->fields).__4__this;
            if (pBVar1 != (BrickGameManager_o *)0x0) {
              pNVar2 = (pBVar1->fields).PCConf;
              if (pNVar2 != (NPCConf_o *)0x0) {
                lVar12 = FUN_18011e180(pNVar2,(((objs->obj).klass)->_1).element_class);
                if (lVar12 == 0) {
                  uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
              }
              if ((uint)objs->max_length < 3) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              objs->m_Items[2] = (Il2CppObject *)pNVar2;
              lVar12 = FUN_18011e180(pIVar9,(((objs->obj).klass)->_1).element_class);
              if (lVar12 == 0) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              if ((uint)objs->max_length < 4) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              objs->m_Items[3] = pIVar9;
              if (pFVar7 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(pFVar7,3,false,objs,(MethodInfo *)0x0);
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar7 = (pFVar6->fields).m_UIManager, pFVar7 != (FrameWork_UIManager_o *)0x0))
                {
                  FrameWork_UIManager__UnloadPanel(pFVar7,0x34,(MethodInfo *)0x0);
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


// ==== BrickGameManager.<>c__DisplayClass66_0$$<ProcessDayOfFight>b__1 @ 18086c4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<>c__DisplayClass66_0__<ProcessDayOfFight>b__1
               (BrickGameManager___c__DisplayClass66_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar3;
  System_Object_array *objs;
  code *pcVar4;
  longlong lVar5;
  System_Action_o *pCallback;
  undefined8 uVar6;
  
  if (DAT_1826c4a77 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a77 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x18,false,objs,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).go;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cbf40 = pcVar4;
        }
        lVar5 = (*DAT_1826cbf40)(pUVar2);
        if (lVar5 != 0) {
          lVar5 = UnityEngine_Transform__Find(lVar5,STR_Canvas_2712ec8,0);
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
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                __this_01 = (pFVar1->fields).m_CoroutineManager;
                pCallback = (__this->fields).__9__2;
                if (pCallback == (System_Action_o *)0x0) {
                  pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                  piVar3 = Method_BrickGameManager_<>c__DisplayClass66_0_<ProcessDayOfFight>b__2__;
                  (pCallback->fields).super.super.method_ptr =
                       *Method_BrickGameManager_<>c__DisplayClass66_0_<ProcessDayOfFight>b__2__;
                  (pCallback->fields).super.super.method = (intptr_t)piVar3;
                  (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                  (__this->fields).__9__2 = pCallback;
                }
                if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (__this_01,DAT_1823663e8,pCallback,(MethodInfo *)0x0);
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


// ==== BrickGameManager.<>c__DisplayClass66_0$$<ProcessDayOfFight>b__2 @ 18086c6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<>c__DisplayClass66_0__<ProcessDayOfFight>b__2
               (BrickGameManager___c__DisplayClass66_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  NightEventSystem_o *__this_00;
  intptr_t *piVar3;
  UnityEngine_Events_UnityAction_o *over2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4a68 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a68 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar2->fields).nightSystem;
    over2 = (__this->fields).__9__3;
    if (over2 == (UnityEngine_Events_UnityAction_o *)0x0) {
      over2 = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar3 = Method_BrickGameManager_<>c__DisplayClass66_0_<ProcessDayOfFight>b__3__;
      (over2->fields).super.super.method_ptr =
           *Method_BrickGameManager_<>c__DisplayClass66_0_<ProcessDayOfFight>b__3__;
      (over2->fields).super.super.method = (intptr_t)piVar3;
      (over2->fields).super.super.m_target = (Il2CppObject *)__this;
      (__this->fields).__9__3 = over2;
    }
    if (__this_00 != (NightEventSystem_o *)0x0) {
      NightEventSystem__ProcessNightFunction
                (__this_00,0x2329,1,false,(UnityEngine_Events_UnityAction_o *)0x0,over2,
                 (MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BrickGameManager.<>c__DisplayClass66_0$$<ProcessDayOfFight>b__3 @ 18086c7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BrickGameManager_<>c__DisplayClass66_0__<ProcessDayOfFight>b__3
               (BrickGameManager___c__DisplayClass66_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  ResTools_o *__this_00;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c4a8a == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52a4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4a8a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_ResTools, __this_00 == (ResTools_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_28.fields.m_InternalOp = (__this->fields).handler.fields.m_InternalOp;
  local_28.fields.m_Version = (__this->fields).handler.fields.m_Version;
  local_28.fields._12_4_ = *(undefined4 *)&(__this->fields).handler.fields.field_0xc;
  ResTools__ReleaseHandler(__this_00,&local_28,(MethodInfo *)0x0);
  return;
}


