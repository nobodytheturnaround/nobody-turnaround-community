// ==== BaccaratPanel.<GameOver>d__44$$MoveNext @ 1800220f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel_<GameOver>d__44__MoveNext
               (BaccaratPanel__GameOver_d__44_o *__this,MethodInfo *method)

{
  FUN_180a63cd0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== BaccaratPanel.<OpenCard>d__42$$MoveNext @ 180022100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel_<OpenCard>d__42__MoveNext
               (BaccaratPanel__OpenCard_d__42_o *__this,MethodInfo *method)

{
  FUN_180a64940(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== BaccaratPanel.<SendCard>d__43$$MoveNext @ 180022110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel_<SendCard>d__43__MoveNext
               (BaccaratPanel__SendCard_d__43_o *__this,MethodInfo *method)

{
  FUN_180a65670(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== BaccaratPanel$$set_CurState @ 180a607a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__set_CurState(BaccaratPanel_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  longlong lVar3;
  longlong *plVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  System_Collections_Generic_List_Button__o *pSVar8;
  uint uVar9;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  BaccaratPanel_o *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  uVar9 = 0;
  if (DAT_1826c562a == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb228 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb22c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c562a = '\x01';
  }
  (__this->fields)._curstate = value;
  if (value == 0) {
    pUVar1 = (__this->fields).betParent;
    if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
       (lVar3 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar1,0),
       lVar3 != 0)) {
      UnityEngine_GameObject__SetActive(lVar3,0,0);
      pUVar2 = (__this->fields).winObj;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar2,0,0);
        pUVar2 = (__this->fields).loseObj;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar2,0,0);
          pUVar2 = (__this->fields).hejuObj;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar2,0,0);
            pSVar8 = (__this->fields).xiazhuBtnLis;
            if (pSVar8 != (System_Collections_Generic_List_Button__o *)0x0) {
              lVar3 = 0x20;
              while( true ) {
                if ((pSVar8->fields)._size <= (int)uVar9) {
                  BaccaratPanel__Release(__this,(MethodInfo *)0x0);
                  return;
                }
                if (pSVar8 == (System_Collections_Generic_List_Button__o *)0x0) break;
                if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_180a60e08;
                lVar6 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar3 + -0x20);
                if (lVar6 == 0) break;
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
                (*DAT_1826cdea0)(lVar6,1);
                pSVar8 = (__this->fields).xiazhuBtnLis;
                if (pSVar8 == (System_Collections_Generic_List_Button__o *)0x0) break;
                if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_180a60e08;
                lVar6 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar3 + -0x20);
                if (lVar6 == 0) break;
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cdc30 = pcVar5;
                }
                lVar6 = (*DAT_1826cdc30)(lVar6);
                if ((lVar6 == 0) ||
                   (lVar6 = UnityEngine_Transform__Find(lVar6,STR_get_2735cc8,0), lVar6 == 0))
                break;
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
                if (lVar6 == 0) break;
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ccce0 = pcVar5;
                }
                (*DAT_1826ccce0)(lVar6,0);
                uVar9 = uVar9 + 1;
                lVar3 = lVar3 + 8;
                pSVar8 = (__this->fields).xiazhuBtnLis;
                if (pSVar8 == (System_Collections_Generic_List_Button__o *)0x0) break;
              }
            }
          }
        }
      }
    }
  }
  else {
    if (value != 1) {
      local_40 = __this;
      if (value == 2) {
        pUVar1 = (__this->fields).betParent;
        if ((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
           (lVar3 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (pUVar1,0), lVar3 == 0)) goto LAB_180a60e10;
        UnityEngine_GameObject__SetActive(lVar3,0,0);
        if (DAT_1826c5639 == '\0') {
          local_88 = (longlong *)0x0;
          uStack_80 = 0;
          uStack_78 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb200 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb204 + DAT_1826bf490),
                        &local_88);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c5639 = '\x01';
        }
        local_64 = 0;
        local_38 = 0;
        lVar3 = System_Threading_Thread__get_CurrentThread(0);
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (((*(longlong *)(lVar3 + 0x40) != 0) &&
            (plVar4 = *(longlong **)(*(longlong *)(lVar3 + 0x40) + 0x18), plVar4 != (longlong *)0x0)
            ) || (plVar4 = (longlong *)
                           System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                 plVar4 != (longlong *)0x0)) {
          (**(code **)(*plVar4 + 400))(plVar4,*(undefined8 *)(*plVar4 + 0x198));
        }
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_70 = 0;
        local_88._0_4_ = SUB84(plVar4,0);
        local_88._4_4_ = (undefined4)((ulonglong)plVar4 >> 0x20);
        local_60 = (undefined4)local_88;
        uStack_5c = local_88._4_4_;
        uStack_58 = 0;
        uStack_54 = 0;
        local_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        local_68 = 0xffffffff;
        local_88 = plVar4;
        FUN_180c1b7f0(&local_88,&local_68,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BaccaratPanel_<SendCard>d__43>__
                     );
      }
      else if (value == 3) {
        if (DAT_1826c563e == '\0') {
          local_88 = (longlong *)0x0;
          uStack_80 = 0;
          uStack_78 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1f0 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1f4 + DAT_1826bf490),
                        &local_88);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c563e = '\x01';
        }
        local_64 = 0;
        local_38 = 0;
        uStack_30 = 0;
        local_28 = 0;
        uStack_20 = 0;
        lVar3 = System_Threading_Thread__get_CurrentThread(0);
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (((*(longlong *)(lVar3 + 0x40) != 0) &&
            (plVar4 = *(longlong **)(*(longlong *)(lVar3 + 0x40) + 0x18), plVar4 != (longlong *)0x0)
            ) || (plVar4 = (longlong *)
                           System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                 plVar4 != (longlong *)0x0)) {
          (**(code **)(*plVar4 + 400))(plVar4,*(undefined8 *)(*plVar4 + 0x198));
        }
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_70 = 0;
        local_88._0_4_ = SUB84(plVar4,0);
        local_88._4_4_ = (undefined4)((ulonglong)plVar4 >> 0x20);
        local_60 = (undefined4)local_88;
        uStack_5c = local_88._4_4_;
        uStack_58 = 0;
        uStack_54 = 0;
        local_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        local_68 = 0xffffffff;
        local_88 = plVar4;
        FUN_180c1b700(&local_88,&local_68,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BaccaratPanel_<OpenCard>d__42>__
                     );
      }
      else if (value == 4) {
        if (DAT_1826c562c == '\0') {
          local_88 = (longlong *)0x0;
          uStack_80 = 0;
          uStack_78 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1c8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1cc + DAT_1826bf490),
                        &local_88);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c562c = '\x01';
        }
        local_64 = 0;
        local_38 = 0;
        lVar3 = System_Threading_Thread__get_CurrentThread(0);
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (((*(longlong *)(lVar3 + 0x40) != 0) &&
            (plVar4 = *(longlong **)(*(longlong *)(lVar3 + 0x40) + 0x18), plVar4 != (longlong *)0x0)
            ) || (plVar4 = (longlong *)
                           System_Threading_SynchronizationContext__GetThreadLocalContext(0),
                 plVar4 != (longlong *)0x0)) {
          (**(code **)(*plVar4 + 400))(plVar4,*(undefined8 *)(*plVar4 + 0x198));
        }
        uStack_80 = 0;
        uStack_78 = 0;
        uStack_70 = 0;
        local_88._0_4_ = SUB84(plVar4,0);
        local_88._4_4_ = (undefined4)((ulonglong)plVar4 >> 0x20);
        local_60 = (undefined4)local_88;
        uStack_5c = local_88._4_4_;
        uStack_58 = 0;
        uStack_54 = 0;
        local_50 = 0;
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        local_68 = 0xffffffff;
        local_88 = plVar4;
        FUN_180c1b610(&local_88,&local_68,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BaccaratPanel_<GameOver>d__44>__
                     );
      }
      return;
    }
    pUVar2 = (__this->fields).betTipsObj;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar2,0,0);
      pUVar1 = (__this->fields).betParent;
      if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
         (lVar3 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar1,0)
         , lVar3 != 0)) {
        UnityEngine_GameObject__SetActive(lVar3,1,0);
        pSVar8 = (__this->fields).xiazhuBtnLis;
        if (pSVar8 != (System_Collections_Generic_List_Button__o *)0x0) {
          lVar3 = 0x20;
          do {
            if ((pSVar8->fields)._size <= (int)uVar9) {
              return;
            }
            if (pSVar8 == (System_Collections_Generic_List_Button__o *)0x0) break;
            if ((uint)(pSVar8->fields)._size <= uVar9) {
LAB_180a60e08:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar6 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar3 + -0x20);
            if (lVar6 == 0) break;
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdea0 = pcVar5;
            }
            (*DAT_1826cdea0)(lVar6,0);
            uVar9 = uVar9 + 1;
            lVar3 = lVar3 + 8;
            pSVar8 = (__this->fields).xiazhuBtnLis;
          } while (pSVar8 != (System_Collections_Generic_List_Button__o *)0x0);
        }
      }
    }
  }
