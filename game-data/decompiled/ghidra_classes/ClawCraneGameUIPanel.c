// ==== ClawCraneGameUIPanel$$ShowPanel @ 1806ba350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameUIPanel__ShowPanel
               (ClawCraneGameUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  ClawCraneGameUIPanel__ResetUI(__this,(MethodInfo *)0x0);
  return;
}


// ==== ClawCraneGameUIPanel$$HidePanel @ 1806ba370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameUIPanel__HidePanel(ClawCraneGameUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c40d4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11420 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40d4 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x88,(MethodInfo *)0x0);
  return;
}


// ==== ClawCraneGameUIPanel$$SetTrans @ 1806ba420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameUIPanel__SetTrans(ClawCraneGameUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c40b9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1143c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40b9 = '\x01';
  }
  pSVar4 = (__this->fields).StartTrans;
  if (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar6) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(lVar2);
      if (lVar2 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2,isShow);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
      pSVar4 = (__this->fields).StartTrans;
    } while (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameUIPanel$$ResetUI @ 1806ba5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameUIPanel__ResetUI(ClawCraneGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  ClawCraneGameManager_o *pCVar4;
  undefined4 uVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  UnityEngine_Transform_array *pUVar10;
  uint uVar11;
  float local_res8 [2];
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
  
  uVar11 = 0;
  if (DAT_1826c40c2 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11434 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40c2 = '\x01';
  }
  pUVar1 = (__this->fields).settlementTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pUVar1);
    if (lVar7 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(lVar7,0);
      pUVar1 = (__this->fields).TipsTrans;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar6 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cda70 = pcVar6;
        }
        lVar7 = (*DAT_1826cda70)(pUVar1);
        if (lVar7 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ccce0 = pcVar6;
          }
          (*DAT_1826ccce0)(lVar7,0);
          pUVar2 = (__this->fields).CtDownImg;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            local_48._0_4_ = (__this->fields).StartColor.fields.r;
            local_48._4_4_ = (__this->fields).StartColor.fields.g;
            uStack_40._0_4_ = (__this->fields).StartColor.fields.b;
            uStack_40._4_4_ = (__this->fields).StartColor.fields.a;
            (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                      (pUVar2,&local_48,(pUVar2->klass->vtable)._23_set_color.method);
            pUVar3 = (__this->fields).CountinueDownText;
            if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
              local_48._0_4_ = (__this->fields).StartColor.fields.r;
              local_48._4_4_ = (__this->fields).StartColor.fields.g;
              uStack_40._0_4_ = (__this->fields).StartColor.fields.b;
              uStack_40._4_4_ = (__this->fields).StartColor.fields.a;
              (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                        (pUVar3,&local_48,(pUVar3->klass->vtable)._23_set_color.method);
              pUVar3 = (__this->fields).CountinueDownText;
              pCVar4 = ClawCraneGameManager_TypeInfo->static_fields->SP;
              if (pCVar4 != (ClawCraneGameManager_o *)0x0) {
                local_res8[0] = (pCVar4->fields).gameTime;
                uVar8 = FUN_18011de60(float_TypeInfo,local_res8);
                uVar9 = STR__0_N0__271ac18;
                local_48 = 0;
                uStack_40 = 0;
                local_38 = 0;
                uStack_30 = 0;
                FUN_181694ea0(&local_48,uVar8);
                local_28 = (undefined4)local_48;
                uStack_24 = local_48._4_4_;
                uStack_20 = (undefined4)uStack_40;
                uStack_1c = uStack_40._4_4_;
                local_18 = (undefined4)local_38;
                uStack_14 = local_38._4_4_;
                uStack_10 = (undefined4)uStack_30;
                uStack_c = uStack_30._4_4_;
                uVar9 = System_String__FormatHelper(0,uVar9,&local_28,0);
                if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                            (pUVar3,uVar9,(pUVar3->klass->vtable)._75_set_text.method);
                  pUVar10 = (__this->fields).settlementEmotionAndProp;
                  if (pUVar10 != (UnityEngine_Transform_array *)0x0) {
                    do {
                      if ((int)pUVar10->max_length <= (int)uVar11) {
                        return;
                      }
                      if (pUVar10 == (UnityEngine_Transform_array *)0x0) break;
                      if ((uint)pUVar10->max_length <= uVar11) {
                        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar9,0);
                      }
                      pUVar1 = pUVar10->m_Items[(int)uVar11];
                      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar6 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826cda70 = pcVar6;
                      }
                      lVar7 = (*DAT_1826cda70)(pUVar1);
                      if (lVar7 == 0) break;
                      lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (lVar7,
                                         Method_UnityEngine_GameObject_GetComponent<Animator>__);
                      uVar9 = STR__270fd88;
                      if (lVar7 == 0) break;
                      if (DAT_1826d1b88 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                        if (pcVar6 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826d1b88 = pcVar6;
                      }
                      uVar5 = (*DAT_1826d1b88)(uVar9);
                      if (DAT_1826d19c8 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)"
                                                  );
                        if (pcVar6 == (code *)0x0) {
                          uVar9 = FUN_180116240(
                                               "UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826d19c8 = pcVar6;
                      }
                      (*DAT_1826d19c8)(lVar7,uVar5,0,0);
                      if (DAT_1826cdea0 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                        if (pcVar6 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826cdea0 = pcVar6;
                      }
                      (*DAT_1826cdea0)(lVar7,0);
                      uVar11 = uVar11 + 1;
                      pUVar10 = (__this->fields).settlementEmotionAndProp;
                    } while (pUVar10 != (UnityEngine_Transform_array *)0x0);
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


// ==== ClawCraneGameUIPanel$$Update @ 1806baa40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameUIPanel__Update(ClawCraneGameUIPanel_o *__this,MethodInfo *method)

{
  ClawCraneGameManager_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4147 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1145c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4147 = '\x01';
  }
  pCVar1 = ClawCraneGameManager_TypeInfo->static_fields->SP;
  if (pCVar1 == (ClawCraneGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pCVar1->fields).enable == false) {
    return;
  }
  ClawCraneGameUIPanel__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== ClawCraneGameUIPanel$$Loading @ 1806baae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameUIPanel__Loading(ClawCraneGameUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Text_o *pUVar2;
  ClawCraneGameManager_o *pCVar3;
  UnityEngine_UI_Image_o *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  longlong lVar8;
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
  
  if (DAT_1826c4121 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1142c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4121 = '\x01';
  }
  pUVar2 = (__this->fields).CountinueDownText;
  pCVar3 = ClawCraneGameManager_TypeInfo->static_fields->SP;
  if (pCVar3 != (ClawCraneGameManager_o *)0x0) {
    local_res8[0] = (pCVar3->fields).gameTime - (pCVar3->fields).startTime;
    uVar5 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar6 = STR__0_N0__271ac18;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694ea0(&local_58,uVar5);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar6 = System_String__FormatHelper(0,uVar6,&local_38,0);
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,uVar6,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar4 = (__this->fields).CtDownImg;
      pCVar3 = ClawCraneGameManager_TypeInfo->static_fields->SP;
      if (pCVar3 != (ClawCraneGameManager_o *)0x0) {
        fVar1 = (pCVar3->fields).gameTime;
        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_fillAmount
                    (pUVar4,(fVar1 - (pCVar3->fields).startTime) / fVar1,0);
          pCVar3 = ClawCraneGameManager_TypeInfo->static_fields->SP;
          if (pCVar3 != (ClawCraneGameManager_o *)0x0) {
            if ((pCVar3->fields).gameTime - (pCVar3->fields).startTime <= DAT_182366598) {
              pUVar4 = (__this->fields).CtDownImg;
              pUVar2 = (__this->fields).CountinueDownText;
              if ((__this->fields).isChangeColor == false) {
                (__this->fields).isChangeColor = true;
                if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806bae6c;
                local_58._0_4_ = (__this->fields).EndColor.fields.r;
                local_58._4_4_ = (__this->fields).EndColor.fields.g;
                uStack_50._0_4_ = (__this->fields).EndColor.fields.b;
                uStack_50._4_4_ = (__this->fields).EndColor.fields.a;
                (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                          (pUVar4,&local_58,(pUVar4->klass->vtable)._23_set_color.method);
                if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806bae6c;
                local_58._0_4_ = (__this->fields).EndColor.fields.r;
                local_58._4_4_ = (__this->fields).EndColor.fields.g;
                uStack_50._0_4_ = (__this->fields).EndColor.fields.b;
                uStack_50._4_4_ = (__this->fields).EndColor.fields.a;
                (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                          (pUVar2,&local_58,(pUVar2->klass->vtable)._23_set_color.method);
              }
              if (DAT_1826c416a == '\0') {
                local_58 = 0;
                uStack_50 = 0;
                local_48 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11440 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11444 + DAT_1826bf490),
                              &local_58);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c416a = '\x01';
              }
              if ((__this->fields).isShowAnimator == false) {
                (__this->fields).isShowAnimator = true;
                pUVar2 = (__this->fields).CountinueDownText;
                if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806bae6c;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar7 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cda70 = pcVar7;
                }
                lVar8 = (*DAT_1826cda70)(pUVar2);
                if (lVar8 == 0) goto LAB_1806bae6c;
                lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar8,Method_UnityEngine_GameObject_GetComponent<Animator>__);
                if (lVar8 == 0) goto LAB_1806bae6c;
                UnityEngine_Animator__Play(lVar8,STR__270fd88,0,0,0);
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cdea0 = pcVar7;
                }
                (*DAT_1826cdea0)(lVar8);
              }
            }
            pCVar3 = ClawCraneGameManager_TypeInfo->static_fields->SP;
            if (pCVar3 != (ClawCraneGameManager_o *)0x0) {
              if ((pCVar3->fields).gameTime - (pCVar3->fields).startTime <= 0.0) {
                ClawCraneGameUIPanel__HideNumberAnimator(__this,(MethodInfo *)0x0);
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_1806bae6c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameUIPanel$$ChangeColour @ 1806bae90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameUIPanel__ChangeColour
               (ClawCraneGameUIPanel_o *__this,UnityEngine_UI_Image_o *img,
               UnityEngine_UI_Text_o *text,MethodInfo *method)

{
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if ((__this->fields).isChangeColor != false) {
    return;
  }
  (__this->fields).isChangeColor = true;
  if (img != (UnityEngine_UI_Image_o *)0x0) {
    local_18 = (__this->fields).EndColor.fields.r;
    fStack_14 = (__this->fields).EndColor.fields.g;
    fStack_10 = (__this->fields).EndColor.fields.b;
    fStack_c = (__this->fields).EndColor.fields.a;
    (*(img->klass->vtable)._23_set_color.methodPtr)
              (img,&local_18,(img->klass->vtable)._23_set_color.method);
    if (text != (UnityEngine_UI_Text_o *)0x0) {
      local_18 = (__this->fields).EndColor.fields.r;
      fStack_14 = (__this->fields).EndColor.fields.g;
      fStack_10 = (__this->fields).EndColor.fields.b;
      fStack_c = (__this->fields).EndColor.fields.a;
      (*(text->klass->vtable)._23_set_color.methodPtr)
                (text,&local_18,(text->klass->vtable)._23_set_color.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameUIPanel$$ShowNumberAnimator @ 1806baf10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameUIPanel__ShowNumberAnimator(ClawCraneGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c416a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11444 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c416a = '\x01';
  }
  if ((__this->fields).isShowAnimator != false) {
    return;
  }
  (__this->fields).isShowAnimator = true;
  pUVar1 = (__this->fields).CountinueDownText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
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
    if ((lVar3 != 0) &&
       (lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_GameObject_GetComponent<Animator>__), lVar3 != 0
       )) {
      UnityEngine_Animator__Play(lVar3,STR__270fd88,0,0,0);
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar2;
      }
      (*DAT_1826cdea0)(lVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameUIPanel$$HideNumberAnimator @ 1806bb070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameUIPanel__HideNumberAnimator(ClawCraneGameUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40f4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1141c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40f4 = '\x01';
  }
  pUVar1 = (__this->fields).CountinueDownText;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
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
      lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar3,Method_UnityEngine_GameObject_GetComponent<Animator>__);
      if (lVar3 != 0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cdea0 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x0001806bb152. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(lVar3,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameUIPanel$$ShowTips @ 1806bb190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameUIPanel__ShowTips
               (ClawCraneGameUIPanel_o *__this,System_String_o *word,
               UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar4;
  Il2CppObject *pIVar5;
  code *pcVar6;
  longlong lVar7;
  System_Action_o *pCallback;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40b7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11454 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40b7 = '\x01';
  }
  pIVar5 = (Il2CppObject *)FUN_18011e230(ClawCraneGameUIPanel_<>c__DisplayClass30_0_TypeInfo);
  if (pIVar5 != (Il2CppObject *)0x0) {
    pIVar5[1].klass = (Il2CppClass *)__this;
    pIVar5[1].monitor = action;
    pUVar1 = (__this->fields).TipsTrans;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(pUVar1);
      if (lVar7 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(lVar7,1);
        pUVar2 = (__this->fields).TipsText;
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,word,(pUVar2->klass->vtable)._75_set_text.method);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar3->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar4 = Method_ClawCraneGameUIPanel_<>c__DisplayClass30_0_<ShowTips>b__0__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_ClawCraneGameUIPanel_<>c__DisplayClass30_0_<ShowTips>b__0__;
            (pCallback->fields).super.super.method = (intptr_t)piVar4;
            (pCallback->fields).super.super.m_target = pIVar5;
            if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
              FrameWork_CoroutineManager__CallDelay
                        (__this_00,DAT_182365fc8,pCallback,(MethodInfo *)0x0);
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


// ==== ClawCraneGameUIPanel$$ShowSettlementPanel @ 1806bb360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameUIPanel__ShowSettlementPanel
               (ClawCraneGameUIPanel_o *__this,bool isShow,System_String_array *words,int32_t count,
               UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Sprite_array *pUVar4;
  UnityEngine_Transform_array *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_UI_Text_array *pUVar7;
  UnityEngine_Color_array *pUVar8;
  UnityEngine_Animator_o *pUVar9;
  UnityEngine_UI_Button_o *pUVar10;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar11;
  float fVar12;
  undefined8 *puVar13;
  longlong lVar14;
  code *pcVar15;
  longlong lVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  System_String_o *pSVar19;
  undefined8 uVar20;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c4139 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1144c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4139 = '\x01';
  }
  lVar14 = FUN_18011e230(ClawCraneGameUIPanel_<>c__DisplayClass32_0_TypeInfo);
  if (lVar14 != 0) {
    *(ClawCraneGameUIPanel_o **)(lVar14 + 0x10) = __this;
    *(UnityEngine_Events_UnityAction_o **)(lVar14 + 0x18) = action;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_SDEnd_26daf70,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).settText;
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar15 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cda70 = pcVar15;
        }
        lVar16 = (*DAT_1826cda70)(pUVar2);
        if (lVar16 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar15 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar15 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826ccce0 = pcVar15;
          }
          (*DAT_1826ccce0)(lVar16,1);
          pUVar3 = (__this->fields).dollImg;
          pUVar4 = (__this->fields).dolls;
          if (pUVar4 != (UnityEngine_Sprite_array *)0x0) {
            if ((uint)pUVar4->max_length <= (uint)count) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_sprite(pUVar3,pUVar4->m_Items[count],0);
              pUVar5 = (__this->fields).settlementEmotionAndProp;
              if (pUVar5 != (UnityEngine_Transform_array *)0x0) {
                if ((int)pUVar5->max_length == 0) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                pUVar6 = pUVar5->m_Items[0];
                if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar15 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar15 == (code *)0x0) {
                      uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar20,0);
                    }
                    DAT_1826cda70 = pcVar15;
                  }
                  lVar16 = (*DAT_1826cda70)(pUVar6);
                  if (lVar16 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar15 == (code *)0x0) {
                        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar20,0);
                      }
                      DAT_1826ccce0 = pcVar15;
                    }
                    (*DAT_1826ccce0)(lVar16,1);
                    pUVar7 = (__this->fields).settlementEAPText;
                    if (pUVar7 != (UnityEngine_UI_Text_array *)0x0) {
                      if ((int)pUVar7->max_length == 0) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      pUVar2 = pUVar7->m_Items[0];
                      if (words != (System_String_array *)0x0) {
                        if ((int)words->max_length == 0) {
                          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar20,0);
                        }
                        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar2,words->m_Items[0],
                                     (pUVar2->klass->vtable)._75_set_text.method);
                          pUVar3 = (__this->fields).emoImg;
                          pUVar4 = (__this->fields).emos;
                          if (pUVar4 != (UnityEngine_Sprite_array *)0x0) {
                            if ((int)pUVar4->max_length == 0) {
                              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar20,0);
                            }
                            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                              UnityEngine_UI_Image__set_sprite(pUVar3,pUVar4->m_Items[0],0);
                              pUVar7 = (__this->fields).settlementEAPText;
                              if (pUVar7 != (UnityEngine_UI_Text_array *)0x0) {
                                if ((int)pUVar7->max_length == 0) {
                                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar20,0);
                                }
                                pUVar2 = pUVar7->m_Items[0];
                                pUVar8 = (__this->fields).SettTextColor;
                                if (pUVar8 != (UnityEngine_Color_array *)0x0) {
                                  if ((int)pUVar8->max_length == 0) {
                                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar20,0);
                                  }
                                  uVar20._0_4_ = pUVar8->m_Items[0].fields.r;
                                  uVar20._4_4_ = pUVar8->m_Items[0].fields.g;
                                  fVar12 = pUVar8->m_Items[0].fields.b;
                                  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                                    lVar16 = (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                                                       (&local_68,pUVar2,
                                                        (pUVar2->klass->vtable)._22_get_color.method
                                                       );
                                    uStack_60 = CONCAT44(*(undefined4 *)(lVar16 + 0xc),fVar12);
                                    local_68 = uVar20;
                                    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                                              (pUVar2,&local_68);
                                    pUVar5 = (__this->fields).settlementEmotionAndProp;
                                    if (isShow) {
                                      if (pUVar5 == (UnityEngine_Transform_array *)0x0)
                                      goto LAB_1806bbb3e;
                                      if ((uint)pUVar5->max_length < 2) {
                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      pUVar6 = pUVar5->m_Items[1];
                                      if (pUVar6 == (UnityEngine_Transform_o *)0x0)
                                      goto LAB_1806bbb3e;
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar15 == (code *)0x0) {
                                          uVar20 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar20,0);
                                        }
                                        DAT_1826cda70 = pcVar15;
                                      }
                                      lVar16 = (*DAT_1826cda70)(pUVar6);
                                      if (lVar16 == 0) goto LAB_1806bbb3e;
                                      if (DAT_1826ccce0 == (code *)0x0) {
                                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        if (pcVar15 == (code *)0x0) {
                                          uVar20 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar20,0);
                                        }
                                        DAT_1826ccce0 = pcVar15;
                                      }
                                      (*DAT_1826ccce0)(lVar16,1);
                                      pUVar2 = (__this->fields).settText;
                                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                      pSVar18 = (System_Object_array *)
                                                FUN_18010dcc0(object___TypeInfo,1);
                                      if (pSVar18 == (System_Object_array *)0x0) goto LAB_1806bbb3e;
                                      if ((STR______26de7e8 != (Il2CppObject *)0x0) &&
                                         (lVar16 = FUN_18011e180(STR______26de7e8,
                                                                 (((pSVar18->obj).klass)->_1).
                                                                 element_class), lVar16 == 0)) {
                                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      if ((int)pSVar18->max_length == 0) {
                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      pSVar18->m_Items[0] = STR______26de7e8;
                                      if ((pLVar17 == (LanguageTools_o *)0x0) ||
                                         (pSVar19 = LanguageTools__GetLanguage
                                                              (pLVar17,pSVar18,(MethodInfo *)0x0),
                                         pUVar2 == (UnityEngine_UI_Text_o *)0x0))
                                      goto LAB_1806bbb3e;
                                      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar2,pSVar19,
                                                 (pUVar2->klass->vtable)._75_set_text.method);
                                      pUVar7 = (__this->fields).settlementEAPText;
                                      if (pUVar7 == (UnityEngine_UI_Text_array *)0x0)
                                      goto LAB_1806bbb3e;
                                      if ((uint)pUVar7->max_length < 2) {
                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      pUVar2 = pUVar7->m_Items[1];
                                      if ((uint)words->max_length < 2) {
                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      if (pUVar2 == (UnityEngine_UI_Text_o *)0x0)
                                      goto LAB_1806bbb3e;
                                      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar2,words->m_Items[1],
                                                 (pUVar2->klass->vtable)._75_set_text.method);
                                    }
                                    else {
                                      if (pUVar5 == (UnityEngine_Transform_array *)0x0)
                                      goto LAB_1806bbb3e;
                                      if ((uint)pUVar5->max_length < 2) {
                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      pUVar6 = pUVar5->m_Items[1];
                                      if (pUVar6 == (UnityEngine_Transform_o *)0x0)
                                      goto LAB_1806bbb3e;
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar15 == (code *)0x0) {
                                          uVar20 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar20,0);
                                        }
                                        DAT_1826cda70 = pcVar15;
                                      }
                                      lVar16 = (*DAT_1826cda70)(pUVar6);
                                      if (lVar16 == 0) goto LAB_1806bbb3e;
                                      if (DAT_1826ccce0 == (code *)0x0) {
                                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        if (pcVar15 == (code *)0x0) {
                                          uVar20 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar20,0);
                                        }
                                        DAT_1826ccce0 = pcVar15;
                                      }
                                      (*DAT_1826ccce0)(lVar16,0);
                                      pUVar2 = (__this->fields).settText;
                                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                      pSVar18 = (System_Object_array *)
                                                FUN_18010dcc0(object___TypeInfo,1);
                                      if (pSVar18 == (System_Object_array *)0x0) goto LAB_1806bbb3e;
                                      if ((STR______26ddd48 != (Il2CppObject *)0x0) &&
                                         (lVar16 = FUN_18011e180(STR______26ddd48,
                                                                 (((pSVar18->obj).klass)->_1).
                                                                 element_class), lVar16 == 0)) {
                                        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      if ((int)pSVar18->max_length == 0) {
                                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar20,0);
                                      }
                                      pSVar18->m_Items[0] = STR______26ddd48;
                                      if ((pLVar17 == (LanguageTools_o *)0x0) ||
                                         (pSVar19 = LanguageTools__GetLanguage
                                                              (pLVar17,pSVar18,(MethodInfo *)0x0),
                                         pUVar2 == (UnityEngine_UI_Text_o *)0x0))
                                      goto LAB_1806bbb3e;
                                      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar2,pSVar19,
                                                 (pUVar2->klass->vtable)._75_set_text.method);
                                    }
                                    pUVar6 = (__this->fields).settlementTrans;
                                    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar15 == (code *)0x0) {
                                          uVar20 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar20,0);
                                        }
                                        DAT_1826cda70 = pcVar15;
                                      }
                                      lVar16 = (*DAT_1826cda70)(pUVar6);
                                      if (lVar16 != 0) {
                                        if (DAT_1826ccce0 == (code *)0x0) {
                                          pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                          if (pcVar15 == (code *)0x0) {
                                            uVar20 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar20,0);
                                          }
                                          DAT_1826ccce0 = pcVar15;
                                        }
                                        (*DAT_1826ccce0)(lVar16,1);
                                        pUVar9 = (__this->fields).settlementAnima;
                                        if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
                                          if (DAT_1826cdea0 == (code *)0x0) {
                                            pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                            if (pcVar15 == (code *)0x0) {
                                              uVar20 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar20,0);
                                            }
                                            DAT_1826cdea0 = pcVar15;
                                          }
                                          (*DAT_1826cdea0)(pUVar9,1);
                                          pUVar9 = (__this->fields).settlementAnima;
                                          if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
                                            UnityEngine_Animator__Play(pUVar9,STR__270fd88,0,0,0);
                                            (__this->fields).isOver = false;
                                            pUVar10 = (__this->fields).settlementBtn;
                                            if ((pUVar10 != (UnityEngine_UI_Button_o *)0x0) &&
                                               (pUVar11 = (pUVar10->fields).m_OnClick,
                                               pUVar11 !=
                                               (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        (pUVar11,0);
                                              pUVar10 = (__this->fields).settlementBtn;
                                              if (pUVar10 != (UnityEngine_UI_Button_o *)0x0) {
                                                pUVar11 = (pUVar10->fields).m_OnClick;
                                                lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                puVar13 = 
                                                Method_ClawCraneGameUIPanel_<>c__DisplayClass32_0_<ShowSettlementPanel>b__0__
                                                ;
                                                *(undefined8 *)(lVar16 + 0x10) =
                                                     *
                                                  Method_ClawCraneGameUIPanel_<>c__DisplayClass32_0_<ShowSettlementPanel>b__0__
                                                ;
                                                *(undefined8 **)(lVar16 + 0x28) = puVar13;
                                                *(longlong *)(lVar16 + 0x20) = lVar14;
                                                if (pUVar11 !=
                                                    (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                    0x0) {
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (pUVar11,lVar16,0);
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
LAB_1806bbb3e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameUIPanel.<>c__DisplayClass30_0$$<ShowTips>b__0 @ 1806bbd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameUIPanel_<>c__DisplayClass30_0__<ShowTips>b__0
               (ClawCraneGameUIPanel___c__DisplayClass30_0_o *__this,MethodInfo *method)

{
  ClawCraneGameUIPanel_o *pCVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pCVar1 = (__this->fields).__4__this;
  if ((pCVar1 != (ClawCraneGameUIPanel_o *)0x0) &&
     (pUVar2 = (pCVar1->fields).TipsTrans, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar2);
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
      __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
      if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
        FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneGameUIPanel.<>c__DisplayClass32_0$$<ShowSettlementPanel>b__0 @ 1806bbe00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneGameUIPanel_<>c__DisplayClass32_0__<ShowSettlementPanel>b__0
               (ClawCraneGameUIPanel___c__DisplayClass32_0_o *__this,MethodInfo *method)

{
  ClawCraneGameUIPanel_o *pCVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_TimerCallback_o *__this_00;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pCVar1 = (__this->fields).__4__this;
  if (pCVar1 != (ClawCraneGameUIPanel_o *)0x0) {
    if ((pCVar1->fields).isOver != false) {
      return;
    }
    (pCVar1->fields).isOver = true;
    pCVar1 = (__this->fields).__4__this;
    if ((pCVar1 != (ClawCraneGameUIPanel_o *)0x0) &&
       (pUVar2 = (pCVar1->fields).TipsTrans, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pUVar2);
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
        __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
        if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
          return;
        }
        FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


