// ==== enduranceShowDetail$$Start @ 1802f0b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void enduranceShowDetail__Start(enduranceShowDetail_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerMoveController_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  intptr_t *piVar4;
  bool bVar5;
  FrameWork_MessageCallback_o *pCallback;
  UnityEngine_Sprite_o *pUVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0bc9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d880 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d884 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0bc9 = '\x01';
  }
  pUVar1 = (__this->fields).fillImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar1,DAT_182365f50,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_00 = (pFVar3->fields).PlayerMove, __this_00 != (PlayerMoveController_o *)0x0)) {
      bVar5 = PlayerMoveController__get_isCanMove(__this_00,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).image;
      if (bVar5) {
        if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1802f0c43;
        pUVar6 = (__this->fields).CanMoveSprite;
      }
      else {
        if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1802f0c43;
        pUVar6 = (__this->fields).NoCanMoveSprite;
      }
      UnityEngine_UI_Image__set_sprite(pUVar1,pUVar6,0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar2->fields).m_MessageManager;
        pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo)
        ;
        piVar4 = Method_enduranceShowDetail_NoticePlayerIsCanState__;
        (pCallback->fields).super.super.method_ptr =
             *Method_enduranceShowDetail_NoticePlayerIsCanState__;
        (pCallback->fields).super.super.method = (intptr_t)piVar4;
        (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__AddHandler(__this_01,0x1399,pCallback,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1802f0c43:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== enduranceShowDetail$$OnDestroy @ 1802f0c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void enduranceShowDetail__OnDestroy(enduranceShowDetail_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  char cVar3;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0ae4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d878 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d87c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ae4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_enduranceShowDetail_NoticePlayerIsCanState__;
    (pCallback->fields).super.super.method_ptr =
         *Method_enduranceShowDetail_NoticePlayerIsCanState__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x1399,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== enduranceShowDetail$$NoticePlayerIsCanState @ 1802f0d60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void enduranceShowDetail__NoticePlayerIsCanState
               (enduranceShowDetail_o *__this,System_Object_array *pars,MethodInfo *method)

{
  IPointerHandler_o *pIVar1;
  UnityEngine_UI_Image_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  UnityEngine_GameObject_o *pUVar5;
  undefined8 *puVar6;
  longlong lVar7;
  System_Action_o *pSVar8;
  System_Action_o *pSVar9;
  code *pcVar10;
  longlong *plVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  Il2CppObject *pIVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c0b07 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d870 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d874 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b07 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pIVar16 = pars->m_Items[0];
    pIVar1 = (__this->fields).triggerhandler;
    if (pIVar1 != (IPointerHandler_o *)0x0) {
      (pIVar1->fields).EnterAction = (System_Action_o *)0x0;
      pIVar1 = (__this->fields).triggerhandler;
      if (pIVar1 != (IPointerHandler_o *)0x0) {
        pSVar9 = (pIVar1->fields).EnterAction;
        lVar7 = FUN_18011e230(System_Action_TypeInfo);
        puVar6 = Method_enduranceShowDetail_<NoticePlayerIsCanState>b__10_0__;
        *(undefined8 *)(lVar7 + 0x10) =
             *Method_enduranceShowDetail_<NoticePlayerIsCanState>b__10_0__;
        *(undefined8 **)(lVar7 + 0x28) = puVar6;
        *(enduranceShowDetail_o **)(lVar7 + 0x20) = __this;
        pSVar8 = (System_Action_o *)System_Delegate__Combine(pSVar9,lVar7,0);
        pSVar9 = (System_Action_o *)0x0;
        if (pSVar8 != (System_Action_o *)0x0) {
          if (pSVar8->klass == System_Action_TypeInfo) {
            pSVar9 = pSVar8;
          }
          if (pSVar9 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90();
          }
        }
        (pIVar1->fields).EnterAction = pSVar9;
        pIVar1 = (__this->fields).triggerhandler;
        if (pIVar1 != (IPointerHandler_o *)0x0) {
          (pIVar1->fields).ExitAction = (System_Action_o *)0x0;
          pIVar1 = (__this->fields).triggerhandler;
          if (pIVar1 != (IPointerHandler_o *)0x0) {
            pSVar9 = (pIVar1->fields).ExitAction;
            lVar7 = FUN_18011e230(System_Action_TypeInfo);
            puVar6 = Method_enduranceShowDetail_<NoticePlayerIsCanState>b__10_1__;
            *(undefined8 *)(lVar7 + 0x10) =
                 *Method_enduranceShowDetail_<NoticePlayerIsCanState>b__10_1__;
            *(undefined8 **)(lVar7 + 0x28) = puVar6;
            *(enduranceShowDetail_o **)(lVar7 + 0x20) = __this;
            pSVar8 = (System_Action_o *)System_Delegate__Combine(pSVar9,lVar7);
            pSVar9 = (System_Action_o *)0x0;
            if (pSVar8 != (System_Action_o *)0x0) {
              if (pSVar8->klass == System_Action_TypeInfo) {
                pSVar9 = pSVar8;
              }
              if (pSVar9 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bf90();
              }
            }
            (pIVar1->fields).ExitAction = pSVar9;
            if (pIVar16 != (Il2CppObject *)0x0) {
              if ((pIVar16->klass->_1).element_class != (bool_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bf90(pIVar16);
              }
              pUVar2 = (__this->fields).image;
              if (*(char *)&pIVar16[1].klass == '\0') {
                if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).NoCanMoveSprite);
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar4 = (pFVar3->fields).m_PlayerManager,
                     pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
                    pIVar16 = STR___________2705ca0;
                    switch((pFVar4->fields)._curState) {
                    case 8:
                    case 0xb:
                      pIVar16 = STR_________27042c8;
                      break;
                    case 9:
                    case 0x11:
                      pIVar16 = STR_________2706748;
                      break;
                    case 10:
                      pIVar16 = STR_________2704760;
                      break;
                    case 0xc:
                      pIVar16 = STR___________2706d10;
                      break;
                    case 0xd:
                      pIVar16 = STR_________2703d40;
                      break;
                    case 0xe:
                      pIVar16 = STR_________2705b78;
                      break;
                    case 0xf:
                      pIVar16 = STR___________2705188;
                      break;
                    case 0x10:
                      pIVar16 = STR___________27067d8;
                    }
                    pUVar5 = (__this->fields).buffTIpsObj;
                    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar10 == (code *)0x0) {
                          uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar15,0);
                        }
                        DAT_1826cbf40 = pcVar10;
                      }
                      lVar7 = (*DAT_1826cbf40)(pUVar5);
                      if (lVar7 != 0) {
                        lVar7 = UnityEngine_Transform__Find(lVar7,STR_Image_Text_2704768);
                        if (DAT_1826c4cea == '\0') {
                          local_28 = 0;
                          uStack_20 = 0;
                          local_18 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                         DAT_1826bf490));
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c4cea = '\x01';
                        }
                        if (lVar7 != 0) {
                          plVar11 = (longlong *)
                                    UnityEngine_Component__GetComponent<Renderer>
                                              (lVar7,
                                               Method_UnityEngine_Component_GetComponent<Text>__);
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar13 != (System_Object_array *)0x0) {
                            if ((pIVar16 != (Il2CppObject *)0x0) &&
                               (lVar7 = FUN_18011e180(pIVar16,(((pSVar13->obj).klass)->_1).
                                                              element_class), lVar7 == 0)) {
                              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar15,0);
                            }
                            if ((int)pSVar13->max_length == 0) {
                              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar15,0);
                            }
                            pSVar13->m_Items[0] = pIVar16;
                            if ((pLVar12 != (LanguageTools_o *)0x0) &&
                               (pSVar14 = LanguageTools__GetLanguage
                                                    (pLVar12,pSVar13,(MethodInfo *)0x0),
                               plVar11 != (longlong *)0x0)) {
                              (**(code **)(*plVar11 + 0x5e0))
                                        (plVar11,pSVar14,*(undefined8 *)(*plVar11 + 0x5e8));
                              pUVar5 = (__this->fields).buffTIpsObj;
                              if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar10 == (code *)0x0) {
                                    uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar15,0);
                                  }
                                  DAT_1826cbf40 = pcVar10;
                                }
                                lVar7 = (*DAT_1826cbf40)(pUVar5);
                                if (((lVar7 != 0) &&
                                    (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Image_2704190,0),
                                    lVar7 != 0)) &&
                                   (plVar11 = (longlong *)
                                              UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar11 != (longlong *)0x0)) {
                                  uVar17 = _DAT_182366e90;
                                  uVar18 = _UNK_182366e94;
                                  uVar19 = _UNK_182366e98;
                                  uVar20 = _UNK_182366e9c;
                                  goto LAB_1802f13af;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_UI_Image__set_sprite(pUVar2,(__this->fields).CanMoveSprite);
                pUVar5 = (__this->fields).buffTIpsObj;
                if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar10 == (code *)0x0) {
                      uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar15,0);
                    }
                    DAT_1826cbf40 = pcVar10;
                  }
                  lVar7 = (*DAT_1826cbf40)(pUVar5);
                  if (lVar7 != 0) {
                    lVar7 = UnityEngine_Transform__Find(lVar7,STR_Image_Text_2704768);
                    if (DAT_1826c4cea == '\0') {
                      local_28 = 0;
                      uStack_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                     DAT_1826bf490));
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4cea = '\x01';
                    }
                    if (lVar7 != 0) {
                      plVar11 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar13 != (System_Object_array *)0x0) {
                        if ((STR____________________27062e8 != (Il2CppObject *)0x0) &&
                           (lVar7 = FUN_18011e180(STR____________________27062e8,
                                                  (((pSVar13->obj).klass)->_1).element_class),
                           lVar7 == 0)) {
                          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar15,0);
                        }
                        if ((int)pSVar13->max_length == 0) {
                          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar15,0);
                        }
                        pSVar13->m_Items[0] = STR____________________27062e8;
                        if ((pLVar12 != (LanguageTools_o *)0x0) &&
                           (pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
                           plVar11 != (longlong *)0x0)) {
                          (**(code **)(*plVar11 + 0x5e0))
                                    (plVar11,pSVar14,*(undefined8 *)(*plVar11 + 0x5e8));
                          pUVar5 = (__this->fields).buffTIpsObj;
                          if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar10 == (code *)0x0) {
                                uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar15,0);
                              }
                              DAT_1826cbf40 = pcVar10;
                            }
                            lVar7 = (*DAT_1826cbf40)(pUVar5);
                            if (((lVar7 != 0) &&
                                (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Image_2704190,0),
                                lVar7 != 0)) &&
                               (plVar11 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar11 != (longlong *)0x0)) {
                              uVar17 = _DAT_182367010;
                              uVar18 = _UNK_182367014;
                              uVar19 = _UNK_182367018;
                              uVar20 = _UNK_18236701c;
LAB_1802f13af:
                              local_28 = CONCAT44(uVar18,uVar17);
                              uStack_20 = CONCAT44(uVar20,uVar19);
                              (**(code **)(*plVar11 + 0x2a0))
                                        (plVar11,&local_28,*(undefined8 *)(*plVar11 + 0x2a8));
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


// ==== enduranceShowDetail$$Update @ 1802f14e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void enduranceShowDetail__Update(enduranceShowDetail_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  UnityEngine_GameObject_o *pUVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  UnityEngine_UI_Image_o *pUVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char cVar12;
  bool bVar13;
  code *pcVar14;
  UnityEngine_Color_o *pUVar15;
  longlong *plVar16;
  undefined8 uVar17;
  PlayerMoveController_o *pPVar18;
  float fVar19;
  float fVar20;
  UnityEngine_Color_Fields local_48;
  undefined8 local_38;
  
  if (DAT_1826c0b4b == '\0') {
    local_48.r = 0.0;
    local_48.g = 0.0;
    local_48.b = 0.0;
    local_48.a = 0.0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d890 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b4b = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar12 = UnityEngine_Object__op_Equality(pFVar3);
  if (cVar12 != '\0') {
    return;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
    pUVar5 = (pFVar4->fields).PlayerPrefab;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar12 = UnityEngine_Object__op_Equality(pUVar5);
    if (cVar12 != '\0') {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pUVar5 = (pFVar4->fields).PlayerPrefab, pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar14 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cc9b8 = pcVar14;
      }
      cVar12 = (*DAT_1826cc9b8)(pUVar5);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (cVar12 == '\0') {
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar18 = (pFVar4->fields).PlayerMove, pPVar18 != (PlayerMoveController_o *)0x0)) {
          bVar13 = PlayerMoveController__get_isMove(pPVar18,(MethodInfo *)0x0);
          if (!bVar13) {
            return;
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0
              )) && (pPVar18 = (pFVar4->fields).PlayerMove, pPVar18 != (PlayerMoveController_o *)0x0
                    )) {
            PlayerMoveController__set_isMove(pPVar18,false,(MethodInfo *)0x0);
            return;
          }
        }
      }
      else if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pPVar6 = (pFVar4->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0))
              && (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) {
        (__this->fields).endurance = (pPVar7->fields).maxendurance;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar18 = (pFVar4->fields).PlayerMove, pPVar18 != (PlayerMoveController_o *)0x0)) {
          bVar13 = PlayerMoveController__get_isMove(pPVar18,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (bVar13) {
            if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
               ((pPVar6 = (pFVar4->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0
                && (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)))) {
              fVar20 = (pPVar7->fields).curendurance;
              fVar19 = (float)UnityEngine_Time__get_deltaTime(0);
              (pPVar7->fields).curendurance = fVar20 - fVar19;
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar4 = (pFVar3->fields).m_PlayerManager,
                   pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                  (pPVar6 = (pFVar4->fields).GetPlayerDataSystem,
                  pPVar6 != (PlayerDataSystem_o *)0x0)) &&
                 (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) {
                fVar20 = (pPVar7->fields).curendurance / (__this->fields).endurance;
                pUVar15 = UnityEngine_Color__HSVToRGB
                                    ((UnityEngine_Color_o *)&local_48,
                                     (fVar20 * DAT_18236670c) / DAT_1823667a8,DAT_182365f50,
                                     DAT_182365e74,true,(MethodInfo *)0x0);
                uVar17._0_4_ = (pUVar15->fields).r;
                uVar17._4_4_ = (pUVar15->fields).g;
                uVar11._0_4_ = (pUVar15->fields).b;
                uVar11._4_4_ = (pUVar15->fields).a;
                pUVar8 = (__this->fields).fillImage;
                if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_UI_Image__set_fillAmount(pUVar8,fVar20,0);
                  pUVar8 = (__this->fields).fillImage;
                  if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
                    local_48._0_8_ = uVar17;
                    local_48._8_8_ = uVar11;
                    (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
                              (pUVar8,&local_48,(pUVar8->klass->vtable)._23_set_color.method);
                    pUVar8 = (__this->fields).buffTipsImage;
                    if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
                      local_48._0_8_ = uVar17;
                      local_48._8_8_ = uVar11;
                      (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
                                (pUVar8,&local_48,(pUVar8->klass->vtable)._23_set_color.method);
                      plVar16 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (__this,Method_UnityEngine_Component_GetComponent<Image>__
                                          );
                      if (plVar16 != (longlong *)0x0) {
                        local_48._0_8_ = uVar17;
                        local_48._8_8_ = uVar11;
                        (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_48);
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                            (pFVar4 = (pFVar3->fields).m_PlayerManager,
                            pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                           ((pPVar6 = (pFVar4->fields).GetPlayerDataSystem,
                            pPVar6 != (PlayerDataSystem_o *)0x0 &&
                            (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0))))
                        {
                          if (0.0 < (pPVar7->fields).curendurance) {
                            return;
                          }
                          pPVar18 = (pFVar4->fields).PlayerMove;
                          if (pPVar18 != (PlayerMoveController_o *)0x0) {
                            (pPVar18->fields).fill = false;
                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                               (pPVar18 = (pFVar4->fields).PlayerMove,
                               pPVar18 != (PlayerMoveController_o *)0x0)) {
                              PlayerMoveController__set_isMove(pPVar18,false,(MethodInfo *)0x0);
                              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                  pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                                 (pPVar18 = (pFVar4->fields).PlayerMove,
                                 pPVar18 != (PlayerMoveController_o *)0x0)) {
                                bVar13 = false;
                                goto LAB_1802f19f0;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          else if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar4 = (pFVar3->fields).m_PlayerManager,
                   pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                  ((pPVar6 = (pFVar4->fields).GetPlayerDataSystem,
                   pPVar6 != (PlayerDataSystem_o *)0x0 &&
                   (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)))) {
            fVar20 = (__this->fields).endurance;
            pfVar1 = &(pPVar7->fields).curendurance;
            if (fVar20 < *pfVar1 || fVar20 == *pfVar1) {
              return;
            }
            if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(OptionValue_TypeInfo);
            }
            iVar2 = OptionValue_TypeInfo->static_fields->recoveryTime;
            fVar19 = (float)UnityEngine_Time__get_deltaTime(0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar4 = (pFVar3->fields).m_PlayerManager,
                 pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                (pPVar6 = (pFVar4->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0)
                ) && (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) {
              (pPVar7->fields).curendurance =
                   (fVar20 / (float)iVar2) * fVar19 + (pPVar7->fields).curendurance;
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar4 = (pFVar3->fields).m_PlayerManager,
                  pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                 ((pPVar6 = (pFVar4->fields).GetPlayerDataSystem,
                  pPVar6 != (PlayerDataSystem_o *)0x0 &&
                  (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)))) {
                fVar20 = (pPVar7->fields).curendurance / (__this->fields).endurance;
                pUVar15 = UnityEngine_Color__HSVToRGB
                                    ((UnityEngine_Color_o *)&local_48,
                                     (fVar20 * DAT_18236670c) / DAT_1823667a8,DAT_182365f50,
                                     DAT_182365e74,true,(MethodInfo *)0x0);
                uVar9._0_4_ = (pUVar15->fields).r;
                uVar9._4_4_ = (pUVar15->fields).g;
                uVar10._0_4_ = (pUVar15->fields).b;
                uVar10._4_4_ = (pUVar15->fields).a;
                pUVar8 = (__this->fields).buffTipsImage;
                if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
                  local_48._0_8_ = uVar9;
                  local_48._8_8_ = uVar10;
                  (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
                            (pUVar8,&local_48,(pUVar8->klass->vtable)._23_set_color.method);
                  pUVar8 = (__this->fields).fillImage;
                  if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
                    UnityEngine_UI_Image__set_fillAmount(pUVar8,fVar20,0);
                    pUVar8 = (__this->fields).fillImage;
                    if (pUVar8 != (UnityEngine_UI_Image_o *)0x0) {
                      local_48._0_8_ = uVar9;
                      local_48._8_8_ = uVar10;
                      (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
                                (pUVar8,&local_48,(pUVar8->klass->vtable)._23_set_color.method);
                      plVar16 = (longlong *)
                                UnityEngine_Component__GetComponent<Renderer>
                                          (__this,Method_UnityEngine_Component_GetComponent<Image>__
                                          );
                      if (plVar16 != (longlong *)0x0) {
                        local_48._0_8_ = uVar9;
                        local_48._8_8_ = uVar10;
                        (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_48);
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                            (pFVar4 = (pFVar3->fields).m_PlayerManager,
                            pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                           ((pPVar6 = (pFVar4->fields).GetPlayerDataSystem,
                            pPVar6 != (PlayerDataSystem_o *)0x0 &&
                            (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0))))
                        {
                          fVar20 = (__this->fields).endurance;
                          if ((pPVar7->fields).curendurance < fVar20) {
                            return;
                          }
                          (pPVar7->fields).curendurance = fVar20;
                          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                              (pFVar4 = (pFVar3->fields).m_PlayerManager,
                              pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                             (pPVar18 = (pFVar4->fields).PlayerMove,
                             pPVar18 != (PlayerMoveController_o *)0x0)) {
                            (pPVar18->fields).fill = true;
                            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                                pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                               (pPVar18 = (pFVar4->fields).PlayerMove,
                               pPVar18 != (PlayerMoveController_o *)0x0)) {
                              bVar13 = true;
LAB_1802f19f0:
                              PlayerMoveController__set_isCanMove(pPVar18,bVar13,(MethodInfo *)0x0);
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


// ==== enduranceShowDetail$$<NoticePlayerIsCanState>b__10_0 @ 1802f1cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void enduranceShowDetail__<NoticePlayerIsCanState>b__10_0
               (enduranceShowDetail_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  int local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b6d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5d88c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b6d = '\x01';
  }
  Extension__SetVisable((__this->fields).buffTIpsObj,true,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).buffTIpsObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cbf40 = pcVar6;
    }
    lVar7 = (*DAT_1826cbf40)(pUVar1);
    if (lVar7 != 0) {
      lVar7 = UnityEngine_Transform__Find(lVar7,STR_Image_num_2704f60,0);
      if (DAT_1826c4cea == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar7 != 0) {
        plVar8 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)
             ) && (pPVar4 = (pFVar3->fields).GetPlayerDataSystem,
                  pPVar4 != (PlayerDataSystem_o *)0x0)) &&
           (pPVar5 = (pPVar4->fields).model, pPVar5 != (PlayerDataModel_o *)0x0)) {
          local_res8[0] = (int)(pPVar5->fields).curendurance;
          plVar9 = (longlong *)FUN_18011de60(int_TypeInfo,local_res8);
          if (DAT_1826c7a47 == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48390 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48394 + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7a47 = '\x01';
          }
          if (plVar9 == (longlong *)0x0) {
            pSVar10 = string_TypeInfo->static_fields->Empty;
          }
          else {
            pSVar10 = (System_String_o *)
                      (**(code **)(*plVar9 + 0x160))(plVar9,*(undefined8 *)(*plVar9 + 0x168));
          }
          if (plVar8 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001802f1f3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar8 + 0x5e0))(plVar8,pSVar10,*(undefined8 *)(*plVar8 + 0x5e8));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== enduranceShowDetail$$<NoticePlayerIsCanState>b__10_1 @ 1802f1f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void enduranceShowDetail__<NoticePlayerIsCanState>b__10_1
               (enduranceShowDetail_o *__this,MethodInfo *method)

{
  Extension__SetVisable((__this->fields).buffTIpsObj,false,(MethodInfo *)0x0);
  return;
}