LAB_180a60e10:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BaccaratPanel$$set_accumulateBet @ 180a60ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__set_accumulateBet(BaccaratPanel_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  
  pUVar1 = (__this->fields).accumulateBetText;
  (__this->fields)._accumulateBet = value;
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatInt32(value,0,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180a60eee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== BaccaratPanel$$get_accumulategetMoney @ 180a60f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BaccaratPanel__get_accumulategetMoney(BaccaratPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._accumulategetMoney;
}


// ==== BaccaratPanel$$set_accumulategetMoney @ 180a60f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__set_accumulategetMoney(BaccaratPanel_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  
  pUVar1 = (__this->fields).accumulategetMoneyText;
  (__this->fields)._accumulategetMoney = value;
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatInt32(value,0,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000180a60f5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== BaccaratPanel$$OnInit @ 180a60f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__OnInit(BaccaratPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  int32_t *piVar2;
  int iVar3;
  uint uVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_UI_Button_array *pUVar6;
  undefined8 *puVar7;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar8;
  code *pcVar9;
  longlong lVar10;
  UnityEngine_UI_Button_o *pUVar11;
  System_Collections_Generic_List_Button__o *pSVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 uVar16;
  uint uVar17;
  int iVar18;
  longlong lVar19;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c561c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1e4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c561c = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pSVar12 = (__this->fields).xiazhuBtnLis;
  if (pSVar12 != (System_Collections_Generic_List_Button__o *)0x0) {
    iVar18 = (pSVar12->fields)._size;
    if (0 < iVar18) {
      System_Array__Clear((pSVar12->fields)._items,0,iVar18,0);
      (pSVar12->fields)._size = 0;
    }
    piVar2 = &(pSVar12->fields)._version;
    *piVar2 = *piVar2 + 1;
    iVar18 = 0;
    do {
      pSVar12 = (__this->fields).xiazhuBtnLis;
      pUVar5 = (__this->fields).xiazhuBtnParent;
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_180a614cb;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar9 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cac48 = pcVar9;
      }
      lVar10 = (*DAT_1826cac48)(pUVar5,iVar18);
      if (((lVar10 == 0) ||
          (pUVar11 = (UnityEngine_UI_Button_o *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar10,Method_UnityEngine_Component_GetComponent<Button>__),
          pSVar12 == (System_Collections_Generic_List_Button__o *)0x0)) ||
         (pUVar6 = (pSVar12->fields)._items, pUVar6 == (UnityEngine_UI_Button_array *)0x0))
      goto LAB_180a614cb;
      iVar3 = (pSVar12->fields)._size;
      if (iVar3 == (int)pUVar6->max_length) {
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<Button>_Add__ + 0x18) +
                    0xc0) + 0x60);
        (*(code *)*puVar7)(pSVar12,iVar3 + 1,puVar7);
      }
      pUVar6 = (pSVar12->fields)._items;
      uVar17 = (pSVar12->fields)._size;
      (pSVar12->fields)._size = uVar17 + 1;
      if (pUVar6 == (UnityEngine_UI_Button_array *)0x0) goto LAB_180a614cb;
      if ((uint)pUVar6->max_length <= uVar17) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pUVar6->m_Items[(int)uVar17] = pUVar11;
      piVar2 = &(pSVar12->fields)._version;
      *piVar2 = *piVar2 + 1;
      iVar18 = iVar18 + 1;
    } while (iVar18 < 5);
    uVar17 = 0;
    pSVar12 = (__this->fields).xiazhuBtnLis;
    if (pSVar12 != (System_Collections_Generic_List_Button__o *)0x0) {
      lVar10 = 0x20;
      lVar19 = 0x20;
      while ((int)uVar17 < (pSVar12->fields)._size) {
        lVar13 = FUN_18011e230(BaccaratPanel_<>c__DisplayClass34_0_TypeInfo);
        if (lVar13 == 0) goto LAB_180a614cb;
        *(BaccaratPanel_o **)(lVar13 + 0x20) = __this;
        pSVar12 = (__this->fields).xiazhuBtnLis;
        if (pSVar12 == (System_Collections_Generic_List_Button__o *)0x0) goto LAB_180a614cb;
        if ((uint)(pSVar12->fields)._size <= uVar17) goto LAB_180a6153d;
        lVar15 = *(longlong *)((longlong)((pSVar12->fields)._items)->m_Items + lVar19 + -0x20);
        *(longlong *)(lVar13 + 0x10) = lVar15;
        *(uint *)(lVar13 + 0x18) = uVar17;
        if ((lVar15 == 0) || (*(longlong *)(lVar15 + 0xf8) == 0)) goto LAB_180a614cb;
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar15 + 0xf8),0);
        if (*(longlong *)(lVar13 + 0x10) == 0) goto LAB_180a614cb;
        lVar15 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0xf8);
        lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar7 = Method_BaccaratPanel_<>c__DisplayClass34_0_<OnInit>b__1__;
        *(undefined8 *)(lVar14 + 0x10) = *Method_BaccaratPanel_<>c__DisplayClass34_0_<OnInit>b__1__;
        *(undefined8 **)(lVar14 + 0x28) = puVar7;
        *(longlong *)(lVar14 + 0x20) = lVar13;
        if (lVar15 == 0) goto LAB_180a614cb;
        UnityEngine_Events_UnityEvent__AddListener(lVar15,lVar14,0);
        uVar17 = uVar17 + 1;
        lVar19 = lVar19 + 8;
        pSVar12 = (__this->fields).xiazhuBtnLis;
        if (pSVar12 == (System_Collections_Generic_List_Button__o *)0x0) goto LAB_180a614cb;
      }
      pSVar12 = (__this->fields).betBtnList;
      if (pSVar12 != (System_Collections_Generic_List_Button__o *)0x0) {
        iVar18 = (pSVar12->fields)._size;
        if (0 < iVar18) {
          System_Array__Clear((pSVar12->fields)._items,0,iVar18,0);
          (pSVar12->fields)._size = 0;
        }
        piVar2 = &(pSVar12->fields)._version;
        *piVar2 = *piVar2 + 1;
        uVar17 = 0;
        goto LAB_180a61214;
      }
    }
  }
  goto LAB_180a614cb;
