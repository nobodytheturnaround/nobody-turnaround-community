// ==== SSCheckNPCTrigger$$OnTriggerEnter @ 180940a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SSCheckNPCTrigger__OnTriggerEnter
               (SSCheckNPCTrigger_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  SecurityStaffGameManager_o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  char cVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  longlong lVar7;
  TransitionPanel_o *pTVar8;
  longlong *plVar9;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar10;
  System_String_o *pSVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined4 local_res20 [2];
  
  if (DAT_1826c4f03 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40868 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4086c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f03 = '\x01';
  }
  pSVar1 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
  if (pSVar1 != (SecurityStaffGameManager_o *)0x0) {
    if ((pSVar1->fields).isGameOver != false) {
      return;
    }
    if ((pSVar1->fields).isEnable == false) {
      return;
    }
    if (other != (UnityEngine_Collider_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(other);
      if (lVar7 != 0) {
        if (DAT_1826cc968 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_layer()");
          if (pcVar6 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::get_layer()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cc968 = pcVar6;
        }
        iVar4 = (*DAT_1826cc968)(lVar7);
        uVar13 = STR_NPC_26d6378;
        if (DAT_1826ccac0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
          if (pcVar6 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826ccac0 = pcVar6;
        }
        iVar5 = (*DAT_1826ccac0)(uVar13);
        if (iVar4 != iVar5) {
          return;
        }
        lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(other,0);
        if (lVar7 != 0) {
          lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar7,Method_UnityEngine_GameObject_GetComponent<SSNpcNormal>__);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar3 = UnityEngine_Object__op_Inequality(lVar7,0);
          if (cVar3 == '\0') {
            return;
          }
          if (lVar7 != 0) {
            if (*(char *)(lVar7 + 0x29) != '\0') {
              return;
            }
            pSVar1 = SecurityStaffGameManager_TypeInfo->static_fields->Instance;
            if (pSVar1 != (SecurityStaffGameManager_o *)0x0) {
              SecurityStaffGameManager__set_ErrorNum
                        (pSVar1,(pSVar1->fields)._errornum + 1,(MethodInfo *)0x0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                 (__this_00 = (pFVar2->fields).m_UIManager,
                 __this_00 != (FrameWork_UIManager_o *)0x0)) {
                pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                   (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pars != (System_Object_array *)0x0) {
                  if ((STR_____26f71a0 != (Il2CppObject *)0x0) &&
                     (lVar10 = FUN_18011e180(STR_____26f71a0,(((pars->obj).klass)->_1).element_class
                                            ), lVar10 == 0)) {
                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  if ((int)pars->max_length == 0) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  pars->m_Items[0] = STR_____26f71a0;
                  if ((__this_01 != (LanguageTools_o *)0x0) &&
                     (pSVar11 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
                     plVar9 != (longlong *)0x0)) {
                    if ((pSVar11 != (System_String_o *)0x0) &&
                       (lVar10 = FUN_18011e180(pSVar11,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0
                       )) {
                      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    if ((int)plVar9[3] == 0) {
                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    plVar9[4] = (longlong)pSVar11;
                    local_res20[0] = 2;
                    lVar10 = FUN_18011de60(int_TypeInfo,local_res20);
                    if ((lVar10 != 0) &&
                       (lVar12 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)
                       ) {
                      uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    if (*(uint *)(plVar9 + 3) < 2) {
                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    plVar9[5] = lVar10;
                    if (pTVar8 != (TransitionPanel_o *)0x0) {
                      (*(pTVar8->klass->vtable)._10_ShowPanel.methodPtr)
                                (pTVar8,plVar9,(pTVar8->klass->vtable)._10_ShowPanel.method);
                      *(undefined1 *)(lVar7 + 0x29) = 1;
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


