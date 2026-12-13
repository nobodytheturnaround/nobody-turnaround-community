// ==== DiceComUI$$HideTipsPanel @ 180a0e320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__HideTipsPanel(DiceComUI_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).TipsShield;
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
                    /* WARNING: Could not recover jumptable at 0x000180a0e38e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiceComUI$$SetGameManager @ 181d72010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__SetGameManager(DiceComUI_o *__this,ShakeDiceGameManager_o *sp,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Image_array *pUVar2;
  Il2CppClass *pIVar3;
  UnityEngine_UI_Image_c *pUVar4;
  void *pvVar5;
  UnityEngine_Animator_array *pUVar6;
  UnityEngine_Animator_c *pUVar7;
  char cVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  UnityEngine_UI_Image_o *pUVar12;
  UnityEngine_UI_Image_o *pUVar13;
  UnityEngine_Animator_o *pUVar14;
  UnityEngine_Animator_o *pUVar15;
  undefined8 uVar16;
  uint uVar17;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d599c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c9c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d599c = '\x01';
  }
  (__this->fields).gameManager = sp;
  uVar17 = 0;
  while (pUVar1 = (__this->fields).diceImgTrans, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar10;
    }
    lVar11 = (*DAT_1826cdc30)(pUVar1);
    if (lVar11 == 0) break;
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar10 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826ca918 = pcVar10;
    }
    iVar9 = (*DAT_1826ca918)(lVar11);
    if (iVar9 <= (int)uVar17) {
      return;
    }
    pUVar2 = (__this->fields).diceImgs;
    pUVar1 = (__this->fields).diceImgTrans;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar10 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cac48 = pcVar10;
    }
    lVar11 = (*DAT_1826cac48)(pUVar1,uVar17);
    if (lVar11 == 0) break;
    pUVar12 = (UnityEngine_UI_Image_o *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar11,Method_UnityEngine_Component_GetComponent<Image>__);
    if (pUVar2 == (UnityEngine_UI_Image_array *)0x0) break;
    if (pUVar12 != (UnityEngine_UI_Image_o *)0x0) {
      pIVar3 = (((pUVar2->obj).klass)->_1).element_class;
      pUVar4 = pUVar12->klass;
      cVar8 = FUN_180110520(pIVar3,pUVar4);
      if (cVar8 == '\0') {
        if (((pUVar4->_2).bitflags2 & 8) == 0) goto LAB_181d72371;
        if ((((((pIVar3->_2).flags & 0x20) != 0) ||
             (cVar8 = *(char *)((longlong)&(pIVar3->_1).byval_arg.bits + 2), cVar8 == '\x13')) ||
            (cVar8 == '\x1e')) &&
           ((pvVar5 = (pIVar3->_1).interopData, pvVar5 != (void *)0x0 &&
            (*(longlong *)((longlong)pvVar5 + 0x28) != 0)))) {
          lVar11 = FUN_180137c50(pUVar12);
          if (lVar11 != 0) goto LAB_181d721f8;
        }
        pUVar13 = (UnityEngine_UI_Image_o *)0x0;
        if (pIVar3 == DAT_1826be1d8) {
          pUVar13 = pUVar12;
        }
        if (pUVar13 == (UnityEngine_UI_Image_o *)0x0) {
LAB_181d72371:
          uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
      }
    }
LAB_181d721f8:
    if ((uint)pUVar2->max_length <= uVar17) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pUVar2->m_Items[(int)uVar17] = pUVar12;
    pUVar6 = (__this->fields).diceAims;
    pUVar1 = (__this->fields).diceImgTrans;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar10 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cac48 = pcVar10;
    }
    lVar11 = (*DAT_1826cac48)(pUVar1,uVar17);
    if (lVar11 == 0) break;
    pUVar14 = (UnityEngine_Animator_o *)UnityEngine_Component__GetComponent<Renderer>(lVar11);
    if (pUVar6 == (UnityEngine_Animator_array *)0x0) break;
    if (pUVar14 != (UnityEngine_Animator_o *)0x0) {
      pIVar3 = (((pUVar6->obj).klass)->_1).element_class;
      pUVar7 = pUVar14->klass;
      cVar8 = FUN_180110520(pIVar3);
      if (cVar8 == '\0') {
        if (((pUVar7->_2).bitflags2 & 8) == 0) goto LAB_181d72398;
        if ((((((pIVar3->_2).flags & 0x20) != 0) ||
             (cVar8 = *(char *)((longlong)&(pIVar3->_1).byval_arg.bits + 2), cVar8 == '\x13')) ||
            (cVar8 == '\x1e')) &&
           ((pvVar5 = (pIVar3->_1).interopData, pvVar5 != (void *)0x0 &&
            (*(longlong *)((longlong)pvVar5 + 0x28) != 0)))) {
          lVar11 = FUN_180137c50(pUVar14);
          if (lVar11 != 0) goto LAB_181d722ee;
        }
        pUVar15 = (UnityEngine_Animator_o *)0x0;
        if (pIVar3 == DAT_1826be1d8) {
          pUVar15 = pUVar14;
        }
        if (pUVar15 == (UnityEngine_Animator_o *)0x0) {
LAB_181d72398:
          uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
      }
    }
LAB_181d722ee:
    if ((uint)pUVar6->max_length <= uVar17) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pUVar6->m_Items[(int)uVar17] = pUVar14;
    uVar17 = uVar17 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiceComUI$$ShowTipsPanel @ 181d723d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__ShowTipsPanel(DiceComUI_o *__this,System_String_o *word,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  char cVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59dd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19cc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19cc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59dd = '\x01';
  }
  pUVar1 = (__this->fields).TipsShield;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar4 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(lVar4,0,0);
    if (cVar3 != '\0') {
      if (lVar4 == 0) goto LAB_181d72563;
      UnityEngine_Animator__Play(lVar4,STR__270fd88,0,0,0);
    }
    pUVar1 = (__this->fields).TipsShield;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar4 = (*DAT_1826cda70)(pUVar1);
      if (lVar4 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar4,1);
        pUVar2 = (__this->fields).TipsShieldText;
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d72545. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,word,(pUVar2->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
LAB_181d72563:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiceComUI$$HideDiceShield @ 181d72580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__HideDiceShield(DiceComUI_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).diceShield;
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
                    /* WARNING: Could not recover jumptable at 0x000181d725fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,isShow);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiceComUI$$ShowHp @ 181d72640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__ShowHp(DiceComUI_o *__this,float last,float now,
                      UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  undefined4 uVar3;
  intptr_t *piVar4;
  undefined4 *puVar5;
  longlong lVar6;
  UnityEngine_Events_UnityAction_o *pUVar7;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d59b0 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19cb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19cbc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59b0 = '\x01';
  }
  (__this->fields).onAction = (UnityEngine_Events_UnityAction_o *)0x0;
  if (now < last) {
    pUVar1 = (__this->fields).subhpImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d72828;
    puVar5 = (undefined4 *)
             (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                       (&local_58,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
    uVar3 = *puVar5;
    pUVar2 = (__this->fields).subhpImg;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d72828;
    puVar5 = (undefined4 *)
             (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                       (&local_58,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
    local_58 = *puVar5;
    uStack_54 = puVar5[1];
    uStack_50 = puVar5[2];
    uStack_4c = puVar5[3];
    pUVar2 = (__this->fields).subhpImg;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d72828;
    lVar6 = (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                      (&local_48,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
    uStack_50 = *(undefined4 *)(lVar6 + 8);
    uStack_4c = DAT_182365f50;
    local_58 = uVar3;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
              (pUVar1,&local_58,(pUVar1->klass->vtable)._23_set_color.method);
    (__this->fields).targetTime = 2.0;
    (__this->fields).startTime = 0.0;
    (__this->fields).lighttime = 0.5;
    (__this->fields).nowtime = 0.0;
    (__this->fields).isShowHpAim = true;
    if (action != (UnityEngine_Events_UnityAction_o *)0x0) {
      pUVar7 = (UnityEngine_Events_UnityAction_o *)
               FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar4 = Method_UnityEngine_Events_UnityAction_Invoke__;
      (pUVar7->fields).super.super.method_ptr = *Method_UnityEngine_Events_UnityAction_Invoke__;
      (pUVar7->fields).super.super.method = (intptr_t)piVar4;
      (pUVar7->fields).super.super.m_target = (Il2CppObject *)action;
      (__this->fields).onAction = pUVar7;
    }
  }
  pUVar1 = (__this->fields).hpImg;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar1,now,0);
    return;
  }
LAB_181d72828:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiceComUI$$ResetHP @ 181d72830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__ResetHP(DiceComUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  
  pUVar1 = (__this->fields).subhpImg;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar1,DAT_182365f50,0);
    pUVar1 = (__this->fields).hpImg;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_fillAmount(pUVar1,DAT_182365f50,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiceComUI$$Update @ 181d72880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__Update(DiceComUI_o *__this,MethodInfo *method)

{
  if ((__this->fields).isShowHpAim == false) {
    return;
  }
  DiceComUI__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== DiceComUI$$Loading @ 181d728a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__Loading(DiceComUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  FrameWork_TimerCallback_o *__this_00;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 local_48;
  ulonglong uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cb4a8 = pcVar4;
  }
  fVar9 = (float)(*DAT_1826cb4a8)();
  fVar12 = (__this->fields).lighttime;
  fVar10 = fVar9 + (__this->fields).nowtime;
  fVar9 = fVar9 + (__this->fields).startTime;
  (__this->fields).startTime = fVar9;
  (__this->fields).nowtime = fVar10;
  if (fVar12 <= fVar10) {
    (__this->fields).nowtime = 0.0;
    fVar10 = 0.0;
  }
  fVar11 = DAT_182365e44;
  pUVar1 = (__this->fields).subhpImg;
  if (fVar9 < (__this->fields).targetTime) {
    if (fVar10 < fVar12 * DAT_182365e44) {
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        puVar5 = (undefined8 *)
                 (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                           (&local_28,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
        pUVar2 = (__this->fields).subhpImg;
        local_28 = *puVar5;
        uStack_20 = puVar5[1];
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          puVar6 = (undefined4 *)
                   (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                             (&local_38,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
          pUVar2 = (__this->fields).subhpImg;
          local_38 = *puVar6;
          uStack_34 = puVar6[1];
          uStack_30 = puVar6[2];
          uStack_2c = puVar6[3];
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            puVar5 = (undefined8 *)
                     (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                               (&local_48,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
            local_48 = *puVar5;
            uStack_40 = puVar5[1];
            fVar12 = (__this->fields).nowtime / ((__this->fields).lighttime * fVar11);
            if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
              uStack_20._0_4_ = (undefined4)uStack_40;
              goto LAB_181d72aa3;
            }
          }
        }
      }
    }
    else if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      puVar5 = (undefined8 *)
               (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                         (&local_28,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
      pUVar2 = (__this->fields).subhpImg;
      local_48 = *puVar5;
      uStack_40 = puVar5[1];
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        puVar6 = (undefined4 *)
                 (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                           (&local_28,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
        pUVar2 = (__this->fields).subhpImg;
        local_38 = *puVar6;
        uStack_34 = puVar6[1];
        uStack_30 = puVar6[2];
        uStack_2c = puVar6[3];
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          puVar5 = (undefined8 *)
                   (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                             (&local_28,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
          fVar11 = (__this->fields).lighttime * fVar11;
          local_28 = *puVar5;
          uStack_20 = puVar5[1];
          fVar12 = DAT_182365f50 - ((__this->fields).nowtime - fVar11) / fVar11;
          if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
            local_28._0_4_ = (undefined4)local_48;
LAB_181d72aa3:
            local_28 = CONCAT44(uStack_34,(undefined4)local_28);
            uStack_20 = CONCAT44(fVar12,(undefined4)uStack_20);
            (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                      (pUVar1,&local_28,(pUVar1->klass->vtable)._23_set_color.method);
            return;
          }
        }
      }
    }
  }
  else if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    puVar5 = (undefined8 *)
             (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                       (&local_28,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
    pUVar2 = (__this->fields).subhpImg;
    local_28 = *puVar5;
    uStack_20 = puVar5[1];
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      puVar6 = (undefined4 *)
               (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                         (&local_38,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
      pUVar2 = (__this->fields).subhpImg;
      local_38 = *puVar6;
      uStack_34 = puVar6[1];
      uStack_30 = puVar6[2];
      uStack_2c = puVar6[3];
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        lVar7 = (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                          (&local_48,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
        uStack_40 = uStack_40 & 0xffffffff;
        local_28 = CONCAT44(uStack_34,(int)local_28);
        uStack_20 = (ulonglong)*(uint *)(lVar7 + 8);
        (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                  (pUVar1,&local_28,(pUVar1->klass->vtable)._23_set_color.method);
        pUVar1 = (__this->fields).hpImg;
        if ((pUVar1 != (UnityEngine_UI_Image_o *)0x0) &&
           (pUVar2 = (__this->fields).subhpImg, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_fillAmount(pUVar2,(pUVar1->fields).m_FillAmount,0);
          __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).onAction;
          (__this->fields).isShowHpAim = false;
          (__this->fields).startTime = 0.0;
          (__this->fields).nowtime = 0.0;
          if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
            FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
          }
          pUVar1 = (__this->fields).subhpImg;
          if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
            if (0.0 < (pUVar1->fields).m_FillAmount) {
              return;
            }
            pUVar3 = (__this->fields).diceTrans;
            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar4 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cda70 = pcVar4;
              }
              lVar7 = (*DAT_1826cda70)(pUVar3);
              if (lVar7 != 0) {
                UnityEngine_GameObject__SetActive(lVar7,0,0);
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


// ==== DiceComUI$$ShowAnimator @ 181d72ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__ShowAnimator(DiceComUI_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_array *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar6 = 0;
  if (DAT_1826d5989 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19ca0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19ca4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5989 = '\x01';
  }
  while (pUVar1 = (__this->fields).diceAims, pUVar1 != (UnityEngine_Animator_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar6) {
      return;
    }
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cef00 = pcVar4;
    }
    uVar3 = (*DAT_1826cef00)(0,5);
    uVar5 = STR_Number_26d8150;
    pUVar1 = (__this->fields).diceAims;
    if (pUVar1 == (UnityEngine_Animator_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar6) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar2 = pUVar1->m_Items[(int)uVar6];
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) break;
    if (DAT_1826d1b90 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::SetIntegerString(System.String,System.Int32)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Animator::SetIntegerString(System.String,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d1b90 = pcVar4;
    }
    (*DAT_1826d1b90)(pUVar2,uVar5,uVar3);
    pUVar1 = (__this->fields).diceAims;
    if (pUVar1 == (UnityEngine_Animator_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar6) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar2 = pUVar1->m_Items[(int)uVar6];
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) break;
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
    uVar5 = STR__270fd88;
    pUVar1 = (__this->fields).diceAims;
    if (pUVar1 == (UnityEngine_Animator_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar6) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar2 = pUVar1->m_Items[(int)uVar6];
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) break;
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d1b88 = pcVar4;
    }
    uVar3 = (*DAT_1826d1b88)(uVar5);
    if (DAT_1826d19c8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d19c8 = pcVar4;
    }
    (*DAT_1826d19c8)(pUVar2,uVar3,0,0);
    uVar6 = uVar6 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiceComUI$$StopAnimator @ 181d72f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__StopAnimator(DiceComUI_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_array *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826d59ec == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19cc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19ccc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ec = '\x01';
  }
  pUVar1 = (__this->fields).diceAims;
  uVar5 = STR__270fd88;
  while (STR__270fd88 = uVar5, pUVar1 != (UnityEngine_Animator_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar6) {
      return;
    }
    if (pUVar1 == (UnityEngine_Animator_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar6) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar2 = pUVar1->m_Items[(int)uVar6];
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) break;
    if (DAT_1826d1b88 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d1b88 = pcVar4;
    }
    uVar3 = (*DAT_1826d1b88)(uVar5);
    if (DAT_1826d19c8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d19c8 = pcVar4;
    }
    (*DAT_1826d19c8)(pUVar2,uVar3,0,0);
    pUVar1 = (__this->fields).diceAims;
    if (pUVar1 == (UnityEngine_Animator_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar6) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar2 = pUVar1->m_Items[(int)uVar6];
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) break;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(pUVar2,0);
    uVar6 = uVar6 + 1;
    uVar5 = STR__270fd88;
    pUVar1 = (__this->fields).diceAims;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiceComUI$$OnStop @ 181d73190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__OnStop(DiceComUI_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_array *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  bool bVar3;
  code *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  
  pUVar1 = (__this->fields).diceAims;
  (__this->fields).isAimSave = (__this->fields).isShowHpAim;
  uVar6 = 0;
  (__this->fields).isShowHpAim = false;
  while (pUVar1 != (UnityEngine_Animator_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar6) {
      return;
    }
    if (pUVar1 == (UnityEngine_Animator_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar6) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar2 = pUVar1->m_Items[(int)uVar6];
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) break;
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cde70 = pcVar4;
    }
    bVar3 = (bool)(*DAT_1826cde70)(pUVar2);
    (__this->fields).isSave = bVar3;
    pUVar1 = (__this->fields).diceAims;
    if (pUVar1 == (UnityEngine_Animator_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar6) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pUVar2 = pUVar1->m_Items[(int)uVar6];
    if (pUVar2 == (UnityEngine_Animator_o *)0x0) break;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(pUVar2,0);
    uVar6 = uVar6 + 1;
    pUVar1 = (__this->fields).diceAims;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiceComUI$$OnContinue @ 181d73300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__OnContinue(DiceComUI_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_Animator_array *pUVar5;
  uint uVar6;
  
  (__this->fields).isShowHpAim = (__this->fields).isAimSave;
  pUVar5 = (__this->fields).diceAims;
  uVar6 = 0;
  if (pUVar5 != (UnityEngine_Animator_array *)0x0) {
    do {
      if ((int)pUVar5->max_length <= (int)uVar6) {
        return;
      }
      if (pUVar5 == (UnityEngine_Animator_array *)0x0) break;
      if ((uint)pUVar5->max_length <= uVar6) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      bVar1 = (__this->fields).isSave;
      pUVar2 = pUVar5->m_Items[(int)uVar6];
      if (pUVar2 == (UnityEngine_Animator_o *)0x0) break;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(pUVar2,bVar1);
      pUVar5 = (__this->fields).diceAims;
      uVar6 = uVar6 + 1;
    } while (pUVar5 != (UnityEngine_Animator_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiceComUI$$HideDice @ 181d733f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__HideDice(DiceComUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  UnityEngine_UI_Image_array *pUVar5;
  uint uVar6;
  uint uVar7;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar7 = 0;
  if (DAT_1826d59e3 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59e3 = '\x01';
  }
  pUVar1 = (__this->fields).m_name;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    uVar4 = (*(pUVar1->klass->vtable)._74_get_text.methodPtr)
                      (pUVar1,(pUVar1->klass->vtable)._74_get_text.method);
    uVar4 = System_String__Concat(uVar4,STR____________26dcd80);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar4,0);
    uVar6 = 0;
    pUVar5 = (__this->fields).diceImgs;
    if (pUVar5 != (UnityEngine_UI_Image_array *)0x0) {
      do {
        if ((int)pUVar5->max_length <= (int)uVar6) {
          uVar4._0_4_ = (__this->fields).color.fields.r;
          uVar4._4_4_ = (__this->fields).color.fields.g;
          uVar3._0_4_ = (__this->fields).color.fields.b;
          uVar3._4_4_ = (__this->fields).color.fields.a;
          if (pUVar5 != (UnityEngine_UI_Image_array *)0x0) goto LAB_181d73530;
          break;
        }
        if (pUVar5 == (UnityEngine_UI_Image_array *)0x0) break;
        if ((uint)pUVar5->max_length <= uVar6) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if (pUVar5->m_Items[(int)uVar6] == (UnityEngine_UI_Image_o *)0x0) break;
        UnityEngine_UI_Image__set_sprite(pUVar5->m_Items[(int)uVar6],(__this->fields).normalSprite);
        uVar6 = uVar6 + 1;
        pUVar5 = (__this->fields).diceImgs;
      } while (pUVar5 != (UnityEngine_UI_Image_array *)0x0);
    }
  }
  goto LAB_181d735b4;
  while( true ) {
    if ((uint)pUVar5->max_length <= uVar7) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pUVar2 = pUVar5->m_Items[(int)uVar7];
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) break;
    local_38 = uVar4;
    uStack_30 = uVar3;
    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&local_38);
    uVar7 = uVar7 + 1;
    pUVar5 = (__this->fields).diceImgs;
    if (pUVar5 == (UnityEngine_UI_Image_array *)0x0) break;
LAB_181d73530:
    if ((int)pUVar5->max_length <= (int)uVar7) {
      DiceComUI__HideDiceShield(__this,(__this->fields).isPlayer == false,(MethodInfo *)0x0);
      return;
    }
    if (pUVar5 == (UnityEngine_UI_Image_array *)0x0) break;
  }
LAB_181d735b4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiceComUI$$ShowDice @ 181d735d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__ShowDice(DiceComUI_o *__this,SmallGame_Dice_array *dices,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  ShakeDiceGameManager_o *pSVar3;
  ShakeDiceGameUIPanel_o *pSVar4;
  UnityEngine_Sprite_array *pUVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  UnityEngine_UI_Image_array *pUVar8;
  uint uVar9;
  uint uVar10;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar9 = 0;
  if (DAT_1826d5988 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19cb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19cb4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5988 = '\x01';
  }
  pUVar1 = (__this->fields).m_name;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    uVar7 = (*(pUVar1->klass->vtable)._74_get_text.methodPtr)
                      (pUVar1,(pUVar1->klass->vtable)._74_get_text.method);
    uVar7 = System_String__Concat(uVar7,STR_______27216f0,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar7,0);
    uVar6 = _UNK_182367638;
    uVar7 = _DAT_182367630;
    uVar10 = 0;
    pUVar8 = (__this->fields).diceImgs;
    if (pUVar8 != (UnityEngine_UI_Image_array *)0x0) {
      do {
        if ((int)pUVar8->max_length <= (int)uVar10) {
          if (pUVar8 != (UnityEngine_UI_Image_array *)0x0) goto LAB_181d73727;
          break;
        }
        if (pUVar8 == (UnityEngine_UI_Image_array *)0x0) break;
        if ((uint)pUVar8->max_length <= uVar10) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pUVar2 = pUVar8->m_Items[(int)uVar10];
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) break;
        local_38 = uVar7;
        uStack_30 = uVar6;
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                  (pUVar2,&local_38,(pUVar2->klass->vtable)._23_set_color.method);
        uVar10 = uVar10 + 1;
        pUVar8 = (__this->fields).diceImgs;
      } while (pUVar8 != (UnityEngine_UI_Image_array *)0x0);
    }
  }
LAB_181d737ca:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181d73727:
  if ((int)pUVar8->max_length <= (int)uVar9) {
    return;
  }
  if (pUVar8 == (UnityEngine_UI_Image_array *)0x0) goto LAB_181d737ca;
  if ((uint)pUVar8->max_length <= uVar9) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pSVar3 = (__this->fields).gameManager;
  if (((pSVar3 == (ShakeDiceGameManager_o *)0x0) ||
      (pSVar4 = (pSVar3->fields).UIPanel, pSVar4 == (ShakeDiceGameUIPanel_o *)0x0)) ||
     (pUVar5 = (pSVar4->fields).dicesNumber, dices == (SmallGame_Dice_array *)0x0))
  goto LAB_181d737ca;
  if ((uint)dices->max_length <= uVar9) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if (pUVar5 == (UnityEngine_Sprite_array *)0x0) goto LAB_181d737ca;
  if ((uint)pUVar5->max_length <= (uint)dices->m_Items[(int)uVar9]) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  if (pUVar8->m_Items[(int)uVar9] == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d737ca;
  UnityEngine_UI_Image__set_sprite
            (pUVar8->m_Items[(int)uVar9],pUVar5->m_Items[dices->m_Items[(int)uVar9]],0);
  uVar9 = uVar9 + 1;
  pUVar8 = (__this->fields).diceImgs;
  if (pUVar8 == (UnityEngine_UI_Image_array *)0x0) goto LAB_181d737ca;
  goto LAB_181d73727;
}


// ==== DiceComUI$$ShowDice @ 181d73800

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__ShowDice(DiceComUI_o *__this,SmallGame_Dice_array *dices,
                        System_Boolean_array *isLight,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  ShakeDiceGameManager_o *pSVar2;
  ShakeDiceGameUIPanel_o *pSVar3;
  UnityEngine_Sprite_array *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  UnityEngine_UI_Image_o *pUVar9;
  UnityEngine_UI_Image_array *pUVar10;
  uint uVar11;
  uint uVar12;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar12 = 0;
  if (DAT_1826d5967 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19ca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19cac + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5967 = '\x01';
  }
  pUVar1 = (__this->fields).m_name;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    uVar8 = (*(pUVar1->klass->vtable)._74_get_text.methodPtr)
                      (pUVar1,(pUVar1->klass->vtable)._74_get_text.method);
    uVar8 = System_String__Concat(uVar8,STR_____2719d88,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar8,0);
    uVar7 = _UNK_182367638;
    uVar6 = _DAT_182367630;
    uVar8._0_4_ = (__this->fields).grayColor.fields.r;
    uVar8._4_4_ = (__this->fields).grayColor.fields.g;
    uVar5._0_4_ = (__this->fields).grayColor.fields.b;
    uVar5._4_4_ = (__this->fields).grayColor.fields.a;
    uVar11 = 0;
    pUVar10 = (__this->fields).diceImgs;
    while (pUVar10 != (UnityEngine_UI_Image_array *)0x0) {
      if ((int)pUVar10->max_length <= (int)uVar11) {
        if (pUVar10 != (UnityEngine_UI_Image_array *)0x0) goto LAB_181d739a6;
        break;
      }
      if (isLight == (System_Boolean_array *)0x0) break;
      if ((uint)isLight->max_length <= uVar11) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (pUVar10 == (UnityEngine_UI_Image_array *)0x0) break;
      if (isLight->m_Items[(int)uVar11] == false) {
        if ((uint)pUVar10->max_length <= uVar11) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pUVar9 = pUVar10->m_Items[(int)uVar11];
        if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) break;
        local_48 = uVar8;
        uStack_40 = uVar5;
      }
      else {
        if ((uint)pUVar10->max_length <= uVar11) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pUVar9 = pUVar10->m_Items[(int)uVar11];
        if (pUVar9 == (UnityEngine_UI_Image_o *)0x0) break;
        local_48 = uVar6;
        uStack_40 = uVar7;
      }
      (*(pUVar9->klass->vtable)._23_set_color.methodPtr)
                (pUVar9,&local_48,(pUVar9->klass->vtable)._23_set_color.method);
      uVar11 = uVar11 + 1;
      pUVar10 = (__this->fields).diceImgs;
    }
  }
LAB_181d73a6c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181d739a6:
  if ((int)pUVar10->max_length <= (int)uVar12) {
    return;
  }
  if (pUVar10 == (UnityEngine_UI_Image_array *)0x0) goto LAB_181d73a6c;
  if ((uint)pUVar10->max_length <= uVar12) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  pSVar2 = (__this->fields).gameManager;
  if (((pSVar2 == (ShakeDiceGameManager_o *)0x0) ||
      (pSVar3 = (pSVar2->fields).UIPanel, pSVar3 == (ShakeDiceGameUIPanel_o *)0x0)) ||
     (pUVar4 = (pSVar3->fields).dicesNumber, dices == (SmallGame_Dice_array *)0x0))
  goto LAB_181d73a6c;
  if ((uint)dices->max_length <= uVar12) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if (pUVar4 == (UnityEngine_Sprite_array *)0x0) goto LAB_181d73a6c;
  if ((uint)pUVar4->max_length <= (uint)dices->m_Items[(int)uVar12]) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  if (pUVar10->m_Items[(int)uVar12] == (UnityEngine_UI_Image_o *)0x0) goto LAB_181d73a6c;
  UnityEngine_UI_Image__set_sprite
            (pUVar10->m_Items[(int)uVar12],pUVar4->m_Items[dices->m_Items[(int)uVar12]],0);
  uVar12 = uVar12 + 1;
  pUVar10 = (__this->fields).diceImgs;
  if (pUVar10 == (UnityEngine_UI_Image_array *)0x0) goto LAB_181d73a6c;
  goto LAB_181d739a6;
}


// ==== DiceComUI$$ChangeDiceColor @ 181d73ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__ChangeDiceColor
               (DiceComUI_o *__this,UnityEngine_Color_o *light,UnityEngine_Color_o *dark,
               System_Boolean_array *isLight,MethodInfo *method)

{
  UnityEngine_UI_Image_array *pUVar1;
  undefined8 uVar2;
  UnityEngine_UI_Image_o *pUVar3;
  uint uVar4;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  uVar4 = 0;
  pUVar1 = (__this->fields).diceImgs;
  while (pUVar1 != (UnityEngine_UI_Image_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar4) {
      return;
    }
    if (isLight == (System_Boolean_array *)0x0) break;
    if ((uint)isLight->max_length <= uVar4) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if (pUVar1 == (UnityEngine_UI_Image_array *)0x0) break;
    if (isLight->m_Items[(int)uVar4] == false) {
      if ((uint)pUVar1->max_length <= uVar4) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      pUVar3 = pUVar1->m_Items[(int)uVar4];
      if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) break;
      local_18 = (dark->fields).r;
      fStack_14 = (dark->fields).g;
      fStack_10 = (dark->fields).b;
      fStack_c = (dark->fields).a;
    }
    else {
      if ((uint)pUVar1->max_length <= uVar4) {
        uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar2,0);
      }
      pUVar3 = pUVar1->m_Items[(int)uVar4];
      if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) break;
      local_18 = (light->fields).r;
      fStack_14 = (light->fields).g;
      fStack_10 = (light->fields).b;
      fStack_c = (light->fields).a;
    }
    (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
              (pUVar3,&local_18,(pUVar3->klass->vtable)._23_set_color.method);
    uVar4 = uVar4 + 1;
    pUVar1 = (__this->fields).diceImgs;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiceComUI$$ChangeDiceColor @ 181d73be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI__ChangeDiceColor(DiceComUI_o *__this,UnityEngine_Color_o *m_color,MethodInfo *method)

{
  UnityEngine_UI_Image_array *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  undefined8 uVar3;
  uint uVar4;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  uVar4 = 0;
  pUVar1 = (__this->fields).diceImgs;
  while (pUVar1 != (UnityEngine_UI_Image_array *)0x0) {
    if ((int)pUVar1->max_length <= (int)uVar4) {
      return;
    }
    if (pUVar1 == (UnityEngine_UI_Image_array *)0x0) break;
    if ((uint)pUVar1->max_length <= uVar4) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pUVar2 = pUVar1->m_Items[(int)uVar4];
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) break;
    local_18 = (m_color->fields).r;
    fStack_14 = (m_color->fields).g;
    fStack_10 = (m_color->fields).b;
    fStack_c = (m_color->fields).a;
    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
              (pUVar2,&local_18,(pUVar2->klass->vtable)._23_set_color.method);
    uVar4 = uVar4 + 1;
    pUVar1 = (__this->fields).diceImgs;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DiceComUI$$.ctor @ 181d73c80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DiceComUI___ctor(DiceComUI_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_UI_Image_array *pUVar4;
  UnityEngine_Animator_array *pUVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5970 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19cd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19cd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5970 = '\x01';
  }
  pUVar4 = (UnityEngine_UI_Image_array *)FUN_18010dcc0(UnityEngine_UI_Image___TypeInfo,5);
  (__this->fields).diceImgs = pUVar4;
  fVar3 = _UNK_18236739c;
  fVar2 = _UNK_182367398;
  fVar1 = _UNK_182367394;
  (__this->fields).color.fields.r = _DAT_182367390;
  (__this->fields).color.fields.g = fVar1;
  (__this->fields).color.fields.b = fVar2;
  (__this->fields).color.fields.a = fVar3;
  fVar3 = _UNK_18236733c;
  fVar2 = _UNK_182367338;
  fVar1 = _UNK_182367334;
  (__this->fields).grayColor.fields.r = _DAT_182367330;
  (__this->fields).grayColor.fields.g = fVar1;
  (__this->fields).grayColor.fields.b = fVar2;
  (__this->fields).grayColor.fields.a = fVar3;
  pUVar5 = (UnityEngine_Animator_array *)FUN_18010dcc0(UnityEngine_Animator___TypeInfo,5);
  (__this->fields).diceAims = pUVar5;
  UnityEngine_Component___ctor(__this,0);
  return;
}