LAB_180a61214:
  do {
    lVar19 = FUN_18011e230(BaccaratPanel_<>c__DisplayClass34_1_TypeInfo);
    if (lVar19 == 0) goto LAB_180a614cb;
    *(BaccaratPanel_o **)(lVar19 + 0x18) = __this;
    *(uint *)(lVar19 + 0x10) = uVar17;
    pSVar12 = (__this->fields).betBtnList;
    pUVar5 = (__this->fields).betParent;
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_180a614cb;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar9 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cac48 = pcVar9;
    }
    uVar1 = uVar17 + 1;
    lVar13 = (*DAT_1826cac48)(pUVar5,uVar1);
    if (((lVar13 == 0) ||
        (pUVar11 = (UnityEngine_UI_Button_o *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar13,Method_UnityEngine_Component_GetComponent<Button>__),
        pSVar12 == (System_Collections_Generic_List_Button__o *)0x0)) ||
       (pUVar6 = (pSVar12->fields)._items, pUVar6 == (UnityEngine_UI_Button_array *)0x0))
    goto LAB_180a614cb;
    iVar18 = (pSVar12->fields)._size;
    if (iVar18 == (int)pUVar6->max_length) {
      puVar7 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<Button>_Add__ + 0x18) + 0xc0
                  ) + 0x60);
      (*(code *)*puVar7)(pSVar12,iVar18 + 1,puVar7);
    }
    pUVar6 = (pSVar12->fields)._items;
    uVar4 = (pSVar12->fields)._size;
    (pSVar12->fields)._size = uVar4 + 1;
    if (pUVar6 == (UnityEngine_UI_Button_array *)0x0) goto LAB_180a614cb;
    if ((uint)pUVar6->max_length <= uVar4) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pUVar6->m_Items[(int)uVar4] = pUVar11;
    piVar2 = &(pSVar12->fields)._version;
    *piVar2 = *piVar2 + 1;
    pSVar12 = (__this->fields).betBtnList;
    if (pSVar12 == (System_Collections_Generic_List_Button__o *)0x0) goto LAB_180a614cb;
    if ((uint)(pSVar12->fields)._size <= uVar17) {
LAB_180a6153d:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar13 = *(longlong *)((longlong)((pSVar12->fields)._items)->m_Items + lVar10 + -0x20);
    if ((lVar13 == 0) || (lVar13 = *(longlong *)(lVar13 + 0xf8), lVar13 == 0)) goto LAB_180a614cb;
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar13,0);
    pSVar12 = (__this->fields).betBtnList;
    if (pSVar12 == (System_Collections_Generic_List_Button__o *)0x0) goto LAB_180a614cb;
    if ((uint)(pSVar12->fields)._size <= uVar17) goto LAB_180a6153d;
    lVar13 = *(longlong *)((longlong)((pSVar12->fields)._items)->m_Items + lVar10 + -0x20);
    if (lVar13 == 0) goto LAB_180a614cb;
    lVar13 = *(longlong *)(lVar13 + 0xf8);
    lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar7 = Method_BaccaratPanel_<>c__DisplayClass34_1_<OnInit>b__2__;
    *(undefined8 *)(lVar15 + 0x10) = *Method_BaccaratPanel_<>c__DisplayClass34_1_<OnInit>b__2__;
    *(undefined8 **)(lVar15 + 0x28) = puVar7;
    *(longlong *)(lVar15 + 0x20) = lVar19;
    if (lVar13 == 0) goto LAB_180a614cb;
    UnityEngine_Events_UnityEvent__AddListener(lVar13,lVar15,0);
    lVar10 = lVar10 + 8;
    uVar17 = uVar1;
  } while ((int)uVar1 < 4);
  pUVar5 = (__this->fields).betParent;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar9 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cda70 = pcVar9;
    }
    lVar10 = (*DAT_1826cda70)(pUVar5);
    if (lVar10 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(lVar10,0);
      pUVar11 = (__this->fields).exitBtn;
      if ((pUVar11 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar8 = (pUVar11->fields).m_OnClick,
         pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
        pUVar11 = (__this->fields).exitBtn;
        if (pUVar11 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar8 = (pUVar11->fields).m_OnClick;
          lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar7 = Method_BaccaratPanel_<OnInit>b__34_0__;
          *(undefined8 *)(lVar10 + 0x10) = *Method_BaccaratPanel_<OnInit>b__34_0__;
          *(undefined8 **)(lVar10 + 0x28) = puVar7;
          *(BaccaratPanel_o **)(lVar10 + 0x20) = __this;
          if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar10,0);
            return;
          }
        }
      }
    }
  }
LAB_180a614cb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BaccaratPanel$$Release @ 180a61550

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__Release(BaccaratPanel_o *__this,MethodInfo *method)

