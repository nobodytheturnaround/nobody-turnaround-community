// ==== NetBarGameManager$$get_BaseWages @ 180483fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NetBarGameManager__get_BaseWages(NetBarGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = SmallBaseManager__GetBaseMoney((__this->fields).super.workID,(MethodInfo *)0x0);
  return fVar1;
}


// ==== NetBarGameManager$$Awake @ 180502700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__Awake(NetBarGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c367d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34774 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c367d = '\x01';
  }
  NetBarGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== NetBarGameManager$$OnDestroy @ 180502780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__OnDestroy(NetBarGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3712 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3712 = '\x01';
  }
  NetBarGameManager_TypeInfo->static_fields->SP = (NetBarGameManager_o *)0x0;
  return;
}


// ==== NetBarGameManager$$Start @ 180502800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__Start(NetBarGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  NetBarMainPlayer_o *pNVar2;
  UnityEngine_AudioSource_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36c8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36c8 = '\x01';
  }
  pUVar1 = (__this->fields).workRepairTrans;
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
      (*DAT_1826ccce0)(lVar6);
      pNVar2 = (__this->fields).player;
      if ((pNVar2 != (NetBarMainPlayer_o *)0x0) &&
         (pUVar3 = (pNVar2->fields).xiuliAudio, pUVar3 != (UnityEngine_AudioSource_o *)0x0)) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdea0 = pcVar5;
        }
        (*DAT_1826cdea0)(pUVar3);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
          if ((pFVar4->fields).testVersion == 0) {
            (__this->fields).super.workID = 9;
            (__this->fields).super.CurUIPanelName = 0x4e;
                    /* WARNING: Could not recover jumptable at 0x000180502975. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(__this->klass->vtable)._6_Init.methodPtr)
                      (__this,(__this->klass->vtable)._6_Init.method);
            return;
          }
          SmallBaseManager__Start((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$AddGameUI @ 1805029d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__AddGameUI(NetBarGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c364a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3475c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c364a = '\x01';
  }
  (__this->fields).timecnt = 0;
  (__this->fields).super.workID = 9;
  (__this->fields).super.CurUIPanelName = 0x4e;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_NetBarGameManager_<AddGameUI>b__6_0__;
    (act->fields).super.super.method_ptr = *Method_NetBarGameManager_<AddGameUI>b__6_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x4e,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$get_IsEnable @ 180502ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetBarGameManager__get_IsEnable(NetBarGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).enable;
}


// ==== NetBarGameManager$$SetEnable @ 180502af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__SetEnable(NetBarGameManager_o *__this,bool isTrue,MethodInfo *method)

{
  (__this->fields).enable = isTrue;
  return;
}


// ==== NetBarGameManager$$get_NowTime @ 180502b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float NetBarGameManager__get_NowTime(NetBarGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = (__this->fields).gameTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  return (fVar1 - fVar4) + (__this->fields).startTime;
}


// ==== NetBarGameManager$$Init @ 180502b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__Init(NetBarGameManager_o *__this,MethodInfo *method)

{
  NetBarGameManager__DelayStart(__this,(MethodInfo *)0x0);
  return;
}


// ==== NetBarGameManager$$GameOver @ 180502b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__GameOver(NetBarGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  BuffSystem_o *__this_00;
  PlayerDeBuffInfo_o *pPVar3;
  
  if (DAT_1826c368b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34798 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c368b = '\x01';
  }
  if ((isWin) && ((__this->fields).achieveNumber <= (__this->fields).m_add)) {
    if ((__this->fields).super.overState == 0) {
      (__this->fields).super.extrawages =
           (float)((__this->fields).m_sub * (__this->fields).subMoney +
                  (__this->fields).addMoney * (__this->fields).m_add);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (__this_00 = (pFVar2->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar3 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
      if (pPVar3 != (PlayerDeBuffInfo_o *)0x0) {
        (__this->fields).super.extrawages = (__this->fields).super.extrawages * DAT_182365ee8;
      }
    }
  }
  else {
    (__this->fields).super.overState = 2;
    if (!isWin) {
      (__this->fields).super.overState = 2;
    }
  }
  SmallBaseManager__ProcessMoney((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180502cb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_ProcessOverFun.methodPtr)
            (__this,(__this->klass->vtable)._10_ProcessOverFun.method);
  return;
}


// ==== NetBarGameManager$$SmallOverAction @ 180502cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__SmallOverAction(NetBarGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c36e7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36e7 = '\x01';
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


// ==== NetBarGameManager$$get_Score @ 180502da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t NetBarGameManager__get_Score(NetBarGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).m_sub * (__this->fields).subMoney +
         (__this->fields).m_add * (__this->fields).addMoney;
}


// ==== NetBarGameManager$$AddScore @ 180502dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__AddScore(NetBarGameManager_o *__this,MethodInfo *method)

{
  int addmoney;
  NetBarGameUIPanel_o *pNVar1;
  int iVar2;
  
  iVar2 = (__this->fields).m_add + 1;
  (__this->fields).m_add = iVar2;
  pNVar1 = (__this->fields).UIPanel;
  if (pNVar1 != (NetBarGameUIPanel_o *)0x0) {
    addmoney = (__this->fields).addMoney;
    NetBarGameUIPanel__ShowAddKPIAnima
              (pNVar1,(__this->fields).m_sub * (__this->fields).subMoney + addmoney * iVar2,addmoney
               ,(MethodInfo *)0x0);
    pNVar1 = (__this->fields).UIPanel;
    if (pNVar1 != (NetBarGameUIPanel_o *)0x0) {
      NetBarGameUIPanel__ShowTask
                (pNVar1,(__this->fields).m_add,(__this->fields).achieveNumber,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$SubScore @ 180502e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__SubScore(NetBarGameManager_o *__this,MethodInfo *method)

{
  int addmoney;
  NetBarGameUIPanel_o *__this_00;
  int iVar1;
  
  __this_00 = (__this->fields).UIPanel;
  iVar1 = (__this->fields).m_sub + 1;
  (__this->fields).m_sub = iVar1;
  if (__this_00 == (NetBarGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  addmoney = (__this->fields).subMoney;
  NetBarGameUIPanel__ShowAddKPIAnima
            (__this_00,(__this->fields).m_add * (__this->fields).addMoney + addmoney * iVar1,
             addmoney,(MethodInfo *)0x0);
  return;
}


// ==== NetBarGameManager$$DelayStart @ 180502e80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__DelayStart(NetBarGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FMColor_o *pFVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  UnityEngine_UI_Text_array *pUVar5;
  UnityEngine_UI_Text_o *pUVar6;
  UnityEngine_Camera_o *_curCamera;
  GeneralUIFollow_array *pGVar7;
  GeneralUIFollow_o *__this_02;
  UnityEngine_UI_Button_o *pUVar8;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar9;
  Il2CppClass *pIVar10;
  Il2CppClass *pIVar11;
  void *pvVar12;
  undefined8 *puVar13;
  char cVar14;
  int32_t iVar15;
  int iVar16;
  uint uVar17;
  UnityEngine_Animation_o *pUVar18;
  System_Collections_Generic_List_NetBarNpcTable__o *pSVar19;
  code *pcVar20;
  longlong lVar21;
  undefined8 uVar22;
  NetBarGameUIPanel_o *pNVar23;
  longlong *plVar24;
  LanguageTools_o *pLVar25;
  System_Object_array *pSVar26;
  Il2CppObject *pIVar27;
  System_String_o *pSVar28;
  UnityEngine_Transform_o *_canvas;
  undefined8 uVar29;
  Il2CppObject *pIVar30;
  UnityEngine_Transform_array *pUVar31;
  int iVar32;
  uint uVar33;
  float fVar34;
  float local_res8 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  System_Object_array *local_40;
  
  if (DAT_1826c3678 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34794 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3678 = '\x01';
  }
  pUVar1 = (__this->fields).workRepairTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    pUVar18 = (UnityEngine_Animation_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_Component_GetComponent<Animation>__);
    (__this->fields).workRepairAnima = pUVar18;
    pFVar2 = (__this->fields).super.fM;
    if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(RZInsert_TypeInfo);
    }
    if (pFVar2 != (FMColor_o *)0x0) {
      (pFVar2->fields).PaintRadius = RZInsert_TypeInfo->static_fields->PaintRadius;
      pFVar2 = (__this->fields).super.fM;
      if (pFVar2 != (FMColor_o *)0x0) {
        (pFVar2->fields).PaintBlurLevel = RZInsert_TypeInfo->static_fields->PaintBlurLevel;
        iVar32 = (__this->fields).addMoney;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (__this_00 = (pFVar4->fields).GetPlayerDataSystem,
              __this_00 != (PlayerDataSystem_o *)0x0)) {
          iVar15 = PlayerDataSystem__GetAbilityValue(__this_00,0x409,(MethodInfo *)0x0);
          (__this->fields).addMoney = iVar32 + iVar15 * 2;
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)
             ) {
            iVar15 = FrameWork_PlayerManager__get_agilityLevel(pFVar4,(MethodInfo *)0x0);
            (__this->fields).______ = iVar15;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar4 = (pFVar3->fields).m_PlayerManager,
               pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
              iVar15 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar4,(MethodInfo *)0x0);
              fVar34 = (DAT_182365f50 - (float)iVar15 * DAT_182365cd4) * DAT_182366380;
              (__this->fields).pmoperationTime = fVar34;
              (__this->fields).xloperationTime = fVar34;
              (__this->fields).operationTime = fVar34;
              (__this->fields).gameTime = 65.0;
              (__this->fields).stagnationzone = -1;
              pSVar19 = (System_Collections_Generic_List_NetBarNpcTable__o *)
                        FUN_18011e230(System_Collections_Generic_List<NetBarNpcTable>_TypeInfo);
              System_Collections_Generic_List<npcBriefConfig>___ctor
                        (pSVar19,Method_System_Collections_Generic_List<NetBarNpcTable>__ctor__);
              (__this->fields).npcPool = pSVar19;
              pSVar19 = (System_Collections_Generic_List_NetBarNpcTable__o *)
                        FUN_18011e230(System_Collections_Generic_List<NetBarNpcTable>_TypeInfo);
              System_Collections_Generic_List<npcBriefConfig>___ctor
                        (pSVar19,Method_System_Collections_Generic_List<NetBarNpcTable>__ctor__);
              (__this->fields).usedPool = pSVar19;
              iVar32 = 0;
              while (pUVar1 = (__this->fields).NPCTrans, pUVar1 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826ca918 == (code *)0x0) {
                  pcVar20 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                  if (pcVar20 == (code *)0x0) {
                    uVar22 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar22,0);
                  }
                  DAT_1826ca918 = pcVar20;
                }
                iVar16 = (*DAT_1826ca918)(pUVar1);
                if (iVar16 <= iVar32) {
                  (__this->fields).isCreate = false;
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                     (__this_01 = (pFVar3->fields).m_UIManager,
                     __this_01 == (FrameWork_UIManager_o *)0x0)) break;
                  pNVar23 = (NetBarGameUIPanel_o *)
                            FrameWork_UIManager__GetPanel<TransitionPanel>
                                      (__this_01,0x4e,
                                       Method_FrameWork_UIManager_GetPanel<NetBarGameUIPanel>__);
                  (__this->fields).UIPanel = pNVar23;
                  if (pNVar23 == (NetBarGameUIPanel_o *)0x0) break;
                  SmallBaseManager__ShowSmallWorkTool
                            ((pNVar23->fields).tooltipsObj,(__this->fields).super.workID,
                             (MethodInfo *)0x0);
                  pNVar23 = (__this->fields).UIPanel;
                  if (pNVar23 == (NetBarGameUIPanel_o *)0x0) break;
                  NetBarGameUIPanel__SetTrans(pNVar23,false,(MethodInfo *)0x0);
                  plVar24 = (longlong *)FUN_18010dcc0(string___TypeInfo,2);
                  if ((__this->fields).______ < 10) {
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar25 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar26 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                    if (pSVar26 == (System_Object_array *)0x0) break;
                    if ((STR________________0_______1___2711488 != (Il2CppObject *)0x0) &&
                       (lVar21 = FUN_18011e180(STR________________0_______1___2711488,
                                               (((pSVar26->obj).klass)->_1).element_class),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((int)pSVar26->max_length == 0) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar26->m_Items[0] = STR________________0_______1___2711488;
                    local_res8[0] = (float)((__this->fields).______ * 6);
                    pIVar27 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                    if ((pIVar27 != (Il2CppObject *)0x0) &&
                       (lVar21 = FUN_18011e180(pIVar27,(((pSVar26->obj).klass)->_1).element_class),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((uint)pSVar26->max_length < 2) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar26->m_Items[1] = pIVar27;
                    local_res8[0] = (float)(((__this->fields).______ + 1) * 6);
                    pIVar27 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                    if ((pIVar27 != (Il2CppObject *)0x0) &&
                       (lVar21 = FUN_18011e180(pIVar27,(((pSVar26->obj).klass)->_1).element_class),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((uint)pSVar26->max_length < 3) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar26->m_Items[2] = pIVar27;
                    if ((pLVar25 == (LanguageTools_o *)0x0) ||
                       (pSVar28 = LanguageTools__GetLanguage(pLVar25,pSVar26,(MethodInfo *)0x0),
                       plVar24 == (longlong *)0x0)) break;
                    if ((pSVar28 != (System_String_o *)0x0) &&
                       (lVar21 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar24 + 0x40)),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if (*(uint *)(plVar24 + 3) < 2) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                  }
                  else {
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar25 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar26 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                    if (pSVar26 == (System_Object_array *)0x0) break;
                    if ((STR___________________0___2710b38 != (Il2CppObject *)0x0) &&
                       (lVar21 = FUN_18011e180(STR___________________0___2710b38,
                                               (((pSVar26->obj).klass)->_1).element_class),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((int)pSVar26->max_length == 0) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar26->m_Items[0] = STR___________________0___2710b38;
                    local_res8[0] = (float)((__this->fields).______ * 6);
                    pIVar27 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                    if ((pIVar27 != (Il2CppObject *)0x0) &&
                       (lVar21 = FUN_18011e180(pIVar27,(((pSVar26->obj).klass)->_1).element_class),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((uint)pSVar26->max_length < 2) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar26->m_Items[1] = pIVar27;
                    if ((pLVar25 == (LanguageTools_o *)0x0) ||
                       (pSVar28 = LanguageTools__GetLanguage(pLVar25,pSVar26,(MethodInfo *)0x0),
                       plVar24 == (longlong *)0x0)) break;
                    if ((pSVar28 != (System_String_o *)0x0) &&
                       (lVar21 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar24 + 0x40)),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if (*(uint *)(plVar24 + 3) < 2) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                  }
                  plVar24[5] = (longlong)pSVar28;
                  if (iVar15 < 9) {
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar25 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar26 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                    if (pSVar26 == (System_Object_array *)0x0) break;
                    if ((STR_________________0_______1___2710dc0 != (Il2CppObject *)0x0) &&
                       (lVar21 = FUN_18011e180(STR_________________0_______1___2710dc0,
                                               (((pSVar26->obj).klass)->_1).element_class),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((int)pSVar26->max_length == 0) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar26->m_Items[0] = STR_________________0_______1___2710dc0;
                    local_res8[0] = (float)(iVar15 * 6);
                    pIVar27 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                    if ((pIVar27 != (Il2CppObject *)0x0) &&
                       (lVar21 = FUN_18011e180(pIVar27,(((pSVar26->obj).klass)->_1).element_class),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((uint)pSVar26->max_length < 2) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar26->m_Items[1] = pIVar27;
                    local_res8[0] = (float)(iVar15 * 6 + 6);
                    pIVar27 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                    if ((pIVar27 != (Il2CppObject *)0x0) &&
                       (lVar21 = FUN_18011e180(pIVar27,(((pSVar26->obj).klass)->_1).element_class),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((uint)pSVar26->max_length < 3) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar26->m_Items[2] = pIVar27;
                    if (pLVar25 == (LanguageTools_o *)0x0) break;
                    pSVar28 = LanguageTools__GetLanguage(pLVar25,pSVar26,(MethodInfo *)0x0);
                    if ((pSVar28 != (System_String_o *)0x0) &&
                       (lVar21 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar24 + 0x40)),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    uVar17 = *(uint *)(plVar24 + 3);
                    if (uVar17 == 0) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                  }
                  else {
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar25 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar26 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                    if (pSVar26 == (System_Object_array *)0x0) break;
                    if ((STR_________________0___2711740 != (Il2CppObject *)0x0) &&
                       (lVar21 = FUN_18011e180(STR_________________0___2711740,
                                               (((pSVar26->obj).klass)->_1).element_class),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((int)pSVar26->max_length == 0) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar26->m_Items[0] = STR_________________0___2711740;
                    local_res8[0] = (float)(iVar15 * 6);
                    pIVar27 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                    if ((pIVar27 != (Il2CppObject *)0x0) &&
                       (lVar21 = FUN_18011e180(pIVar27,(((pSVar26->obj).klass)->_1).element_class),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    if ((uint)pSVar26->max_length < 2) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pSVar26->m_Items[1] = pIVar27;
                    if (pLVar25 == (LanguageTools_o *)0x0) break;
                    pSVar28 = LanguageTools__GetLanguage(pLVar25,pSVar26,(MethodInfo *)0x0);
                    if ((pSVar28 != (System_String_o *)0x0) &&
                       (lVar21 = FUN_18011e180(pSVar28,*(undefined8 *)(*plVar24 + 0x40)),
                       lVar21 == 0)) {
                      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    uVar17 = *(uint *)(plVar24 + 3);
                    if (uVar17 == 0) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                  }
                  uVar33 = 0;
                  plVar24[4] = (longlong)pSVar28;
                  pNVar23 = (__this->fields).UIPanel;
                  if (uVar17 < 2) {
                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar22,0);
                  }
                  lVar21 = plVar24[5];
                  if ((pNVar23 != (NetBarGameUIPanel_o *)0x0) &&
                     (pUVar5 = (pNVar23->fields).ExplainTexts,
                     pUVar5 != (UnityEngine_UI_Text_array *)0x0)) {
                    if ((int)pUVar5->max_length == 0) {
                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar22,0);
                    }
                    pUVar6 = pUVar5->m_Items[0];
                    if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                (pUVar6,pSVar28,(pUVar6->klass->vtable)._75_set_text.method);
                      pUVar5 = (pNVar23->fields).ExplainTexts;
                      if (pUVar5 != (UnityEngine_UI_Text_array *)0x0) {
                        if ((uint)pUVar5->max_length < 2) {
                          uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar22,0);
                        }
                        pUVar6 = pUVar5->m_Items[1];
                        if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar6,lVar21,(pUVar6->klass->vtable)._75_set_text.method);
                          pUVar31 = (__this->fields).IconTrans;
                          if (pUVar31 != (UnityEngine_Transform_array *)0x0) goto LAB_1805037e3;
                        }
                      }
                    }
                  }
                  break;
                }
                pUVar1 = (__this->fields).NPCTrans;
                if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar20 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar20 == (code *)0x0) {
                    uVar22 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar22,0);
                  }
                  DAT_1826cac48 = pcVar20;
                }
                lVar21 = (*DAT_1826cac48)(pUVar1,iVar32);
                if (lVar21 == 0) break;
                uVar22 = UnityEngine_Component__GetComponent<Renderer>(lVar21);
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar14 = UnityEngine_Object__op_Inequality(uVar22,0,0);
                if (cVar14 != '\0') {
                  if ((__this->fields).npcPool ==
                      (System_Collections_Generic_List_NetBarNpcTable__o *)0x0) break;
                  System_Collections_Generic_List<lossItemInfo>__Add();
                }
                iVar32 = iVar32 + 1;
              }
            }
          }
        }
      }
    }
  }
LAB_180503f66:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1805037e3:
  pNVar23 = (__this->fields).UIPanel;
  if ((int)pUVar31->max_length <= (int)uVar33) {
    fVar34 = (__this->fields).gameTime;
    if (pNVar23 != (NetBarGameUIPanel_o *)0x0) {
      if (DAT_1826c3671 == '\0') {
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34870 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34874 + DAT_1826bf490),
                      &local_58);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3671 = '\x01';
      }
      pUVar6 = (pNVar23->fields).countdownText;
      local_res8[0] = fVar34;
      uVar29 = FUN_18011de60(float_TypeInfo,local_res8);
      uVar22 = STR__0_N0__271ac18;
      if (DAT_1826cd70c == '\0') {
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),
                      &local_58);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826cd70c = '\x01';
      }
      if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(System_ParamsArray_TypeInfo);
      }
      local_50 = 0;
      local_48 = 0;
      local_40 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
      local_58 = uVar29;
      uVar22 = System_String__FormatHelper(0,uVar22,&local_58,0);
      if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                  (pUVar6,uVar22,(pUVar6->klass->vtable)._75_set_text.method);
        pNVar23 = (__this->fields).UIPanel;
        if (((pNVar23 != (NetBarGameUIPanel_o *)0x0) &&
            (pUVar8 = (pNVar23->fields).GuideCloseBtn, pUVar8 != (UnityEngine_UI_Button_o *)0x0)) &&
           (pUVar9 = (pUVar8->fields).m_OnClick,
           pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
          pNVar23 = (__this->fields).UIPanel;
          if ((pNVar23 != (NetBarGameUIPanel_o *)0x0) &&
             (pUVar8 = (pNVar23->fields).GuideCloseBtn, pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
            pUVar9 = (pUVar8->fields).m_OnClick;
            lVar21 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar13 = Method_NetBarGameManager_ClickGuideCloseButton__;
            *(undefined8 *)(lVar21 + 0x10) = *Method_NetBarGameManager_ClickGuideCloseButton__;
            *(undefined8 **)(lVar21 + 0x28) = puVar13;
            *(NetBarGameManager_o **)(lVar21 + 0x20) = __this;
            if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar9,lVar21);
              pNVar23 = (__this->fields).UIPanel;
              if ((pNVar23 != (NetBarGameUIPanel_o *)0x0) &&
                 (pUVar8 = (pNVar23->fields).GuideCloseBtn, pUVar8 != (UnityEngine_UI_Button_o *)0x0
                 )) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar20 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar20 == (code *)0x0) {
                    uVar22 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar22,0);
                  }
                  DAT_1826cdc30 = pcVar20;
                }
                lVar21 = (*DAT_1826cdc30)(pUVar8);
                if (lVar21 != 0) {
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar20 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)")
                    ;
                    if (pcVar20 == (code *)0x0) {
                      uVar22 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar22,0);
                    }
                    DAT_1826cac48 = pcVar20;
                  }
                  lVar21 = (*DAT_1826cac48)(lVar21,0);
                  if (lVar21 != 0) {
                    plVar24 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar25 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar26 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    pIVar27 = STR______2711210;
                    if (pSVar26 != (System_Object_array *)0x0) {
                      if (STR______2711210 != (Il2CppObject *)0x0) {
                        pIVar10 = (((pSVar26->obj).klass)->_1).element_class;
                        pIVar11 = STR______2711210->klass;
                        cVar14 = FUN_180110520(pIVar10,pIVar11);
                        if (cVar14 == '\0') {
                          if (((pIVar11->_2).bitflags2 & 8) == 0) {
LAB_1805041e6:
                            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar22,0);
                          }
                          if (((((((pIVar10->_2).flags & 0x20) == 0) &&
                                (cVar14 = *(char *)((longlong)&(pIVar10->_1).byval_arg.bits + 2),
                                cVar14 != '\x13')) && (cVar14 != '\x1e')) ||
                              ((pvVar12 = (pIVar10->_1).interopData, pvVar12 == (void *)0x0 ||
                               (*(longlong *)((longlong)pvVar12 + 0x28) == 0)))) ||
                             (lVar21 = FUN_180137c50(pIVar27), lVar21 == 0)) {
                            pIVar30 = (Il2CppObject *)0x0;
                            if (pIVar10 == DAT_1826be1d8) {
                              pIVar30 = pIVar27;
                            }
                            if (pIVar30 == (Il2CppObject *)0x0) goto LAB_1805041e6;
                          }
                        }
                      }
                      if ((int)pSVar26->max_length == 0) {
                        uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar22,0);
                      }
                      pSVar26->m_Items[0] = STR______2711210;
                      if ((pLVar25 != (LanguageTools_o *)0x0) &&
                         (pSVar28 = LanguageTools__GetLanguage(pLVar25,pSVar26,(MethodInfo *)0x0),
                         plVar24 != (longlong *)0x0)) {
                        (**(code **)(*plVar24 + 0x5e0))
                                  (plVar24,pSVar28,*(undefined8 *)(*plVar24 + 0x5e8));
                        pNVar23 = (__this->fields).UIPanel;
                        if ((pNVar23 != (NetBarGameUIPanel_o *)0x0) &&
                           ((pUVar8 = (pNVar23->fields).HelpBtn,
                            pUVar8 != (UnityEngine_UI_Button_o *)0x0 &&
                            (pUVar9 = (pUVar8->fields).m_OnClick,
                            pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)))) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar9,0);
                          pNVar23 = (__this->fields).UIPanel;
                          if ((pNVar23 != (NetBarGameUIPanel_o *)0x0) &&
                             (pUVar8 = (pNVar23->fields).HelpBtn,
                             pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                            pUVar9 = (pUVar8->fields).m_OnClick;
                            lVar21 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar13 = Method_NetBarGameManager_ClickHelpButton__;
                            *(undefined8 *)(lVar21 + 0x10) =
                                 *Method_NetBarGameManager_ClickHelpButton__;
                            *(undefined8 **)(lVar21 + 0x28) = puVar13;
                            *(NetBarGameManager_o **)(lVar21 + 0x20) = __this;
                            if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar9,lVar21,0);
                              pNVar23 = (__this->fields).UIPanel;
                              if ((pNVar23 != (NetBarGameUIPanel_o *)0x0) &&
                                 (pUVar8 = (pNVar23->fields).HelpBtn,
                                 pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar20 == (code *)0x0) {
                                    uVar22 = FUN_180116240("UnityEngine.Component::get_transform()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826cdc30 = pcVar20;
                                }
                                lVar21 = (*DAT_1826cdc30)(pUVar8);
                                if (lVar21 != 0) {
                                  if (DAT_1826cabe8 == (code *)0x0) {
                                    pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                    if (pcVar20 == (code *)0x0) {
                                      uVar22 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar22,0);
                                    }
                                    DAT_1826cabe8 = pcVar20;
                                  }
                                  lVar21 = (*DAT_1826cabe8)(lVar21);
                                  if (lVar21 != 0) {
                                    if (DAT_1826cda70 == (code *)0x0) {
                                      pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                      if (pcVar20 == (code *)0x0) {
                                        uVar22 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar22,0);
                                      }
                                      DAT_1826cda70 = pcVar20;
                                    }
                                    lVar21 = (*DAT_1826cda70)(lVar21);
                                    if (lVar21 != 0) {
                                      if (DAT_1826ccce0 == (code *)0x0) {
                                        pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        if (pcVar20 == (code *)0x0) {
                                          uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar22,0);
                                        }
                                        DAT_1826ccce0 = pcVar20;
                                      }
                                      (*DAT_1826ccce0)(lVar21,0);
                                      pNVar23 = (__this->fields).UIPanel;
                                      if (((pNVar23 != (NetBarGameUIPanel_o *)0x0) &&
                                          (pUVar8 = (pNVar23->fields).CloseBtn,
                                          pUVar8 != (UnityEngine_UI_Button_o *)0x0)) &&
                                         (pUVar9 = (pUVar8->fields).m_OnClick,
                                         pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0
                                         )) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (pUVar9,0);
                                        pNVar23 = (__this->fields).UIPanel;
                                        if ((pNVar23 != (NetBarGameUIPanel_o *)0x0) &&
                                           (pUVar8 = (pNVar23->fields).CloseBtn,
                                           pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                                          pUVar9 = (pUVar8->fields).m_OnClick;
                                          lVar21 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar13 = Method_NetBarGameManager_ClickQuitButton__;
                                          *(undefined8 *)(lVar21 + 0x10) =
                                               *Method_NetBarGameManager_ClickQuitButton__;
                                          *(undefined8 **)(lVar21 + 0x28) = puVar13;
                                          *(NetBarGameManager_o **)(lVar21 + 0x20) = __this;
                                          if (pUVar9 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                         *)0x0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (pUVar9,lVar21,0);
                                            pNVar23 = (__this->fields).UIPanel;
                                            if ((pNVar23 != (NetBarGameUIPanel_o *)0x0) &&
                                               (pUVar8 = (pNVar23->fields).CloseBtn,
                                               pUVar8 != (UnityEngine_UI_Button_o *)0x0)) {
                                              if (DAT_1826cda70 == (code *)0x0) {
                                                pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                if (pcVar20 == (code *)0x0) {
                                                  uVar22 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar22,0);
                                                }
                                                DAT_1826cda70 = pcVar20;
                                              }
                                              lVar21 = (*DAT_1826cda70)(pUVar8);
                                              if (lVar21 != 0) {
                                                if (DAT_1826ccce0 == (code *)0x0) {
                                                  pcVar20 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar20 == (code *)0x0) {
                                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar22,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar20;
                                                }
                                                (*DAT_1826ccce0)(lVar21,0);
                                                pNVar23 = (__this->fields).UIPanel;
                                                if (pNVar23 != (NetBarGameUIPanel_o *)0x0) {
                                                  NetBarGameUIPanel__ShowTask
                                                            (pNVar23,(__this->fields).m_add,
                                                             (__this->fields).achieveNumber,
                                                             (MethodInfo *)0x0);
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
    goto LAB_180503f66;
  }
  if (pUVar31 == (UnityEngine_Transform_array *)0x0) goto LAB_180503f66;
  if ((uint)pUVar31->max_length <= uVar33) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  _curCamera = (__this->fields).m_camera;
  if ((pNVar23 == (NetBarGameUIPanel_o *)0x0) ||
     (pGVar7 = (pNVar23->fields).Icons, pGVar7 == (GeneralUIFollow_array *)0x0)) goto LAB_180503f66;
  if ((uint)pGVar7->max_length <= uVar33) {
    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar22,0);
  }
  __this_02 = pGVar7->m_Items[(int)uVar33];
  pUVar1 = pUVar31->m_Items[(int)uVar33];
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar20 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar20 == (code *)0x0) {
      uVar22 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar22,0);
    }
    DAT_1826cdc30 = pcVar20;
  }
  lVar21 = (*DAT_1826cdc30)(pNVar23);
  if (lVar21 == 0) goto LAB_180503f66;
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar20 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar20 == (code *)0x0) {
      uVar22 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar22,0);
    }
    DAT_1826cabe8 = pcVar20;
  }
  _canvas = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar21);
  if (__this_02 == (GeneralUIFollow_o *)0x0) goto LAB_180503f66;
  GeneralUIFollow__Init(__this_02,pUVar1,_canvas,_curCamera,(MethodInfo *)0x0);
  uVar33 = uVar33 + 1;
  pUVar31 = (__this->fields).IconTrans;
  if (pUVar31 == (UnityEngine_Transform_array *)0x0) goto LAB_180503f66;
  goto LAB_1805037e3;
}


// ==== NetBarGameManager$$ClickGuideCloseButton @ 180504280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__ClickGuideCloseButton(NetBarGameManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  NetBarGameUIPanel_o *pNVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar4;
  undefined8 *puVar5;
  System_Object_array *objs;
  Il2CppObject *pIVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  
  if (DAT_1826c3688 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3477c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3688 = '\x01';
  }
  pFVar1 = (__this->fields).super.fM;
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).PaintRadius = 0;
    pFVar1 = (__this->fields).super.fM;
    if (pFVar1 != (FMColor_o *)0x0) {
      (pFVar1->fields).PaintBlurLevel = 0;
      pNVar2 = (__this->fields).UIPanel;
      if (pNVar2 != (NetBarGameUIPanel_o *)0x0) {
        NetBarGameUIPanel__SetTrans(pNVar2,true,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar3->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_NetBarGameManager_GameStart__;
          pIVar6[1].klass = (Il2CppClass *)*Method_NetBarGameManager_GameStart__;
          pIVar6[2].monitor = puVar5;
          pIVar6[2].klass = (Il2CppClass *)__this;
          if (objs != (System_Object_array *)0x0) {
            lVar7 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)objs->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[0] = pIVar6;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowTopUI(__this_00,0x50,true,objs,(MethodInfo *)0x0);
              pNVar2 = (__this->fields).UIPanel;
              if ((pNVar2 != (NetBarGameUIPanel_o *)0x0) &&
                 (pUVar4 = (pNVar2->fields).GuideCloseBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)
                 ) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdc30 = pcVar8;
                }
                lVar7 = (*DAT_1826cdc30)(pUVar4);
                if (lVar7 != 0) {
                  if (DAT_1826cabe8 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                    if (pcVar8 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cabe8 = pcVar8;
                  }
                  lVar7 = (*DAT_1826cabe8)(lVar7);
                  if (lVar7 != 0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar8 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cda70 = pcVar8;
                    }
                    lVar7 = (*DAT_1826cda70)(lVar7);
                    if (lVar7 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826ccce0 = pcVar8;
                      }
                    /* WARNING: Could not recover jumptable at 0x0001805044d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*DAT_1826ccce0)(lVar7,0);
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


// ==== NetBarGameManager$$ClickHelpButton @ 180504560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__ClickHelpButton(NetBarGameManager_o *__this,MethodInfo *method)

{
  NetBarGameUIPanel_o *pNVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  
  if (DAT_1826c36ae == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34780 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34784 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36ae = '\x01';
  }
  pNVar1 = (__this->fields).UIPanel;
  if ((pNVar1 != (NetBarGameUIPanel_o *)0x0) &&
     (pUVar2 = (pNVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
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
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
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
          if ((__this_00 != (LanguageTools_o *)0x0) &&
             (pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             plVar7 != (longlong *)0x0)) {
            (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x5e8));
            pNVar1 = (__this->fields).UIPanel;
            if ((pNVar1 != (NetBarGameUIPanel_o *)0x0) &&
               (pUVar2 = (pNVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0))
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
                    NetBarGameManager__OnStop(__this,(MethodInfo *)0x0);
                    pNVar1 = (__this->fields).UIPanel;
                    if (((pNVar1 != (NetBarGameUIPanel_o *)0x0) &&
                        (pUVar2 = (pNVar1->fields).GuideCloseBtn,
                        pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
                       (pUVar3 = (pUVar2->fields).m_OnClick,
                       pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                      pNVar1 = (__this->fields).UIPanel;
                      if ((pNVar1 != (NetBarGameUIPanel_o *)0x0) &&
                         (pUVar2 = (pNVar1->fields).GuideCloseBtn,
                         pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
                        pUVar3 = (pUVar2->fields).m_OnClick;
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar4 = Method_NetBarGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 *)(lVar6 + 0x10) =
                             *Method_NetBarGameManager_ClickHelpGuideCloseButtn__;
                        *(undefined8 **)(lVar6 + 0x28) = puVar4;
                        *(NetBarGameManager_o **)(lVar6 + 0x20) = __this;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$ClickHelpGuideCloseButtn @ 180504960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__ClickHelpGuideCloseButtn(NetBarGameManager_o *__this,MethodInfo *method)

{
  NetBarGameUIPanel_o *pNVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pNVar1 = (__this->fields).UIPanel;
  if ((pNVar1 != (NetBarGameUIPanel_o *)0x0) &&
     (pUVar2 = (pNVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar2);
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
          NetBarGameManager__OnContinue(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$ClickQuitButton @ 180504ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__ClickQuitButton(NetBarGameManager_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3692 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34788 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3692 = '\x01';
  }
  NetBarGameManager__OnStop(__this,(MethodInfo *)0x0);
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
      if ((STR__________________270fa80 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR__________________270fa80,(((pars->obj).klass)->_1).element_class
                               ), lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR__________________270fa80;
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
        puVar2 = Method_NetBarGameManager_ClickQuitBtn__;
        pIVar5[1].klass = (Il2CppClass *)*Method_NetBarGameManager_ClickQuitBtn__;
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
        puVar2 = Method_NetBarGameManager_OnContinue__;
        pIVar5[1].klass = (Il2CppClass *)*Method_NetBarGameManager_OnContinue__;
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
          FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$ShowTopUISmallGameSettlementTip @ 180504de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__ShowTopUISmallGameSettlementTip
               (NetBarGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  Il2CppObject *pIVar3;
  LanguageTools_o *__this_01;
  System_Object_array *pSVar4;
  longlong lVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  int32_t local_res18 [2];
  
  if (DAT_1826c36c6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347d0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36c6 = '\x01';
  }
  NetBarGameManager__OnStop(__this,(MethodInfo *)0x0);
  pIVar3 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pIVar3,Method_System_Collections_Generic_List<string>__ctor__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pSVar4 != (System_Object_array *)0x0) {
    if ((STR______________0___27111a8 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(STR______________0___27111a8,(((pSVar4->obj).klass)->_1).element_class
                             ), lVar5 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar4->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar4->m_Items[0] = STR______________0___27111a8;
    local_res18[0] = (__this->fields).m_add;
    pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar6 != (Il2CppObject *)0x0) &&
       (lVar5 = FUN_18011e180(pIVar6,(((pSVar4->obj).klass)->_1).element_class), lVar5 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((uint)pSVar4->max_length < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar4->m_Items[1] = pIVar6;
    if ((__this_01 != (LanguageTools_o *)0x0) &&
       (pSVar7 = LanguageTools__GetLanguage(__this_01,pSVar4,(MethodInfo *)0x0),
       pIVar3 != (Il2CppObject *)0x0)) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pIVar3,pSVar7,Method_System_Collections_Generic_List<string>_Add__);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar1->fields).m_UIManager;
        pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar4 != (System_Object_array *)0x0) {
          lVar5 = FUN_18011e180(pIVar3,(((pSVar4->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pSVar4->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar4->m_Items[0] = pIVar3;
          pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar2 = Method_NetBarGameManager_End__;
          pIVar3[1].klass = (Il2CppClass *)*Method_NetBarGameManager_End__;
          pIVar3[2].monitor = puVar2;
          pIVar3[2].klass = (Il2CppClass *)__this;
          lVar5 = FUN_18011e180(pIVar3,(((pSVar4->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)pSVar4->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar4->m_Items[1] = pIVar3;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowTopUI(__this_00,0x49,true,pSVar4,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$GameStart @ 1805050e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__GameStart(NetBarGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  NetBarMainPlayer_o *__this_00;
  NetBarGameUIPanel_o *pNVar2;
  UnityEngine_UI_Button_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  
  pUVar1 = (__this->fields).m_bgm;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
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
      pUVar1 = (__this->fields).m_bgm;
      if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(pUVar1,1);
        __this_00 = (__this->fields).player;
        if (__this_00 != (NetBarMainPlayer_o *)0x0) {
          NetBarMainPlayer__InitMainPlayer
                    (__this_00,(float)(__this->fields).______ * DAT_182365cd4 + DAT_182365f50,
                     (MethodInfo *)0x0);
          pNVar2 = (__this->fields).UIPanel;
          (__this->fields).isCreate = true;
          if ((pNVar2 != (NetBarGameUIPanel_o *)0x0) &&
             (pUVar3 = (pNVar2->fields).CloseBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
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
              (*DAT_1826ccce0)(lVar5,1);
              pNVar2 = (__this->fields).UIPanel;
              if ((pNVar2 != (NetBarGameUIPanel_o *)0x0) &&
                 (pUVar3 = (pNVar2->fields).HelpBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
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
                        pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar4 == (code *)0x0) {
                          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826ccce0 = pcVar4;
                      }
                      (*DAT_1826ccce0)(lVar5,1);
                      if (DAT_1826cb258 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                        if (pcVar4 == (code *)0x0) {
                          uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826cb258 = pcVar4;
                      }
                      fVar7 = (float)(*DAT_1826cb258)();
                      (__this->fields).startTime = fVar7;
                      (__this->fields).enable = true;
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


// ==== NetBarGameManager$$PlayPlayerAnimation @ 180505480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__PlayPlayerAnimation(NetBarGameManager_o *__this,MethodInfo *method)

{
  NetBarMainPlayer_o *pNVar1;
  undefined8 *puVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c3658 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347c4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3658 = '\x01';
  }
  if ((((DG_Tweening_DOTween_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((DG_Tweening_DOTween_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar3 = DG_Tweening_DOTween__Sequence(0);
  pNVar1 = (__this->fields).player;
  if (pNVar1 == (NetBarMainPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  uVar5 = (*DAT_1826cdc30)(pNVar1);
  local_38 = (ulonglong)DAT_18236674c << 0x20;
  local_30 = local_30 & 0xffffffff00000000;
  lVar6 = DG_Tweening_ShortcutExtensions__DORotate(uVar5,&local_38,DAT_182365db4,0,0);
  if ((((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) && (*(char *)(lVar3 + 0x100) == '\0')) &&
     (((lVar6 != 0 && (*(char *)(lVar6 + 0xe8) != '\0')) && (*(char *)(lVar6 + 0xe9) == '\0')))) {
    DG_Tweening_Sequence__DoInsert(lVar3,lVar6,*(undefined4 *)(lVar3 + 0xa0),0);
  }
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar6 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
  puVar2 = Method_NetBarGameManager_<PlayPlayerAnimation>b__55_0__;
  *(undefined8 *)(lVar6 + 0x10) = *Method_NetBarGameManager_<PlayPlayerAnimation>b__55_0__;
  *(undefined8 **)(lVar6 + 0x28) = puVar2;
  *(NetBarGameManager_o **)(lVar6 + 0x20) = __this;
  if (((lVar3 != 0) && (*(char *)(lVar3 + 0xe8) != '\0')) && (*(char *)(lVar3 + 0x100) == '\0')) {
    DG_Tweening_Sequence__DoInsertCallback(lVar3,lVar6,*(undefined4 *)(lVar3 + 0xa0),0);
  }
  return;
}


// ==== NetBarGameManager$$StopPlayerAnimation @ 180505680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__StopPlayerAnimation(NetBarGameManager_o *__this,MethodInfo *method)

{
  NetBarMainPlayer_o *pNVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Animation_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pNVar1 = (__this->fields).player;
  if (pNVar1 != (NetBarMainPlayer_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(pNVar1);
    if (lVar5 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      lVar5 = (*DAT_1826cac48)(lVar5,0);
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
          pNVar1 = (__this->fields).player;
          if (pNVar1 != (NetBarMainPlayer_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            lVar5 = (*DAT_1826cdc30)(pNVar1);
            if (lVar5 != 0) {
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cac48 = pcVar4;
              }
              lVar5 = (*DAT_1826cac48)(lVar5,1);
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
                    pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar4 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826ccce0 = pcVar4;
                  }
                  (*DAT_1826ccce0)(lVar5,1);
                  pNVar1 = (__this->fields).player;
                  if (pNVar1 != (NetBarMainPlayer_o *)0x0) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826cdc30 = pcVar4;
                    }
                    lVar5 = (*DAT_1826cdc30)(pNVar1);
                    if (lVar5 != 0) {
                      if (DAT_1826cac48 == (code *)0x0) {
                        pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                        if (pcVar4 == (code *)0x0) {
                          uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar6,0);
                        }
                        DAT_1826cac48 = pcVar4;
                      }
                      lVar5 = (*DAT_1826cac48)(lVar5,2);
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
                            pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar4 == (code *)0x0) {
                              uVar6 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar6,0);
                            }
                            DAT_1826ccce0 = pcVar4;
                          }
                          (*DAT_1826ccce0)(lVar5,1);
                          pUVar2 = (__this->fields).workRepairTrans;
                          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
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
                                pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar4 == (code *)0x0) {
                                  uVar6 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar6,0);
                                }
                                DAT_1826ccce0 = pcVar4;
                              }
                              (*DAT_1826ccce0)(lVar5,0);
                              pUVar3 = (__this->fields).workRepairAnima;
                              if (pUVar3 != (UnityEngine_Animation_o *)0x0) {
                                if (DAT_1826cdea0 == (code *)0x0) {
                                  pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                  if (pcVar4 == (code *)0x0) {
                                    uVar6 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar6,0);
                                  }
                                  DAT_1826cdea0 = pcVar4;
                                }
                    /* WARNING: Could not recover jumptable at 0x000180505a05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*DAT_1826cdea0)(pUVar3,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$OnStop @ 180505b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__OnStop(NetBarGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Animation_o *pUVar2;
  NetBarMainPlayer_o *pNVar3;
  NetBarPlayerController_o *pNVar4;
  UnityEngine_Animator_o *pUVar5;
  NetBarGameUIPanel_o *pNVar6;
  longlong lVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_AudioManager_o *__this_00;
  char cVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_Collections_Generic_List_GeneralUIFillAmount__o *pSVar13;
  uint uVar14;
  float fVar15;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3670 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3670 = '\x01';
  }
  pUVar1 = (__this->fields).workRepairTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(pUVar1);
    if (lVar11 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cc9b8 = pcVar10;
      }
      cVar9 = (*DAT_1826cc9b8)(lVar11);
      uVar12 = STR_Work_Start01_2710578;
      if (cVar9 != '\0') {
        pUVar2 = (__this->fields).workRepairAnima;
        if (pUVar2 == (UnityEngine_Animation_o *)0x0) goto LAB_180505f1d;
        if (DAT_1826d1c38 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Animation::GetState(System.String)");
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Animation::GetState(System.String)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826d1c38 = pcVar10;
        }
        lVar11 = (*DAT_1826d1c38)(pUVar2,uVar12);
        if (lVar11 == 0) goto LAB_180505f1d;
        if (DAT_1826d1980 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.AnimationState::set_speed(System.Single)");
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.AnimationState::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826d1980 = pcVar10;
        }
        (*DAT_1826d1980)(lVar11,0);
      }
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar10 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cb258 = pcVar10;
      }
      fVar15 = (float)(*DAT_1826cb258)();
      (__this->fields).nowtime = fVar15;
      (__this->fields).enable = false;
      pNVar3 = (__this->fields).player;
      if ((pNVar3 != (NetBarMainPlayer_o *)0x0) &&
         (pNVar4 = (pNVar3->fields).manCtrl, pNVar4 != (NetBarPlayerController_o *)0x0)) {
        (pNVar4->fields).isUpdate = false;
        pUVar5 = (pNVar4->fields).animator;
        if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar10 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cdea0 = pcVar10;
          }
          (*DAT_1826cdea0)(pUVar5,0);
          DG_Tweening_TweenExtensions__Kill((pNVar4->fields).tween,0,0);
          (pNVar3->fields).isUpdate = false;
          pNVar6 = (__this->fields).UIPanel;
          if (pNVar6 != (NetBarGameUIPanel_o *)0x0) {
            if (DAT_1826c3707 == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34810 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34814 + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c3707 = '\x01';
            }
            uVar14 = 0;
            pSVar13 = (pNVar6->fields).nowFillAmount;
            if (pSVar13 != (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0) {
              lVar11 = 0x20;
              do {
                if ((pSVar13->fields)._size <= (int)uVar14) {
                  if (DAT_1826c36e8 == '\0') {
                    local_28 = 0;
                    local_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34768 +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c36e8 = '\x01';
                  }
                  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
                     (__this_00 = (pFVar8->fields).m_AudioManager,
                     __this_00 == (FrameWork_AudioManager_o *)0x0)) break;
                  FrameWork_AudioManager__ToPause(__this_00,(MethodInfo *)0x0);
                  fVar15 = NetBarGameManager__get_NowTime(__this,(MethodInfo *)0x0);
                  if (fVar15 < DAT_182366598) {
                    pNVar6 = (__this->fields).UIPanel;
                    if (pNVar6 == (NetBarGameUIPanel_o *)0x0) break;
                    NetBarGameUIPanel__StopCountdownAnimator(pNVar6,false,(MethodInfo *)0x0);
                  }
                  return;
                }
                if (pSVar13 == (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0) break;
                if ((uint)(pSVar13->fields)._size <= uVar14) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                lVar7 = *(longlong *)
                         ((longlong)((pSVar13->fields)._items)->m_Items + lVar11 + -0x20);
                if (lVar7 == 0) break;
                *(undefined1 *)(lVar7 + 0x28) = 0;
                uVar14 = uVar14 + 1;
                lVar11 = lVar11 + 8;
                pSVar13 = (pNVar6->fields).nowFillAmount;
              } while (pSVar13 != (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0);
            }
          }
        }
      }
    }
  }
LAB_180505f1d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$AudioStop @ 180505fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__AudioStop(NetBarGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36e8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34768 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3476c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36e8 = '\x01';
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


// ==== NetBarGameManager$$AudioContinue @ 180506040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__AudioContinue(NetBarGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36ca == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34760 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34764 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36ca = '\x01';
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


// ==== NetBarGameManager$$OnContinue @ 1805060d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__OnContinue(NetBarGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Animation_o *pUVar2;
  NetBarMainPlayer_o *__this_00;
  NetBarGameUIPanel_o *pNVar3;
  longlong lVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_01;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  System_Collections_Generic_List_NetBarUIGuestNeeds__o *pSVar10;
  System_Collections_Generic_List_GeneralUIFillAmount__o *pSVar11;
  uint uVar12;
  longlong lVar13;
  float fVar14;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c36aa == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36aa = '\x01';
  }
  pUVar1 = (__this->fields).workRepairTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(pUVar1);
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
      uVar9 = STR_Work_Start01_2710578;
      if (cVar6 != '\0') {
        pUVar2 = (__this->fields).workRepairAnima;
        if (pUVar2 == (UnityEngine_Animation_o *)0x0) goto LAB_1805064e2;
        if (DAT_1826d1c38 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Animation::GetState(System.String)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Animation::GetState(System.String)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826d1c38 = pcVar7;
        }
        lVar8 = (*DAT_1826d1c38)(pUVar2,uVar9);
        if (lVar8 == 0) goto LAB_1805064e2;
        if (DAT_1826d1980 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.AnimationState::set_speed(System.Single)");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.AnimationState::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826d1980 = pcVar7;
        }
        (*DAT_1826d1980)(lVar8,DAT_182365f50);
      }
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb258 = pcVar7;
      }
      fVar14 = (float)(*DAT_1826cb258)();
      fVar14 = fVar14 - (__this->fields).nowtime;
      (__this->fields).ftime = fVar14;
      (__this->fields).startTime = fVar14 + (__this->fields).startTime;
      (__this->fields).creTime = fVar14 + (__this->fields).creTime;
      (__this->fields).enable = true;
      __this_00 = (__this->fields).player;
      if (__this_00 != (NetBarMainPlayer_o *)0x0) {
        NetBarMainPlayer__OnContinue(__this_00,fVar14,(MethodInfo *)0x0);
        pNVar3 = (__this->fields).UIPanel;
        fVar14 = (__this->fields).ftime;
        if (pNVar3 != (NetBarGameUIPanel_o *)0x0) {
          if (DAT_1826c3667 == '\0') {
            local_38 = 0;
            local_30 = 0;
            local_28 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34808 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3480c + DAT_1826bf490),
                          &local_38);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c3667 = '\x01';
          }
          uVar12 = 0;
          pSVar10 = (pNVar3->fields).nowNeeds;
          if (pSVar10 != (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)0x0) {
            lVar13 = 0x20;
            lVar8 = 0x20;
            do {
              if ((pSVar10->fields)._size <= (int)uVar12) {
                uVar12 = 0;
                pSVar11 = (pNVar3->fields).nowFillAmount;
                if (pSVar11 != (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0)
                goto LAB_1805063c0;
                break;
              }
              if (pSVar10 == (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)0x0) break;
              if ((uint)(pSVar10->fields)._size <= uVar12) goto LAB_1805064da;
              lVar4 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar8 + -0x20);
              if (lVar4 == 0) break;
              *(float *)(lVar4 + 0x6c) = fVar14 + *(float *)(lVar4 + 0x6c);
              uVar12 = uVar12 + 1;
              lVar8 = lVar8 + 8;
              pSVar10 = (pNVar3->fields).nowNeeds;
            } while (pSVar10 != (System_Collections_Generic_List_NetBarUIGuestNeeds__o *)0x0);
          }
        }
      }
    }
  }
  goto LAB_1805064e2;
LAB_1805063c0:
  do {
    if ((pSVar11->fields)._size <= (int)uVar12) {
      if (DAT_1826c36ca == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34760 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c36ca = '\x01';
      }
      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
         (__this_01 = (pFVar5->fields).m_AudioManager, __this_01 == (FrameWork_AudioManager_o *)0x0)
         ) break;
      FrameWork_AudioManager__ToResume(__this_01,(MethodInfo *)0x0);
      fVar14 = NetBarGameManager__get_NowTime(__this,(MethodInfo *)0x0);
      if (fVar14 < DAT_182366598) {
        pNVar3 = (__this->fields).UIPanel;
        if (pNVar3 == (NetBarGameUIPanel_o *)0x0) break;
        NetBarGameUIPanel__StopCountdownAnimator(pNVar3,true,(MethodInfo *)0x0);
      }
      return;
    }
    if (pSVar11 == (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0) break;
    if ((uint)(pSVar11->fields)._size <= uVar12) {
LAB_1805064da:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar8 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar13 + -0x20);
    if (lVar8 == 0) break;
    *(float *)(lVar8 + 0x20) = fVar14 + *(float *)(lVar8 + 0x20);
    *(undefined1 *)(lVar8 + 0x28) = 1;
    uVar12 = uVar12 + 1;
    lVar13 = lVar13 + 8;
    pSVar11 = (pNVar3->fields).nowFillAmount;
  } while (pSVar11 != (System_Collections_Generic_List_GeneralUIFillAmount__o *)0x0);
LAB_1805064e2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$Update @ 180506560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__Update(NetBarGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_Single_array *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  int iVar6;
  float fVar7;
  
  if ((__this->fields).enable != false) {
    fVar7 = NetBarGameManager__get_NowTime(__this,(MethodInfo *)0x0);
    if (fVar7 <= 0.0) {
      NetBarGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
    }
    if ((__this->fields).isCreate != false) {
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb258 = pcVar4;
      }
      fVar7 = (float)(*DAT_1826cb258)();
      pcVar4 = DAT_1826cb258;
      pSVar3 = (__this->fields).reTimes;
      if (pSVar3 == (System_Single_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar1 = (__this->fields).timecnt;
      uVar2 = (uint)pSVar3->max_length;
      if (uVar2 <= uVar1) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pSVar3->m_Items[(int)uVar1] <= fVar7 - (__this->fields).creTime) {
        iVar6 = uVar2 - 1;
        if ((int)(uVar1 + 1) < iVar6) {
          iVar6 = uVar1 + 1;
        }
        (__this->fields).timecnt = iVar6;
        if (pcVar4 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cb258 = pcVar4;
        }
        fVar7 = (float)(*pcVar4)();
        (__this->fields).creTime = fVar7;
        NetBarGameManager__NPCNeedEvent(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
  return;
}


// ==== NetBarGameManager$$Loading @ 180506690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__Loading(NetBarGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_Single_array *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  int iVar6;
  float fVar7;
  
  fVar7 = NetBarGameManager__get_NowTime(__this,(MethodInfo *)0x0);
  if (fVar7 <= 0.0) {
    NetBarGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
  }
  if ((__this->fields).isCreate != false) {
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb258 = pcVar4;
    }
    fVar7 = (float)(*DAT_1826cb258)();
    pcVar4 = DAT_1826cb258;
    pSVar3 = (__this->fields).reTimes;
    if (pSVar3 == (System_Single_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = (__this->fields).timecnt;
    uVar2 = (uint)pSVar3->max_length;
    if (uVar2 <= uVar1) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if (pSVar3->m_Items[(int)uVar1] <= fVar7 - (__this->fields).creTime) {
      iVar6 = uVar2 - 1;
      if ((int)(uVar1 + 1) < iVar6) {
        iVar6 = uVar1 + 1;
      }
      (__this->fields).timecnt = iVar6;
      if (pcVar4 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb258 = pcVar4;
      }
      fVar7 = (float)(*pcVar4)();
      (__this->fields).creTime = fVar7;
      NetBarGameManager__NPCNeedEvent(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== NetBarGameManager$$OnCreate @ 1805067c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__OnCreate(NetBarGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  System_Single_array *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  int iVar6;
  float fVar7;
  
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb258 = pcVar4;
  }
  fVar7 = (float)(*DAT_1826cb258)();
  pcVar4 = DAT_1826cb258;
  pSVar3 = (__this->fields).reTimes;
  if (pSVar3 == (System_Single_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (__this->fields).timecnt;
  uVar2 = (uint)pSVar3->max_length;
  if (uVar2 <= uVar1) {
    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar5,0);
  }
  if (pSVar3->m_Items[(int)uVar1] <= fVar7 - (__this->fields).creTime) {
    iVar6 = uVar2 - 1;
    if ((int)(uVar1 + 1) < iVar6) {
      iVar6 = uVar1 + 1;
    }
    (__this->fields).timecnt = iVar6;
    if (pcVar4 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb258 = pcVar4;
    }
    fVar7 = (float)(*pcVar4)();
    (__this->fields).creTime = fVar7;
    NetBarGameManager__NPCNeedEvent(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== NetBarGameManager$$NPCNeedEvent @ 1805068c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__NPCNeedEvent(NetBarGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_NetBarNpcTable__o *pSVar2;
  NetBarNpcTable_o *npc;
  UnityEngine_Animator_o *pUVar3;
  NetBarGameUIPanel_o *__this_00;
  UnityEngine_MeshRenderer_o *pUVar4;
  UnityEngine_Material_o *pUVar5;
  uint uVar6;
  int32_t state;
  code *pcVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36c0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36c0 = '\x01';
  }
  pSVar2 = (__this->fields).npcPool;
  if (pSVar2 != (System_Collections_Generic_List_NetBarNpcTable__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    if (iVar1 < 1) {
      return;
    }
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cef00 = pcVar7;
    }
    uVar6 = (*DAT_1826cef00)(0,iVar1);
    pSVar2 = (__this->fields).npcPool;
    if (pSVar2 != (System_Collections_Generic_List_NetBarNpcTable__o *)0x0) {
      if ((uint)(pSVar2->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      npc = ((pSVar2->fields)._items)->m_Items[(int)uVar6];
      System_Collections_Generic_List<SerieData>__RemoveAt
                (pSVar2,uVar6,Method_System_Collections_Generic_List<NetBarNpcTable>_RemoveAt__);
      pSVar2 = (__this->fields).usedPool;
      if ((pSVar2 != (System_Collections_Generic_List_NetBarNpcTable__o *)0x0) &&
         (System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar2,npc,Method_System_Collections_Generic_List<NetBarNpcTable>_Add__),
         npc != (NetBarNpcTable_o *)0x0)) {
        if (DAT_1826c3717 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34910 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34914 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3717 = '\x01';
        }
        uVar10 = STR_change_2710a18;
        pUVar3 = (npc->fields).m_anima;
        if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826d1a40 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826d1a40 = pcVar7;
          }
          (*DAT_1826d1a40)(pUVar3,uVar10,1);
          state = NetBarGameManager__RollState(__this,(MethodInfo *)0x0);
          (__this->fields).stagnationzone = state;
          __this_00 = (__this->fields).UIPanel;
          if (__this_00 != (NetBarGameUIPanel_o *)0x0) {
            NetBarGameUIPanel__ShowEventTips
                      (__this_00,npc,state,(__this->fields).m_camera,(MethodInfo *)0x0);
            if (state != 2) {
              return;
            }
            pUVar4 = (npc->fields).Display;
            if (pUVar4 != (UnityEngine_MeshRenderer_o *)0x0) {
              if (DAT_1826ce748 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterialArray()");
                if (pcVar7 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826ce748 = pcVar7;
              }
              plVar8 = (longlong *)(*DAT_1826ce748)(pUVar4);
              pUVar5 = (npc->fields).blueDis;
              if (plVar8 != (longlong *)0x0) {
                if ((pUVar5 != (UnityEngine_Material_o *)0x0) &&
                   (lVar9 = FUN_18011e180(pUVar5,*(undefined8 *)(*plVar8 + 0x40)), lVar9 == 0)) {
                  uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                if (*(uint *)(plVar8 + 3) < 2) {
                  uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar10,0);
                }
                plVar8[5] = (longlong)pUVar5;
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


// ==== NetBarGameManager$$RollState @ 180506bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t NetBarGameManager__RollState(NetBarGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  System_Int32_array *pSVar3;
  int iVar4;
  code *pcVar5;
  undefined8 uVar6;
  uint uVar7;
  int32_t iVar8;
  float fVar9;
  
  pSVar3 = (__this->fields).stateWeight;
  uVar7 = 0;
  if (pSVar3 != (System_Int32_array *)0x0) {
    uVar1 = (uint)pSVar3->max_length;
    for (; (int)uVar7 < (int)uVar1; uVar7 = uVar7 + 1) {
      if (uVar1 <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
    }
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cef00 = pcVar5;
    }
    iVar4 = (*DAT_1826cef00)(0);
    iVar8 = 0;
    if (-1 < iVar4) {
      pSVar3 = (__this->fields).stateWeight;
      if (pSVar3 == (System_Int32_array *)0x0) goto LAB_180506d47;
      if ((int)pSVar3->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (iVar4 <= pSVar3->m_Items[0]) {
        if ((__this->fields).stagnationzone != 0) {
          return 0;
        }
        if (DAT_1826cb258 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cb258 = pcVar5;
        }
        fVar9 = (float)(*DAT_1826cb258)();
        uVar7 = (int)fVar9 & 0x80000001;
        if ((int)uVar7 < 0) {
          uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
        }
        return (uVar7 != 1) + 1;
      }
    }
    pSVar3 = (__this->fields).stateWeight;
    if (pSVar3 != (System_Int32_array *)0x0) {
      uVar7 = (uint)pSVar3->max_length;
      if (uVar7 == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      iVar2 = pSVar3->m_Items[0];
      if (iVar4 < iVar2 + 1) {
        if (uVar7 < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      else {
        if (uVar7 < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (iVar4 <= pSVar3->m_Items[1] + iVar2) {
          return 1;
        }
      }
      if (iVar2 + 1 + pSVar3->m_Items[1] <= iVar4) {
        if (uVar7 < 3) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        iVar8 = 0;
        if (iVar4 <= pSVar3->m_Items[2] + pSVar3->m_Items[1] + iVar2) {
          iVar8 = 2;
        }
      }
      return iVar8;
    }
  }
LAB_180506d47:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$TaskDisappear @ 180506de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__TaskDisappear
               (NetBarGameManager_o *__this,NetBarNpcTable_o *npc,MethodInfo *method)

{
  System_Collections_Generic_List_NetBarNpcTable__o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3666 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3666 = '\x01';
  }
  pSVar1 = (__this->fields).usedPool;
  if (pSVar1 != (System_Collections_Generic_List_NetBarNpcTable__o *)0x0) {
    cVar4 = System_Collections_Generic_List<Node>__Contains
                      (pSVar1,npc,Method_System_Collections_Generic_List<NetBarNpcTable>_Contains__)
    ;
    if (cVar4 == '\0') {
      return;
    }
    pSVar1 = (__this->fields).npcPool;
    if (pSVar1 != (System_Collections_Generic_List_NetBarNpcTable__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar1,npc,Method_System_Collections_Generic_List<NetBarNpcTable>_Add__);
      lVar3 = Method_System_Collections_Generic_List<NetBarNpcTable>_Remove__;
      pSVar1 = (__this->fields).usedPool;
      if (pSVar1 != (System_Collections_Generic_List_NetBarNpcTable__o *)0x0) {
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<NetBarNpcTable>_Remove__ + 0x18) +
                    0xc0) + 0x110);
        iVar5 = (*(code *)*puVar2)(pSVar1,npc,puVar2);
        if (-1 < iVar5) {
          puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar3 + 0x18) + 0xc0) + 0x120);
          (*(code *)*puVar2)(pSVar1,iVar5,puVar2);
        }
        if (npc != (NetBarNpcTable_o *)0x0) {
          NetBarNpcTable__ResetNeed(npc,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$ResetTask @ 180506f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__ResetTask
               (NetBarGameManager_o *__this,NetBarNpcTable_o *npc,MethodInfo *method)

{
  undefined8 uVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  System_Collections_Generic_List_NetBarNpcTable__o *pSVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  longlong *plVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c36e6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36e6 = '\x01';
  }
  pSVar6 = (__this->fields).usedPool;
  if (pSVar6 != (System_Collections_Generic_List_NetBarNpcTable__o *)0x0) {
    lVar8 = 0x20;
    do {
      if ((pSVar6->fields)._size <= (int)uVar9) {
        return;
      }
      if (pSVar6 == (System_Collections_Generic_List_NetBarNpcTable__o *)0x0) break;
      if ((uint)(pSVar6->fields)._size <= uVar9) goto LAB_1805070f9;
      lVar3 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
      if ((lVar3 == 0) ||
         (lVar3 = UnityEngine_Object__get_name(lVar3,0), npc == (NetBarNpcTable_o *)0x0)) break;
      lVar4 = UnityEngine_Object__get_name(npc,0);
      if (lVar3 != lVar4) {
        if (((lVar3 != 0) && (lVar4 != 0)) &&
           (iVar7 = *(int *)(lVar3 + 0x10), iVar7 == *(int *)(lVar4 + 0x10))) {
          plVar5 = (longlong *)(lVar3 + 0x14);
          plVar10 = (longlong *)(lVar4 + 0x14);
          for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
            if (((*plVar5 != *plVar10) || (plVar5[1] != plVar10[1])) || (plVar5[2] != plVar10[2])) {
              bVar2 = false;
              goto LAB_180507078;
            }
            plVar5 = plVar5 + 3;
            plVar10 = plVar10 + 3;
          }
          if (0 < iVar7) {
            lVar3 = (longlong)plVar10 - (longlong)plVar5;
            do {
              if ((int)*plVar5 != *(int *)(lVar3 + (longlong)plVar5)) break;
              plVar5 = (longlong *)((longlong)plVar5 + 4);
              iVar7 = iVar7 + -2;
            } while (0 < iVar7);
          }
          bVar2 = iVar7 < 1;
LAB_180507078:
          if (bVar2) goto LAB_1805070be;
        }
        pSVar6 = (__this->fields).usedPool;
        if (pSVar6 == (System_Collections_Generic_List_NetBarNpcTable__o *)0x0) break;
        if ((uint)(pSVar6->fields)._size <= uVar9) {
LAB_1805070f9:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        uVar1 = *(undefined8 *)((longlong)((pSVar6->fields)._items)->m_Items + lVar8 + -0x20);
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar6,uVar9,Method_System_Collections_Generic_List<NetBarNpcTable>_RemoveAt__);
        pSVar6 = (__this->fields).npcPool;
        if (pSVar6 == (System_Collections_Generic_List_NetBarNpcTable__o *)0x0) break;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar6,uVar1,Method_System_Collections_Generic_List<NetBarNpcTable>_Add__);
      }
LAB_1805070be:
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 8;
      pSVar6 = (__this->fields).usedPool;
    } while (pSVar6 != (System_Collections_Generic_List_NetBarNpcTable__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$PlayGetTaskAnimator @ 180507110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__PlayGetTaskAnimator
               (NetBarGameManager_o *__this,NetBarNpcTable_o *npc,MethodInfo *method)

{
  if (npc == (NetBarNpcTable_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  NetBarNpcTable__ChangeStateToIdle(npc,(MethodInfo *)0x0);
  return;
}


// ==== NetBarGameManager$$<AddGameUI>b__6_0 @ 180507130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__<AddGameUI>b__6_0(NetBarGameManager_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c36c7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36c7 = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x00018050724a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(__this->klass->vtable)._6_Init.methodPtr)(__this,(__this->klass->vtable)._6_Init.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarGameManager$$<PlayPlayerAnimation>b__55_0 @ 180507280

/* WARNING: Removing unreachable block (ram,0x000180507bac) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarGameManager__<PlayPlayerAnimation>b__55_0(NetBarGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Animation_o **ppUVar1;
  float fVar2;
  UnityEngine_Transform_o *pUVar3;
  NetBarMainPlayer_o *pNVar4;
  UnityEngine_Animation_o *pUVar5;
  void *pvVar6;
  float fVar7;
  System_IDisposable_c *pSVar8;
  char cVar9;
  ushort uVar10;
  code *pcVar11;
  longlong lVar12;
  longlong lVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  undefined8 uVar17;
  longlong *plVar18;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826c36bf == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x347fc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36bf = '\x01';
  }
  pUVar3 = (__this->fields).workRepairTrans;
  if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1805079de;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cdc30 = pcVar11;
  }
  lVar12 = (*DAT_1826cdc30)(pUVar3);
  pNVar4 = (__this->fields).player;
  if (pNVar4 == (NetBarMainPlayer_o *)0x0) goto LAB_1805079de;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cdc30 = pcVar11;
  }
  lVar13 = (*DAT_1826cdc30)(pNVar4);
  if (lVar13 == 0) goto LAB_1805079de;
  local_90 = 0;
  local_88 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cade8 = pcVar11;
  }
  (*DAT_1826cade8)(lVar13,&local_90);
  if (lVar12 == 0) goto LAB_1805079de;
  local_78 = local_90;
  local_70 = CONCAT44(local_70._4_4_,local_88);
  if (DAT_1826cb220 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0(
                                   "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                   );
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cb220 = pcVar11;
  }
  (*DAT_1826cb220)(lVar12,&local_78);
  pNVar4 = (__this->fields).player;
  if (pNVar4 == (NetBarMainPlayer_o *)0x0) goto LAB_1805079de;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cdc30 = pcVar11;
  }
  lVar12 = (*DAT_1826cdc30)(pNVar4);
  if (lVar12 == 0) goto LAB_1805079de;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cac48 = pcVar11;
  }
  lVar12 = (*DAT_1826cac48)(lVar12,0);
  if (lVar12 == 0) goto LAB_1805079de;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cda70 = pcVar11;
  }
  lVar12 = (*DAT_1826cda70)(lVar12);
  if (lVar12 == 0) goto LAB_1805079de;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826ccce0 = pcVar11;
  }
  (*DAT_1826ccce0)(lVar12,0);
  pNVar4 = (__this->fields).player;
  if (pNVar4 == (NetBarMainPlayer_o *)0x0) goto LAB_1805079de;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cdc30 = pcVar11;
  }
  lVar12 = (*DAT_1826cdc30)(pNVar4);
  if (lVar12 == 0) goto LAB_1805079de;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cac48 = pcVar11;
  }
  lVar12 = (*DAT_1826cac48)(lVar12,1);
  if (lVar12 == 0) goto LAB_1805079de;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cda70 = pcVar11;
  }
  lVar12 = (*DAT_1826cda70)(lVar12);
  if (lVar12 == 0) goto LAB_1805079de;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826ccce0 = pcVar11;
  }
  (*DAT_1826ccce0)(lVar12,0);
  pNVar4 = (__this->fields).player;
  if (pNVar4 == (NetBarMainPlayer_o *)0x0) goto LAB_1805079de;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cdc30 = pcVar11;
  }
  lVar12 = (*DAT_1826cdc30)(pNVar4);
  if (lVar12 == 0) goto LAB_1805079de;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cac48 = pcVar11;
  }
  lVar12 = (*DAT_1826cac48)(lVar12,2);
  if (lVar12 == 0) goto LAB_1805079de;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cda70 = pcVar11;
  }
  lVar12 = (*DAT_1826cda70)(lVar12);
  if (lVar12 == 0) goto LAB_1805079de;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826ccce0 = pcVar11;
  }
  (*DAT_1826ccce0)(lVar12,0);
  pUVar3 = (__this->fields).workRepairTrans;
  if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1805079de;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar11 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cda70 = pcVar11;
  }
  lVar12 = (*DAT_1826cda70)(pUVar3);
  if (lVar12 == 0) goto LAB_1805079de;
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
  ppUVar1 = &(__this->fields).workRepairAnima;
  pUVar5 = *ppUVar1;
  if (pUVar5 == (UnityEngine_Animation_o *)0x0) goto LAB_1805079de;
  if (DAT_1826d19a0 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1840 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1844 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d19a0 = '\x01';
  }
  plVar14 = (longlong *)FUN_18011e230(UnityEngine_Animation_Enumerator_TypeInfo);
  *(undefined4 *)(plVar14 + 3) = 0xffffffff;
  plVar14[2] = (longlong)pUVar5;
  fVar7 = DAT_182366168;
  if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  while (cVar9 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar14),
        pSVar8 = System_IDisposable_TypeInfo, cVar9 != '\0') {
    lVar12 = *plVar14;
    uVar10 = 0;
    if (*(ushort *)(lVar12 + 0x126) != 0) {
      do {
        if (*(System_Collections_IEnumerator_c **)
             (*(longlong *)(lVar12 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
            System_Collections_IEnumerator_TypeInfo) {
          puVar15 = (undefined8 *)
                    (((ulonglong)
                      (*(int *)(*(longlong *)(lVar12 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) + 1) +
                     0x13) * 0x10 + lVar12);
          goto LAB_180507855;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(ushort *)(lVar12 + 0x126));
    }
    puVar15 = (undefined8 *)FUN_180114510(plVar14,System_Collections_IEnumerator_TypeInfo,1);
LAB_180507855:
    plVar16 = (longlong *)(*(code *)*puVar15)(plVar14,puVar15[1]);
    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar18 = (longlong *)0x0;
    if ((UnityEngine_AnimationState_c *)*plVar16 == UnityEngine_AnimationState_TypeInfo) {
      plVar18 = plVar16;
    }
    if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(plVar16);
    }
    fVar2 = (__this->fields).xloperationTime;
    if (DAT_1826d1980 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.AnimationState::set_speed(System.Single)");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.AnimationState::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826d1980 = pcVar11;
    }
    (*DAT_1826d1980)(plVar18,fVar7 / fVar2);
  }
  lVar12 = *plVar14;
  cVar9 = FUN_180110520(System_IDisposable_TypeInfo,lVar12);
  if (cVar9 == '\0') {
    if ((*(byte *)(lVar12 + 0x12f) & 8) != 0) {
      if ((((((pSVar8->_2).flags & 0x20) == 0) &&
           (cVar9 = *(char *)((longlong)&(pSVar8->_1).byval_arg.bits + 2), cVar9 != '\x13')) &&
          (cVar9 != '\x1e')) ||
         (((pvVar6 = (pSVar8->_1).interopData, pvVar6 == (void *)0x0 ||
           (*(longlong *)((longlong)pvVar6 + 0x28) == 0)) ||
          (lVar12 = FUN_180137c50(plVar14), lVar12 == 0)))) {
        plVar16 = (longlong *)0x0;
        if (pSVar8 == DAT_1826be1d8) {
          plVar16 = plVar14;
        }
        plVar14 = plVar16;
        if (plVar14 == (longlong *)0x0) goto LAB_180507978;
      }
      goto LAB_180507967;
    }
  }
  else {
LAB_180507967:
    FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar14);
  }
LAB_180507978:
  pUVar5 = *ppUVar1;
  if (pUVar5 != (UnityEngine_Animation_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cdea0 = pcVar11;
    }
    (*DAT_1826cdea0)(pUVar5,1);
    return;
  }
LAB_1805079de:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


