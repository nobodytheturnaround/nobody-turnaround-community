// ==== MahjongSystem$$InitData @ 180705cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongSystem__InitData(MahjongSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SaveManager_o *pFVar2;
  FrameWork_PlayerBaseData_o *pFVar3;
  MahjongModel_o *pMVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c422c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31238 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3123c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c422c = '\x01';
  }
  pMVar4 = (MahjongModel_o *)FUN_18011e230(MahjongModel_TypeInfo);
  (__this->fields).mahjongModel = pMVar4;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_SaveManager, pFVar2 == (FrameWork_SaveManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar3 = (pFVar2->fields).basedata;
  if ((pFVar3 == (FrameWork_PlayerBaseData_o *)0x0) ||
     (pMVar4 = (pFVar3->fields).mahjongModel, pMVar4 == (MahjongModel_o *)0x0)) {
    return;
  }
  (__this->fields).mahjongModel = pMVar4;
  MahjongSystem__CheckCatch(__this,(MethodInfo *)0x0);
  return;
}


// ==== MahjongSystem$$AddQinMiDu @ 180705d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongSystem__AddQinMiDu(MahjongSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  TransitionPanel_o *pTVar3;
  longlong *plVar4;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar5;
  System_String_o *pSVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42ba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31228 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3122c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42ba = '\x01';
  }
  if ((__this->fields).haveAddQMDToday != false) {
    return;
  }
  (__this->fields).haveAddQMDToday = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).GetPlayerDataSystem, __this_00 != (PlayerDataSystem_o *)0x0)) {
    PlayerDataSystem__SetNPCPersionShip(__this_00,34000,5,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      pTVar3 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (__this_01,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar4 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR____2703ec0,(((pars->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pars->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pars->m_Items[0] = STR____2703ec0;
        if (__this_02 != (LanguageTools_o *)0x0) {
          pSVar6 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
          lVar5 = System_String__Concat(pSVar6,STR___5_27370c0,0);
          if (plVar4 != (longlong *)0x0) {
            if ((lVar5 != 0) &&
               (lVar7 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar7 == 0)) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((int)plVar4[3] == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            plVar4[4] = lVar5;
            local_res8[0] = 1;
            lVar5 = FUN_18011de60(int_TypeInfo,local_res8);
            if ((lVar5 != 0) &&
               (lVar7 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar7 == 0)) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if (*(uint *)(plVar4 + 3) < 2) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            plVar4[5] = lVar5;
            if (pTVar3 != (TransitionPanel_o *)0x0) {
              (*(pTVar3->klass->vtable)._10_ShowPanel.methodPtr)
                        (pTVar3,plVar4,(pTVar3->klass->vtable)._10_ShowPanel.method);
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


// ==== MahjongSystem$$AddPlay20Num @ 180706050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongSystem__AddPlay20Num(MahjongSystem_o *__this,int32_t di,MethodInfo *method)

{
  MahjongModel_Fields *pMVar1;
  MahjongModel_o *pMVar2;
  
  if (di != 0x14) {
    return;
  }
  pMVar2 = (__this->fields).mahjongModel;
  if (pMVar2 == (MahjongModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar1 = &pMVar2->fields;
  pMVar1->play20Num = pMVar1->play20Num + 1;
  MahjongSystem__CheckCatch(__this,(MethodInfo *)0x0);
  return;
}


// ==== MahjongSystem$$UpdateDay @ 180706080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongSystem__UpdateDay(MahjongSystem_o *__this,MethodInfo *method)

{
  (__this->fields).haveAddQMDToday = false;
  (__this->fields).haveAdd20NumToday = false;
  (__this->fields).isCatchedToday = false;
  return;
}


// ==== MahjongSystem$$CheckCatch @ 180706090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongSystem__CheckCatch(MahjongSystem_o *__this,MethodInfo *method)

{
  MahjongModel_o *pMVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cef00 = pcVar3;
  }
  iVar2 = (*DAT_1826cef00)(0,100);
  pMVar1 = (__this->fields).mahjongModel;
  if (pMVar1 == (MahjongModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (iVar2 < (pMVar1->fields).play20Num * 10) {
    (__this->fields).isCatchedToday = true;
  }
  return;
}


// ==== MahjongSystem$$Catched @ 180706110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MahjongSystem__Catched(MahjongSystem_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined4 uVar2;
  MahjongModel_o *pMVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_Dictionary_int__NightEventConfig__o *pSVar6;
  FrameWork_PlayerManager_o *__this_00;
  char cVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 local_38;
  undefined4 local_30;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c425f == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31230 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31234 + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c425f = '\x01';
  }
  (__this->fields).isCatchedToday = false;
  pMVar3 = (__this->fields).mahjongModel;
  if (pMVar3 != (MahjongModel_o *)0x0) {
    (pMVar3->fields).play20Num = 0;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar6 = (pFVar5->fields).nightNewEventDic,
       pSVar6 != (System_Collections_Generic_Dictionary_int__NightEventConfig__o *)0x0)) {
      lVar8 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (pSVar6,0xfa1);
      if (lVar8 != 0) {
        uVar1 = *(undefined8 *)(lVar8 + 0xa0);
        uVar2 = *(undefined4 *)(lVar8 + 0xa8);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar9 = (undefined8 *)UnityEngine_Vector3__get_zero(local_28,0);
        local_38 = *puVar9;
        local_30 = *(undefined4 *)(puVar9 + 1);
        local_28._8_4_ = uVar2;
        local_28._0_8_ = uVar1;
        cVar7 = UnityEngine_Vector3__op_Inequality(local_28,&local_38);
        if (cVar7 != '\0') {
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (__this_00 = (pFVar4->fields).m_PlayerManager,
             __this_00 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_1807062a4;
          local_28._0_8_ = *(undefined8 *)(lVar8 + 0xa0);
          local_28._8_4_ = *(undefined4 *)(lVar8 + 0xa8);
          FrameWork_PlayerManager__ChangePlayerPos
                    (__this_00,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_1807062a4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