{
  CardInfo_array *pCVar1;
  UnityEngine_GameObject_o *pUVar2;
  CardInfo_o *pCVar3;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar4;
  ulonglong uVar5;
  char cVar6;
  undefined8 uVar7;
  uint uVar8;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *local_28;
  ulonglong uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c564f == '\0') {
    local_28 = (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c564f = '\x01';
  }
  uVar8 = 0;
  do {
    pCVar1 = (__this->fields).MyCard;
    if (pCVar1 == (CardInfo_array *)0x0) goto LAB_180a618e6;
    if ((uint)pCVar1->max_length <= uVar8) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if (pCVar1->m_Items[(int)uVar8] != (CardInfo_o *)0x0) {
      pUVar2 = (pCVar1->m_Items[(int)uVar8]->fields).cardObj;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
      if (cVar6 != '\0') {
        pCVar1 = (__this->fields).MyCard;
        if (pCVar1 == (CardInfo_array *)0x0) goto LAB_180a618e6;
        if ((uint)pCVar1->max_length <= uVar8) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if (pCVar1->m_Items[(int)uVar8] == (CardInfo_o *)0x0) goto LAB_180a618e6;
        cVar6 = FUN_1817d3940(&(pCVar1->m_Items[(int)uVar8]->fields).handle);
        if (cVar6 != '\0') {
          pCVar1 = (__this->fields).MyCard;
          if (pCVar1 == (CardInfo_array *)0x0) goto LAB_180a618e6;
          if ((uint)pCVar1->max_length <= uVar8) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pCVar3 = pCVar1->m_Items[(int)uVar8];
          if (pCVar3 == (CardInfo_o *)0x0) goto LAB_180a618e6;
          pUVar4 = (pCVar3->fields).handle.fields.m_InternalOp;
          uVar5 = *(ulonglong *)&(pCVar3->fields).handle.fields.m_Version;
          if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          uStack_20 = uVar5 & 0xffffffff;
          local_28 = pUVar4;
          UnityEngine_AddressableAssets_Addressables__ReleaseInstance(&local_28);
        }
        pCVar1 = (__this->fields).MyCard;
        if (pCVar1 == (CardInfo_array *)0x0) goto LAB_180a618e6;
        if ((uint)pCVar1->max_length <= uVar8) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if (pCVar1->m_Items[(int)uVar8] == (CardInfo_o *)0x0) goto LAB_180a618e6;
        pUVar2 = (pCVar1->m_Items[(int)uVar8]->fields).cardObj;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(pUVar2);
      }
    }
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 2);
  uVar8 = 0;
  while (pCVar1 = (__this->fields).OpponentCard, pCVar1 != (CardInfo_array *)0x0) {
    if ((uint)pCVar1->max_length <= uVar8) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if (pCVar1->m_Items[(int)uVar8] != (CardInfo_o *)0x0) {
      pUVar2 = (pCVar1->m_Items[(int)uVar8]->fields).cardObj;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
      if (cVar6 != '\0') {
        pCVar1 = (__this->fields).OpponentCard;
        if (pCVar1 == (CardInfo_array *)0x0) break;
        if ((uint)pCVar1->max_length <= uVar8) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if (pCVar1->m_Items[(int)uVar8] == (CardInfo_o *)0x0) break;
        cVar6 = FUN_1817d3940(&(pCVar1->m_Items[(int)uVar8]->fields).handle);
        if (cVar6 != '\0') {
          pCVar1 = (__this->fields).OpponentCard;
          if (pCVar1 == (CardInfo_array *)0x0) break;
          if ((uint)pCVar1->max_length <= uVar8) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pCVar3 = pCVar1->m_Items[(int)uVar8];
          if (pCVar3 == (CardInfo_o *)0x0) break;
          pUVar4 = (pCVar3->fields).handle.fields.m_InternalOp;
          uVar5 = *(ulonglong *)&(pCVar3->fields).handle.fields.m_Version;
          if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          uStack_20 = uVar5 & 0xffffffff;
          local_28 = pUVar4;
          UnityEngine_AddressableAssets_Addressables__ReleaseInstance(&local_28);
        }
        pCVar1 = (__this->fields).OpponentCard;
        if (pCVar1 == (CardInfo_array *)0x0) break;
        if ((uint)pCVar1->max_length <= uVar8) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if (pCVar1->m_Items[(int)uVar8] == (CardInfo_o *)0x0) break;
        pUVar2 = (pCVar1->m_Items[(int)uVar8]->fields).cardObj;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(pUVar2);
      }
    }
    uVar8 = uVar8 + 1;
    if (1 < (int)uVar8) {
      return;
    }
  }
LAB_180a618e6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BaccaratPanel$$OnWillShowPanel @ 180a61960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__OnWillShowPanel(BaccaratPanel_o *__this,MethodInfo *method)

{
  float f;
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  undefined8 uVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  float local_res8 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c567e == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1e8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c567e = '\x01';
  }
  (__this->fields).PlayerPos = 0;
  BaccaratPanel__set_CurState(__this,0,(MethodInfo *)0x0);
  (__this->fields)._accumulateBet = 0;
  pUVar1 = (__this->fields).accumulateBetText;
  uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar5 = System_Number__FormatInt32(0,0,uVar5,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar5,(pUVar1->klass->vtable)._75_set_text.method);
    (__this->fields)._accumulategetMoney = 0;
    pUVar1 = (__this->fields).accumulategetMoneyText;
    uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar5 = System_Number__FormatInt32(0,0,uVar5,0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,uVar5);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        pFVar3 = (pFVar2->fields).m_PlayerManager;
        (__this->fields).player = pFVar3;
        if ((pFVar3 != (FrameWork_PlayerManager_o *)0x0) &&
           (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
          (__this->fields).curMoney = (pPVar4->fields)._money;
          pUVar1 = (__this->fields).moneyTxt;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR________2735a20 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(STR________2735a20,(((pars->obj).klass)->_1).element_class),
               lVar6 == 0)) {
              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if ((int)pars->max_length == 0) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            pars->m_Items[0] = STR________2735a20;
            if (__this_00 != (LanguageTools_o *)0x0) {
              pSVar7 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
              f = (__this->fields).curMoney;
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_res8[0] = Tools__FloatToN2(f,(MethodInfo *)0x0);
              uVar8 = FUN_18011de60(float_TypeInfo,local_res8);
              uVar5 = STR__0___1__271c078;
              local_58 = 0;
              uStack_50 = 0;
              local_48 = 0;
              uStack_40 = 0;
              FUN_181694f60(&local_58,pSVar7,uVar8);
              local_38 = (undefined4)local_58;
              uStack_34 = local_58._4_4_;
              uStack_30 = (undefined4)uStack_50;
              uStack_2c = uStack_50._4_4_;
              local_28 = (undefined4)local_48;
              uStack_24 = local_48._4_4_;
              uStack_20 = (undefined4)uStack_40;
              uStack_1c = uStack_40._4_4_;
              uVar5 = System_String__FormatHelper(0,uVar5,&local_38,0);
              if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a61c0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                          (pUVar1,uVar5,(pUVar1->klass->vtable)._75_set_text.method);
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


// ==== BaccaratPanel$$HidePanel @ 180a61c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__HidePanel(BaccaratPanel_o *__this,MethodInfo *method)

{
  CCancellationToken_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res8 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5630 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5630 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).ctx;
  if ((__this_00 != (CCancellationToken_o *)0x0) &&
     ((__this_00->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
    CCancellationToken__Invoke(__this_00,(MethodInfo *)0x0);
  }
  BaccaratPanel__Release(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_01 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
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
      if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x138b,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_02 = (pFVar1->fields).m_UIManager, __this_02 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel(__this_02,0x52,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BaccaratPanel$$Update @ 180a61dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__Update(BaccaratPanel_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields)._curstate == 1) {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826d4a70 = pcVar2;
    }
    cVar1 = (*DAT_1826d4a70)(1);
    if (cVar1 != '\0') {
      BaccaratPanel__set_CurState(__this,0,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== BaccaratPanel$$ShowPanel @ 180a61e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__ShowPanel(BaccaratPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res10 [8];
  
  if (DAT_1826c560c == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb208 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb20c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c560c = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res10[0] = 1;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BaccaratPanel$$InitCardPanelInfo @ 180a61f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__InitCardPanelInfo(BaccaratPanel_o *__this,MethodInfo *method)

{
  (__this->fields).PlayerPos = 0;
  BaccaratPanel__set_CurState(__this,0,(MethodInfo *)0x0);
  return;
}


// ==== BaccaratPanel$$OpenCard @ 180a61fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__OpenCard(BaccaratPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  BaccaratPanel_o *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c563e == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1f4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c563e = '\x01';
  }
  local_54 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_30 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180a6206b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180a6206b:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_180c1b700(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BaccaratPanel_<OpenCard>d__42>__
               );
  return;
}


// ==== BaccaratPanel$$SendCard @ 180a620d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__SendCard(BaccaratPanel_o *__this,MethodInfo *method)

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
  BaccaratPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c5639 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb200 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb204 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5639 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180a6218b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180a6218b:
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
  FUN_180c1b7f0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BaccaratPanel_<SendCard>d__43>__
               );
  return;
}


// ==== BaccaratPanel$$GameOver @ 180a621f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__GameOver(BaccaratPanel_o *__this,MethodInfo *method)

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
  BaccaratPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c562c == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1cc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c562c = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180a622ab;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180a622ab:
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
  FUN_180c1b610(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BaccaratPanel_<GameOver>d__44>__
               );
  return;
}


// ==== BaccaratPanel$$GetCardName @ 180a62310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
BaccaratPanel__GetCardName(BaccaratPanel_o *__this,int32_t cardNum,int32_t point,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  System_String_o *pSVar3;
  uint uVar4;
  undefined8 uVar5;
  int32_t local_res10 [2];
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
  
  if (DAT_1826c5608 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1d4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5608 = '\x01';
  }
  uVar4 = cardNum & 0x80000003;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
  }
  uVar5 = STR_a_2706410;
  if (uVar4 != 0) {
    if (uVar4 == 1) {
      uVar5 = STR_b_2706338;
    }
    else if (uVar4 == 2) {
      uVar5 = STR_c_2736750;
    }
    else if (uVar4 == 3) {
      uVar5 = STR_d_270ab58;
    }
  }
  local_res10[0] = point;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar1 = STR_pic_poker__0__1__2735a50;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694f60(&local_48,uVar5,uVar2);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  pSVar3 = (System_String_o *)System_String__FormatHelper(0,uVar1,&local_28,0);
  return pSVar3;
}


// ==== BaccaratPanel$$.ctor @ 180a62430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel___ctor(BaccaratPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Button__o *pSVar1;
  CardInfo_array *pCVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5609 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb220 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb224 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5609 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_Button__o *)
           FUN_18011e230(System_Collections_Generic_List<Button>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<Button>__ctor__);
  (__this->fields).betBtnList = pSVar1;
  pSVar1 = (System_Collections_Generic_List_Button__o *)
           FUN_18011e230(System_Collections_Generic_List<Button>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<Button>__ctor__);
  (__this->fields).xiazhuBtnLis = pSVar1;
  pCVar2 = (CardInfo_array *)FUN_18010dcc0(CardInfo___TypeInfo,2);
  (__this->fields).MyCard = pCVar2;
  pCVar2 = (CardInfo_array *)FUN_18010dcc0(CardInfo___TypeInfo,2);
  (__this->fields).OpponentCard = pCVar2;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== BaccaratPanel$$<OnInit>b__34_0 @ 180a62530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__<OnInit>b__34_0(BaccaratPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  FrameWork_UIManager_o *__this_00;
  bool isTip;
  
  if (DAT_1826c562f == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb210 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb214 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c562f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((__this->fields)._curstate - 2U < 2) {
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar4 != (System_Object_array *)0x0) {
        if ((STR________2736830 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR________2736830,(((pSVar4->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pSVar4->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pSVar4->m_Items[0] = STR________2736830;
        if ((pLVar3 != (LanguageTools_o *)0x0) &&
           (pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar6 != (System_String_o *)0x0) &&
             (lVar5 = FUN_18011e180(pSVar6,(((objs->obj).klass)->_1).element_class), lVar5 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)objs->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar6;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            isTip = true;
LAB_180a62726:
            FrameWork_UIManager__ShowPanel(__this_00,0xc,isTip,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  else if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar4 != (System_Object_array *)0x0) {
      if ((STR________2736010 != (Il2CppObject *)0x0) &&
         (lVar5 = FUN_18011e180(STR________2736010,(((pSVar4->obj).klass)->_1).element_class),
         lVar5 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((int)pSVar4->max_length == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar4->m_Items[0] = STR________2736010;
      if (pLVar3 != (LanguageTools_o *)0x0) {
        pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
        pIVar7 = (Il2CppObject *)System_String__Concat(pSVar6,STR___2703fb8);
        if (objs != (System_Object_array *)0x0) {
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar5 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class), lVar5 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)objs->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[0] = pIVar7;
          pIVar7 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar2 = Method_BaccaratPanel_<OnInit>b__34_3__;
          pIVar7[1].klass = (Il2CppClass *)*Method_BaccaratPanel_<OnInit>b__34_3__;
          pIVar7[2].monitor = puVar2;
          pIVar7[2].klass = (Il2CppClass *)__this;
          lVar5 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[1] = pIVar7;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            isTip = false;
            goto LAB_180a62726;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BaccaratPanel$$<OnInit>b__34_3 @ 180a628f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel__<OnInit>b__34_3(BaccaratPanel_o *__this,MethodInfo *method)

{
  CCancellationToken_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_01;
  
  if (DAT_1826c566f == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb218 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c566f = '\x01';
  }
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
  FrameWork_UIManager__ExitPanel(__this_01,0x52,(MethodInfo *)0x0);
  return;
}


// ==== BaccaratPanel.<>c__DisplayClass34_0$$<OnInit>b__1 @ 180a629b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel_<>c__DisplayClass34_0__<OnInit>b__1
               (BaccaratPanel___c__DisplayClass34_0_o *__this,MethodInfo *method)

{
  int iVar1;
  BaccaratPanel_o *pBVar2;
  UnityEngine_UI_Button_o *pUVar3;
  longlong lVar4;
  undefined4 uVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined4 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c5670 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5239c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5670 = '\x01';
  }
  pBVar2 = (__this->fields).__4__this;
  if (pBVar2 != (BaccaratPanel_o *)0x0) {
    BaccaratPanel__set_CurState(pBVar2,1,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).b;
    if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(pUVar3);
      if (lVar7 != 0) {
        lVar7 = UnityEngine_Transform__Find(lVar7,STR_get_2735cc8,0);
        if (lVar7 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar6 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cda70 = pcVar6;
          }
          lVar7 = (*DAT_1826cda70)(lVar7);
          if (lVar7 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826ccce0 = pcVar6;
            }
            (*DAT_1826ccce0)(lVar7,1);
            plVar8 = (longlong *)
                     UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar7,Method_UnityEngine_GameObject_GetComponent<Image>__);
            plVar9 = (longlong *)
                     UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar7,Method_UnityEngine_GameObject_GetComponent<Image>__);
            if (plVar9 != (longlong *)0x0) {
              puVar10 = (undefined4 *)
                        (**(code **)(*plVar9 + 0x290))
                                  (&local_28,plVar9,*(undefined8 *)(*plVar9 + 0x298));
              uVar13 = *puVar10;
              uVar14 = puVar10[2];
              plVar9 = (longlong *)
                       UnityEngine_GameObject__GetComponent<Renderer>
                                 (lVar7,Method_UnityEngine_GameObject_GetComponent<Image>__);
              if (plVar9 != (longlong *)0x0) {
                lVar4 = *plVar9;
                puVar10 = (undefined4 *)
                          (**(code **)(lVar4 + 0x290))
                                    (&local_28,plVar9,*(undefined8 *)(lVar4 + 0x298),lVar4,uVar13,
                                     uVar14);
                uVar15 = *puVar10;
                uVar5 = puVar10[1];
                uVar16 = puVar10[2];
                plVar9 = (longlong *)
                         UnityEngine_GameObject__GetComponent<Renderer>
                                   (lVar7,Method_UnityEngine_GameObject_GetComponent<Image>__);
                if (plVar9 != (longlong *)0x0) {
                  lVar7 = *plVar9;
                  puVar11 = (undefined8 *)
                            (**(code **)(lVar7 + 0x290))
                                      (&local_28,plVar9,*(undefined8 *)(lVar7 + 0x298),lVar7,uVar13,
                                       uVar14,uVar15,uVar16);
                  local_28 = *puVar11;
                  uStack_20 = puVar11[1];
                  if (plVar8 != (longlong *)0x0) {
                    local_28 = CONCAT44(uVar5,uVar13);
                    uStack_20 = CONCAT44(DAT_182365f50,(int)uStack_20);
                    (**(code **)(*plVar8 + 0x2a0))
                              (plVar8,&local_28,*(undefined8 *)(*plVar8 + 0x2a8));
                    iVar1 = (__this->fields).index;
                    if (iVar1 == 0) {
                      pBVar2 = (__this->fields).__4__this;
                      if (pBVar2 != (BaccaratPanel_o *)0x0) {
                        (pBVar2->fields).PlayerPos = 3;
                        return;
                      }
                    }
                    else if (iVar1 == 1) {
                      pBVar2 = (__this->fields).__4__this;
                      if (pBVar2 != (BaccaratPanel_o *)0x0) {
                        (pBVar2->fields).PlayerPos = 2;
                        return;
                      }
                    }
                    else if (iVar1 == 2) {
                      pBVar2 = (__this->fields).__4__this;
                      if (pBVar2 != (BaccaratPanel_o *)0x0) {
                        (pBVar2->fields).PlayerPos = 1;
                        return;
                      }
                    }
                    else {
                      if (iVar1 != 3) {
                        if (iVar1 == 4) {
                          pBVar2 = (__this->fields).__4__this;
                          if (pBVar2 == (BaccaratPanel_o *)0x0) goto LAB_180a62cf5;
                          (pBVar2->fields).PlayerPos = 4;
                        }
                        return;
                      }
                      pBVar2 = (__this->fields).__4__this;
                      if (pBVar2 != (BaccaratPanel_o *)0x0) {
                        (pBVar2->fields).PlayerPos = 5;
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
LAB_180a62cf5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BaccaratPanel.<>c__DisplayClass34_1$$<OnInit>b__2 @ 180a62d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel_<>c__DisplayClass34_1__<OnInit>b__2
               (BaccaratPanel___c__DisplayClass34_1_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int32_t *piVar2;
  float f;
  int iVar3;
  int32_t iVar4;
  BaccaratPanel_o *pBVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar9;
  FrameWork_MessageManager_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  undefined8 uVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  longlong lVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  Il2CppObject *pIVar16;
  System_Object_array *pars;
  float local_res8 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c5641 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5641 = '\x01';
  }
  iVar3 = (__this->fields).index;
  if (iVar3 == 0) {
    pBVar5 = (__this->fields).__4__this;
    if (((pBVar5 == (BaccaratPanel_o *)0x0) ||
        (pFVar6 = (pBVar5->fields).player, pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)) goto LAB_180a63374;
    pfVar1 = &(pPVar7->fields)._money;
    if (*pfVar1 <= DAT_182366598 && DAT_182366598 != *pfVar1) {
LAB_180a63251:
      pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
        __this_02 = (pFVar8->fields).m_UIManager;
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR________2735a48 != (Il2CppObject *)0x0) &&
             (lVar13 = FUN_18011e180(STR________2735a48,(((pars->obj).klass)->_1).element_class),
             lVar13 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pars->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pars->m_Items[0] = STR________2735a48;
          if ((pLVar11 != (LanguageTools_o *)0x0) &&
             (pSVar14 = LanguageTools__GetLanguage(pLVar11,pars,(MethodInfo *)0x0),
             pSVar12 != (System_Object_array *)0x0)) {
            if ((pSVar14 != (System_String_o *)0x0) &&
               (lVar13 = FUN_18011e180(pSVar14,(((pSVar12->obj).klass)->_1).element_class),
               lVar13 == 0)) {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)pSVar12->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar12->m_Items[0] = (Il2CppObject *)pSVar14;
            if (__this_02 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_02,0xc,false,pSVar12,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_180a63374;
    }
    (pBVar5->fields).xiazhuMoney = 10;
  }
  else if (iVar3 == 1) {
    pBVar5 = (__this->fields).__4__this;
    if (((pBVar5 == (BaccaratPanel_o *)0x0) ||
        (pFVar6 = (pBVar5->fields).player, pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)) goto LAB_180a63374;
    pfVar1 = &(pPVar7->fields)._money;
    if (*pfVar1 <= DAT_1823665fc && DAT_1823665fc != *pfVar1) goto LAB_180a63251;
    (pBVar5->fields).xiazhuMoney = 0x14;
  }
  else if (iVar3 == 2) {
    pBVar5 = (__this->fields).__4__this;
    if (((pBVar5 == (BaccaratPanel_o *)0x0) ||
        (pFVar6 = (pBVar5->fields).player, pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)) goto LAB_180a63374;
    pfVar1 = &(pPVar7->fields)._money;
    if (*pfVar1 <= DAT_182366690 && DAT_182366690 != *pfVar1) goto LAB_180a63251;
    (pBVar5->fields).xiazhuMoney = 0x32;
  }
  else if (iVar3 == 3) {
    pBVar5 = (__this->fields).__4__this;
    if (((pBVar5 == (BaccaratPanel_o *)0x0) ||
        (pFVar6 = (pBVar5->fields).player, pFVar6 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0)) goto LAB_180a63374;
    pfVar1 = &(pPVar7->fields)._money;
    if (*pfVar1 <= DAT_1823666f8 && DAT_1823666f8 != *pfVar1) goto LAB_180a63251;
    (pBVar5->fields).xiazhuMoney = 100;
  }
  pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar8 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar8->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_xiazhu_2735de8,(MethodInfo *)0x0);
    pBVar5 = (__this->fields).__4__this;
    if (pBVar5 != (BaccaratPanel_o *)0x0) {
      (pBVar5->fields).curMoney = (pBVar5->fields).curMoney - (float)(pBVar5->fields).xiazhuMoney;
      pBVar5 = (__this->fields).__4__this;
      if (pBVar5 != (BaccaratPanel_o *)0x0) {
        piVar2 = &(pBVar5->fields)._accumulateBet;
        *piVar2 = *piVar2 + (pBVar5->fields).xiazhuMoney;
        iVar4 = (pBVar5->fields)._accumulateBet;
        pUVar9 = (pBVar5->fields).accumulateBetText;
        uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar10 = System_Number__FormatInt32(iVar4,0,uVar10,0);
        if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar9->klass->vtable)._75_set_text.methodPtr)(pUVar9,uVar10);
          pBVar5 = (__this->fields).__4__this;
          if (pBVar5 != (BaccaratPanel_o *)0x0) {
            pUVar9 = (pBVar5->fields).moneyTxt;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar12 != (System_Object_array *)0x0) {
              if ((STR________2735a20 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(STR________2735a20,
                                         (((pSVar12->obj).klass)->_1).element_class), lVar13 == 0))
              {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              if ((int)pSVar12->max_length == 0) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              pSVar12->m_Items[0] = STR________2735a20;
              if (pLVar11 != (LanguageTools_o *)0x0) {
                pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                pBVar5 = (__this->fields).__4__this;
                if (pBVar5 != (BaccaratPanel_o *)0x0) {
                  f = (pBVar5->fields).curMoney;
                  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  local_res8[0] = Tools__FloatToN2(f,(MethodInfo *)0x0);
                  uVar15 = FUN_18011de60(float_TypeInfo,local_res8);
                  uVar10 = STR__0___1__271c078;
                  local_68 = 0;
                  uStack_60 = 0;
                  local_58 = 0;
                  uStack_50 = 0;
                  FUN_181694f60(&local_68,pSVar14,uVar15);
                  local_48 = local_68;
                  uStack_40 = uStack_60;
                  local_38 = (undefined4)local_58;
                  uStack_34 = local_58._4_4_;
                  uStack_30 = (undefined4)uStack_50;
                  uStack_2c = uStack_50._4_4_;
                  uVar10 = System_String__FormatHelper(0,uVar10,&local_48,0);
                  if (pUVar9 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
                              (pUVar9,uVar10,(pUVar9->klass->vtable)._75_set_text.method);
                    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
                      __this_01 = (pFVar8->fields).m_MessageManager;
                      pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                      local_res8[0] = 0.0;
                      pIVar16 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
                      if (pSVar12 != (System_Object_array *)0x0) {
                        if ((pIVar16 != (Il2CppObject *)0x0) &&
                           (lVar13 = FUN_18011e180(pIVar16,(((pSVar12->obj).klass)->_1).
                                                           element_class), lVar13 == 0)) {
                          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        if ((int)pSVar12->max_length == 0) {
                          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar10,0);
                        }
                        pSVar12->m_Items[0] = pIVar16;
                        pBVar5 = (__this->fields).__4__this;
                        if (pBVar5 != (BaccaratPanel_o *)0x0) {
                          iVar3 = (pBVar5->fields).xiazhuMoney;
                          uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                          pIVar16 = (Il2CppObject *)System_Number__FormatInt32(-iVar3,0,uVar10);
                          if ((pIVar16 != (Il2CppObject *)0x0) &&
                             (lVar13 = FUN_18011e180(pIVar16,(((pSVar12->obj).klass)->_1).
                                                             element_class), lVar13 == 0)) {
                            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                          if ((uint)pSVar12->max_length < 2) {
                            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar10,0);
                          }
                          pSVar12->m_Items[1] = pIVar16;
                          if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
                            FrameWork_MessageManager__DelayDispatchMessage
                                      (__this_01,0xbb9,pSVar12,(MethodInfo *)0x0);
                            pBVar5 = (__this->fields).__4__this;
                            if (pBVar5 != (BaccaratPanel_o *)0x0) {
                              BaccaratPanel__set_CurState(pBVar5,2,(MethodInfo *)0x0);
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
LAB_180a63374:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BaccaratPanel.<>c__DisplayClass42_0$$<OpenCard>b__0 @ 180a63410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel_<>c__DisplayClass42_0__<OpenCard>b__0
               (BaccaratPanel___c__DisplayClass42_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  uint uVar1;
  BaccaratPanel_o *pBVar2;
  CardInfo_array *pCVar3;
  UnityEngine_GameObject_o *pUVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c564d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5254c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c564d = '\x01';
  }
  pBVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pBVar2,0,0);
  if (cVar5 != '\0') {
    return;
  }
  pBVar2 = (__this->fields).__4__this;
  if ((pBVar2 != (BaccaratPanel_o *)0x0) &&
     (pCVar3 = (pBVar2->fields).MyCard, pCVar3 != (CardInfo_array *)0x0)) {
    uVar1 = (__this->fields).index;
    if ((uint)pCVar3->max_length <= uVar1) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((pCVar3->m_Items[(int)uVar1] != (CardInfo_o *)0x0) &&
       (pUVar4 = (pCVar3->m_Items[(int)uVar1]->fields).cardObj,
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar6;
      }
      lVar7 = (*DAT_1826cbf40)(pUVar4);
      if (((lVar7 != 0) &&
          (lVar7 = UnityEngine_Transform__Find(lVar7,STR_CardInfo_2735a00,0), lVar7 != 0)) &&
         (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar7,Method_UnityEngine_Component_GetComponent<Image>__), lVar7 != 0))
      {
        UnityEngine_UI_Image__set_sprite(lVar7,o,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BaccaratPanel.<>c__DisplayClass42_0$$<OpenCard>b__1 @ 180a635a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel_<>c__DisplayClass42_0__<OpenCard>b__1
               (BaccaratPanel___c__DisplayClass42_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  BaccaratPanel_o *pBVar2;
  CardInfo_array *pCVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c565a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52554 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c565a = '\x01';
  }
  pBVar2 = (__this->fields).__4__this;
  if ((pBVar2 != (BaccaratPanel_o *)0x0) &&
     (pCVar3 = (pBVar2->fields).MyCard, pCVar3 != (CardInfo_array *)0x0)) {
    uVar1 = (__this->fields).index;
    if ((uint)pCVar3->max_length <= uVar1) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if ((pCVar3->m_Items[(int)uVar1] != (CardInfo_o *)0x0) &&
       (pUVar4 = (pCVar3->m_Items[(int)uVar1]->fields).cardObj,
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar6 = (*DAT_1826cbf40)(pUVar4);
      if ((lVar6 != 0) &&
         (lVar6 = UnityEngine_Transform__Find(lVar6,STR_CardBack_2735d38,0), lVar6 != 0)) {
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
          (*DAT_1826ccce0)(lVar6,0);
          pBVar2 = (__this->fields).__4__this;
          if ((pBVar2 != (BaccaratPanel_o *)0x0) &&
             (pCVar3 = (pBVar2->fields).MyCard, pCVar3 != (CardInfo_array *)0x0)) {
            uVar1 = (__this->fields).index;
            if ((uint)pCVar3->max_length <= uVar1) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if ((pCVar3->m_Items[(int)uVar1] != (CardInfo_o *)0x0) &&
               (pUVar4 = (pCVar3->m_Items[(int)uVar1]->fields).cardObj,
               pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cbf40 = pcVar5;
              }
              uVar7 = (*DAT_1826cbf40)(pUVar4);
              lVar6 = DG_Tweening_ShortcutExtensions__DOScaleX(uVar7,DAT_182365f50,DAT_182365d50,0);
              if (lVar6 != 0) {
                if (*(char *)(lVar6 + 0xe8) == '\0') {
                  if (lVar6 == 0) {
                    return;
                  }
                }
                else {
                  *(undefined4 *)(lVar6 + 0xb4) = 1;
                  *(undefined8 *)(lVar6 + 0xb8) = 0;
                }
                if ((*(char *)(lVar6 + 0xe8) != '\0') && (*(char *)(lVar6 + 0x100) == '\0')) {
                  *(undefined1 *)(lVar6 + 0x9c) = 1;
                }
              }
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


// ==== BaccaratPanel.<>c__DisplayClass42_1$$<OpenCard>b__2 @ 180a63870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel_<>c__DisplayClass42_1__<OpenCard>b__2
               (BaccaratPanel___c__DisplayClass42_1_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  uint uVar1;
  BaccaratPanel_o *pBVar2;
  CardInfo_array *pCVar3;
  UnityEngine_GameObject_o *pUVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5617 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52564 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5617 = '\x01';
  }
  pBVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pBVar2,0,0);
  if (cVar5 != '\0') {
    return;
  }
  pBVar2 = (__this->fields).__4__this;
  if ((pBVar2 != (BaccaratPanel_o *)0x0) &&
     (pCVar3 = (pBVar2->fields).OpponentCard, pCVar3 != (CardInfo_array *)0x0)) {
    uVar1 = (__this->fields).index;
    if ((uint)pCVar3->max_length <= uVar1) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((pCVar3->m_Items[(int)uVar1] != (CardInfo_o *)0x0) &&
       (pUVar4 = (pCVar3->m_Items[(int)uVar1]->fields).cardObj,
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar6;
      }
      lVar7 = (*DAT_1826cbf40)(pUVar4);
      if (((lVar7 != 0) &&
          (lVar7 = UnityEngine_Transform__Find(lVar7,STR_CardInfo_2735a00,0), lVar7 != 0)) &&
         (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar7,Method_UnityEngine_Component_GetComponent<Image>__), lVar7 != 0))
      {
        UnityEngine_UI_Image__set_sprite(lVar7,o,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BaccaratPanel.<>c__DisplayClass42_1$$<OpenCard>b__3 @ 180a63a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaccaratPanel_<>c__DisplayClass42_1__<OpenCard>b__3
               (BaccaratPanel___c__DisplayClass42_1_o *__this,MethodInfo *method)

{
  uint uVar1;
  BaccaratPanel_o *pBVar2;
  CardInfo_array *pCVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5673 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52568 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5256c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5673 = '\x01';
  }
  pBVar2 = (__this->fields).__4__this;
  if ((pBVar2 != (BaccaratPanel_o *)0x0) &&
     (pCVar3 = (pBVar2->fields).OpponentCard, pCVar3 != (CardInfo_array *)0x0)) {
    uVar1 = (__this->fields).index;
    if ((uint)pCVar3->max_length <= uVar1) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if ((pCVar3->m_Items[(int)uVar1] != (CardInfo_o *)0x0) &&
       (pUVar4 = (pCVar3->m_Items[(int)uVar1]->fields).cardObj,
       pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cbf40 = pcVar5;
      }
      lVar6 = (*DAT_1826cbf40)(pUVar4);
      if ((lVar6 != 0) &&
         (lVar6 = UnityEngine_Transform__Find(lVar6,STR_CardBack_2735d38,0), lVar6 != 0)) {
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
          (*DAT_1826ccce0)(lVar6,0);
          pBVar2 = (__this->fields).__4__this;
          if ((pBVar2 != (BaccaratPanel_o *)0x0) &&
             (pCVar3 = (pBVar2->fields).OpponentCard, pCVar3 != (CardInfo_array *)0x0)) {
            uVar1 = (__this->fields).index;
            if ((uint)pCVar3->max_length <= uVar1) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if ((pCVar3->m_Items[(int)uVar1] != (CardInfo_o *)0x0) &&
               (pUVar4 = (pCVar3->m_Items[(int)uVar1]->fields).cardObj,
               pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cbf40 = pcVar5;
              }
              uVar7 = (*DAT_1826cbf40)(pUVar4);
              lVar6 = DG_Tweening_ShortcutExtensions__DOScaleX(uVar7,DAT_182365f50,DAT_182365d50,0);
              if (lVar6 != 0) {
                if (*(char *)(lVar6 + 0xe8) == '\0') {
                  if (lVar6 == 0) {
                    return;
                  }
                }
                else {
                  *(undefined4 *)(lVar6 + 0xb4) = 1;
                  *(undefined8 *)(lVar6 + 0xb8) = 0;
                }
                if ((*(char *)(lVar6 + 0xe8) != '\0') && (*(char *)(lVar6 + 0x100) == '\0')) {
                  *(undefined1 *)(lVar6 + 0x9c) = 1;
                }
              }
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


