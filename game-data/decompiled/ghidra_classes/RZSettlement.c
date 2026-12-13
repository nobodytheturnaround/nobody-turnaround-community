// ==== RZSettlement$$OnShow @ 1805b4d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSettlement__OnShow(RZSettlement_o *__this,bool isText,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  RZMTBGameMgr_o *pRVar6;
  UnityEngine_UI_Text_o *pUVar7;
  RZMTBUIDailyWork_StaticFields *pRVar8;
  code *pcVar9;
  longlong lVar10;
  MTBScore_o *pMVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float local_res20 [2];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (DAT_1826c3b1c == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c208 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c20c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b1c = '\x01';
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar5->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_DialogPanelOpen_26dbe28,(MethodInfo *)0x0);
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar10 = (*DAT_1826cda70)(__this);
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
      (*DAT_1826ccce0)(lVar10);
      pRVar6 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if (pRVar6 != (RZMTBGameMgr_o *)0x0) {
        pMVar11 = RZMTBGameMgr__get_Score(pRVar6,(MethodInfo *)0x0);
        if (pMVar11 != (MTBScore_o *)0x0) {
          fVar1 = (pMVar11->fields).salary;
          pRVar6 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
          if (pRVar6 != (RZMTBGameMgr_o *)0x0) {
            pMVar11 = RZMTBGameMgr__get_Score(pRVar6,(MethodInfo *)0x0);
            if (pMVar11 != (MTBScore_o *)0x0) {
              fVar2 = (pMVar11->fields).kpi;
              pRVar6 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
              if (pRVar6 != (RZMTBGameMgr_o *)0x0) {
                pMVar11 = RZMTBGameMgr__get_Score(pRVar6,(MethodInfo *)0x0);
                if (pMVar11 != (MTBScore_o *)0x0) {
                  fVar3 = (pMVar11->fields).deduct;
                  pRVar6 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
                  if (pRVar6 != (RZMTBGameMgr_o *)0x0) {
                    pMVar11 = RZMTBGameMgr__get_Score(pRVar6,(MethodInfo *)0x0);
                    if (pMVar11 != (MTBScore_o *)0x0) {
                      fVar4 = (pMVar11->fields).overtime;
                      pUVar7 = (__this->fields).Salary;
                      local_res20[0] = fVar1;
                      uVar12 = FUN_18011de60(float_TypeInfo,local_res20);
                      uVar13 = STR__0_N0__271ac18;
                      local_98 = 0;
                      uStack_90 = 0;
                      local_88 = 0;
                      uStack_80 = 0;
                      FUN_181694ea0(&local_98,uVar12);
                      local_78 = (undefined4)local_98;
                      uStack_74 = local_98._4_4_;
                      uStack_70 = (undefined4)uStack_90;
                      uStack_6c = uStack_90._4_4_;
                      local_68 = (undefined4)local_88;
                      uStack_64 = local_88._4_4_;
                      uStack_60 = (undefined4)uStack_80;
                      uStack_5c = uStack_80._4_4_;
                      uVar13 = System_String__FormatHelper(0,uVar13,&local_78,0);
                      if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar7,uVar13,(pUVar7->klass->vtable)._75_set_text.method);
                        pUVar7 = (__this->fields).KPI;
                        if (isText) {
                          uVar13 = STR____26fbb88;
                        }
                        else {
                          local_res20[0] = fVar2;
                          uVar12 = FUN_18011de60(float_TypeInfo,local_res20);
                          uVar13 = STR__0_N0__271ac18;
                          local_98 = 0;
                          uStack_90 = 0;
                          local_88 = 0;
                          uStack_80 = 0;
                          FUN_181694ea0(&local_98,uVar12);
                          local_78 = (undefined4)local_98;
                          uStack_74 = local_98._4_4_;
                          uStack_70 = (undefined4)uStack_90;
                          uStack_6c = uStack_90._4_4_;
                          local_68 = (undefined4)local_88;
                          uStack_64 = local_88._4_4_;
                          uStack_60 = (undefined4)uStack_80;
                          uStack_5c = uStack_80._4_4_;
                          uVar13 = System_String__FormatHelper(0,uVar13,&local_78,0);
                        }
                        if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar7,uVar13,(pUVar7->klass->vtable)._75_set_text.method);
                          pUVar7 = (__this->fields).Deduct;
                          local_res20[0] = fVar3;
                          uVar12 = FUN_18011de60(float_TypeInfo,local_res20);
                          uVar13 = STR__0_N0__271ac18;
                          local_98 = 0;
                          uStack_90 = 0;
                          local_88 = 0;
                          uStack_80 = 0;
                          FUN_181694ea0(&local_98,uVar12);
                          local_78 = (undefined4)local_98;
                          uStack_74 = local_98._4_4_;
                          uStack_70 = (undefined4)uStack_90;
                          uStack_6c = uStack_90._4_4_;
                          local_68 = (undefined4)local_88;
                          uStack_64 = local_88._4_4_;
                          uStack_60 = (undefined4)uStack_80;
                          uStack_5c = uStack_80._4_4_;
                          uVar13 = System_String__FormatHelper(0,uVar13,&local_78,0);
                          if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar7,uVar13,(pUVar7->klass->vtable)._75_set_text.method);
                            pUVar7 = (__this->fields).Overtime;
                            local_res20[0] = fVar4;
                            uVar12 = FUN_18011de60(float_TypeInfo,local_res20);
                            uVar13 = STR__0_N0__271ac18;
                            local_98 = 0;
                            uStack_90 = 0;
                            local_88 = 0;
                            uStack_80 = 0;
                            FUN_181694ea0(&local_98,uVar12);
                            local_78 = (undefined4)local_98;
                            uStack_74 = local_98._4_4_;
                            uStack_70 = (undefined4)uStack_90;
                            uStack_6c = uStack_90._4_4_;
                            local_68 = (undefined4)local_88;
                            uStack_64 = local_88._4_4_;
                            uStack_60 = (undefined4)uStack_80;
                            uStack_5c = uStack_80._4_4_;
                            uVar13 = System_String__FormatHelper(0,uVar13,&local_78,0);
                            if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar7,uVar13,(pUVar7->klass->vtable)._75_set_text.method);
                              if (0.0 < fVar4) {
                                pUVar7 = (__this->fields).Overtime;
                                if ((((RZMTBUIDailyWork_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((RZMTBUIDailyWork_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050(RZMTBUIDailyWork_TypeInfo);
                                }
                                pRVar8 = RZMTBUIDailyWork_TypeInfo->static_fields;
                                if (pUVar7 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805b523f;
                                local_98._0_4_ = (pRVar8->addColor).fields.r;
                                local_98._4_4_ = (pRVar8->addColor).fields.g;
                                uStack_90._0_4_ = (pRVar8->addColor).fields.b;
                                uStack_90._4_4_ = (pRVar8->addColor).fields.a;
                                (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
                                          (pUVar7,&local_98,
                                           (pUVar7->klass->vtable)._23_set_color.method);
                              }
                              pUVar7 = (__this->fields).Sum;
                              local_res20[0] = fVar2 + fVar1 + fVar3 + fVar4;
                              uVar12 = FUN_18011de60(float_TypeInfo,local_res20);
                              uVar13 = STR__0_N0__271ac18;
                              local_98 = 0;
                              uStack_90 = 0;
                              local_88 = 0;
                              uStack_80 = 0;
                              FUN_181694ea0(&local_98,uVar12);
                              local_78 = (undefined4)local_98;
                              uStack_74 = local_98._4_4_;
                              uStack_70 = (undefined4)uStack_90;
                              uStack_6c = uStack_90._4_4_;
                              local_68 = (undefined4)local_88;
                              uStack_64 = local_88._4_4_;
                              uStack_60 = (undefined4)uStack_80;
                              uStack_5c = uStack_80._4_4_;
                              uVar13 = System_String__FormatHelper(0,uVar13,&local_78,0);
                              if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805b5221. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar7,uVar13,(pUVar7->klass->vtable)._75_set_text.method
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
LAB_1805b523f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


