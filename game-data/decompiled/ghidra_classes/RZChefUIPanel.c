// ==== RZChefUIPanel$$ShowTipFAdd @ 1819425c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowTipFAdd(RZChefUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).UITipFAdd;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x00018194263f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,isShow);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$ShowPanel @ 181d99580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowPanel(RZChefUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  RZChefUIPanel__ResetUI(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZChefUIPanel$$SetTrans @ 181d995a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__SetTrans(RZChefUIPanel_o *__this,bool isShow,MethodInfo *method)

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
  if (DAT_1826d5aac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aac = '\x01';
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


// ==== RZChefUIPanel$$InitChopFollow @ 181d99730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__InitChopFollow
               (RZChefUIPanel_o *__this,int32_t cnt,UnityEngine_Transform_o *target,
               UnityEngine_Camera_o *camera,MethodInfo *method)

{
  System_Collections_Generic_List_GeneralUIFollow__o *pSVar1;
  GeneralUIFollow_o *pGVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_Transform_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d5a5f == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7bc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a5f = '\x01';
  }
  pSVar1 = (__this->fields).chopsFollow;
  if (pSVar1 != (System_Collections_Generic_List_GeneralUIFollow__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)cnt) {
LAB_181d999af:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pGVar2 = ((pSVar1->fields)._items)->m_Items[cnt];
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(__this);
    if (lVar4 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cabe8 = pcVar3;
      }
      pUVar5 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar4);
      if (pGVar2 != (GeneralUIFollow_o *)0x0) {
        GeneralUIFollow__Init(pGVar2,target,pUVar5,camera,(MethodInfo *)0x0);
        pSVar1 = (__this->fields).chopTipFollow;
        if (pSVar1 != (System_Collections_Generic_List_GeneralUIFollow__o *)0x0) {
          if ((uint)(pSVar1->fields)._size <= (uint)cnt) goto LAB_181d999af;
          pGVar2 = ((pSVar1->fields)._items)->m_Items[cnt];
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdc30 = pcVar3;
          }
          lVar4 = (*DAT_1826cdc30)(__this);
          if (lVar4 != 0) {
            if (DAT_1826cabe8 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cabe8 = pcVar3;
            }
            pUVar5 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar4);
            if (pGVar2 != (GeneralUIFollow_o *)0x0) {
              GeneralUIFollow__Init(pGVar2,target,pUVar5,camera,(MethodInfo *)0x0);
              pSVar1 = (__this->fields).chopTipFollow;
              if (pSVar1 != (System_Collections_Generic_List_GeneralUIFollow__o *)0x0) {
                if ((uint)(pSVar1->fields)._size <= (uint)cnt) goto LAB_181d999af;
                pGVar2 = ((pSVar1->fields)._items)->m_Items[cnt];
                if (pGVar2 != (GeneralUIFollow_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar3 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cda70 = pcVar3;
                  }
                  lVar4 = (*DAT_1826cda70)(pGVar2);
                  if (lVar4 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar3 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826ccce0 = pcVar3;
                    }
                    /* WARNING: Could not recover jumptable at 0x000181d999ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*DAT_1826ccce0)(lVar4,0);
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


// ==== RZChefUIPanel$$ResetUI @ 181d99a50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ResetUI(RZChefUIPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_Animator_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_UI_Image_o *pUVar5;
  GeneralUIFollow_array *pGVar6;
  undefined8 *puVar7;
  char cVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  UnityEngine_UI_Text_o *pUVar12;
  System_Collections_Generic_List_Transform__o *pSVar13;
  undefined8 uVar14;
  longlong *plVar15;
  System_Collections_Generic_List_GeneralUIFollow__o *pSVar16;
  GeneralUIFollow_o *pGVar17;
  int iVar18;
  int iVar19;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  iVar19 = 0;
  if (DAT_1826d5a23 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a23 = '\x01';
  }
  pUVar3 = (__this->fields).UITipFAdd;
  if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(pUVar3);
    if (lVar11 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(lVar11,0);
      pUVar3 = (__this->fields).UITipSpaceCC;
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar10 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cda70 = pcVar10;
        }
        lVar11 = (*DAT_1826cda70)(pUVar3);
        if (lVar11 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar10 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826ccce0 = pcVar10;
          }
          (*DAT_1826ccce0)(lVar11,0);
          pUVar3 = (__this->fields).UITipSpaceAdd;
          if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar10 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cda70 = pcVar10;
            }
            lVar11 = (*DAT_1826cda70)(pUVar3);
            if (lVar11 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar10 == (code *)0x0) {
                  uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826ccce0 = pcVar10;
              }
              (*DAT_1826ccce0)(lVar11,0);
              pUVar4 = (__this->fields).ChaoCaiTime;
              if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar10 == (code *)0x0) {
                    uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826cdc30 = pcVar10;
                }
                lVar11 = (*DAT_1826cdc30)(pUVar4);
                if (lVar11 != 0) {
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)")
                    ;
                    if (pcVar10 == (code *)0x0) {
                      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cac48 = pcVar10;
                  }
                  lVar11 = (*DAT_1826cac48)(lVar11,0);
                  if (lVar11 != 0) {
                    pUVar12 = (UnityEngine_UI_Text_o *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
                    (__this->fields).chaocaitimeText = pUVar12;
                    pUVar5 = (__this->fields).scoreImg;
                    if (pUVar5 != (UnityEngine_UI_Image_o *)0x0) {
                      if (DAT_1826cdea0 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                        if (pcVar10 == (code *)0x0) {
                          uVar14 = FUN_180116240(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar14,0);
                        }
                        DAT_1826cdea0 = pcVar10;
                      }
                      (*DAT_1826cdea0)(pUVar5,0);
                      (__this->fields).isShowClickError = false;
                      (__this->fields).isOverTime = false;
                      (__this->fields).isTask = false;
                      pSVar13 = (System_Collections_Generic_List_Transform__o *)
                                FUN_18011e230(System_Collections_Generic_List<Transform>_TypeInfo);
                      System_Collections_Generic_List<npcBriefConfig>___ctor
                                (pSVar13,Method_System_Collections_Generic_List<Transform>__ctor__);
                      (__this->fields).foodsTrans = pSVar13;
                      iVar18 = 0;
                      while (pUVar4 = (__this->fields).FoodTrans,
                            pUVar4 != (UnityEngine_Transform_o *)0x0) {
                        if (DAT_1826ca918 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()")
                          ;
                          if (pcVar10 == (code *)0x0) {
                            uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar14,0);
                          }
                          DAT_1826ca918 = pcVar10;
                        }
                        iVar9 = (*DAT_1826ca918)(pUVar4);
                        if (iVar9 <= iVar18) {
                          pSVar16 = (System_Collections_Generic_List_GeneralUIFollow__o *)
                                    FUN_18011e230(
                                                 System_Collections_Generic_List<GeneralUIFollow>_TypeInfo
                                                 );
                          System_Collections_Generic_List<npcBriefConfig>___ctor
                                    (pSVar16,
                                     Method_System_Collections_Generic_List<GeneralUIFollow>__ctor__
                                    );
                          (__this->fields).chopsFollow = pSVar16;
                          iVar18 = 0;
                          goto LAB_181d99fc3;
                        }
                        pUVar4 = (__this->fields).FoodTrans;
                        if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
                        if (DAT_1826cac48 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                          if (pcVar10 == (code *)0x0) {
                            uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar14,0);
                          }
                          DAT_1826cac48 = pcVar10;
                        }
                        lVar11 = (*DAT_1826cac48)(pUVar4,iVar18);
                        if (lVar11 == 0) break;
                        uVar14 = UnityEngine_Component__GetComponent<Renderer>(lVar11);
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        cVar8 = UnityEngine_Object__op_Equality(uVar14,0,0);
                        if (cVar8 != '\0') {
                          pSVar13 = (__this->fields).foodsTrans;
                          pUVar4 = (__this->fields).FoodTrans;
                          if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
                          uVar14 = UnityEngine_Transform__GetChild(pUVar4,iVar18,0);
                          if (pSVar13 == (System_Collections_Generic_List_Transform__o *)0x0) break;
                          System_Collections_Generic_List<lossItemInfo>__Add
                                    (pSVar13,uVar14,
                                     Method_System_Collections_Generic_List<Transform>_Add__);
                          pUVar4 = (__this->fields).FoodTrans;
                          if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
                          lVar11 = UnityEngine_Transform__GetChild(pUVar4,iVar18,0);
                          if (lVar11 == 0) break;
                          lVar11 = UnityEngine_Transform__GetChild(lVar11,0,0);
                          if (lVar11 == 0) break;
                          plVar15 = (longlong *)
                                    UnityEngine_Component__GetComponent<Renderer>
                                              (lVar11,
                                               Method_UnityEngine_Component_GetComponent<Text>__);
                          if (plVar15 == (longlong *)0x0) break;
                          local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
                          uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
                          (**(code **)(*plVar15 + 0x2a0))(plVar15,&local_28);
                          pUVar4 = (__this->fields).FoodTrans;
                          if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
                          lVar11 = UnityEngine_Transform__GetChild(pUVar4,iVar18);
                          if (lVar11 == 0) break;
                          lVar11 = UnityEngine_Transform__GetChild(lVar11,0);
                          if (lVar11 == 0) break;
                          lVar11 = UnityEngine_Transform__GetChild(lVar11,0);
                          if (lVar11 == 0) break;
                          lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                             (lVar11,0);
                          if (lVar11 == 0) break;
                          UnityEngine_GameObject__SetActive(lVar11,0);
                          pUVar4 = (__this->fields).FoodTrans;
                          if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
                          lVar11 = UnityEngine_Transform__GetChild(pUVar4,iVar18);
                          if (lVar11 == 0) break;
                          lVar11 = UnityEngine_Transform__GetChild(lVar11);
                          if (lVar11 == 0) break;
                          lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                             (lVar11);
                          if (lVar11 == 0) break;
                          UnityEngine_GameObject__SetActive(lVar11);
                        }
                        iVar18 = iVar18 + 1;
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
LAB_181d9a226:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181d99fc3:
  pUVar4 = (__this->fields).ChopTrans;
  if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_181d9a226;
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar10 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826ca918 = pcVar10;
  }
  iVar9 = (*DAT_1826ca918)(pUVar4);
  if (iVar9 <= iVar18) {
    pSVar16 = (System_Collections_Generic_List_GeneralUIFollow__o *)
              FUN_18011e230(System_Collections_Generic_List<GeneralUIFollow>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar16,Method_System_Collections_Generic_List<GeneralUIFollow>__ctor__);
    (__this->fields).chopTipFollow = pSVar16;
    goto LAB_181d9a0fe;
  }
  pUVar4 = (__this->fields).ChopTrans;
  if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_181d9a226;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar10 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cac48 = pcVar10;
  }
  lVar11 = (*DAT_1826cac48)(pUVar4,iVar18);
  if (lVar11 == 0) goto LAB_181d9a226;
  pGVar17 = (GeneralUIFollow_o *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar11,Method_UnityEngine_Component_GetComponent<GeneralUIFollow>__);
  pSVar16 = (__this->fields).chopsFollow;
  if ((pSVar16 == (System_Collections_Generic_List_GeneralUIFollow__o *)0x0) ||
     (pGVar6 = (pSVar16->fields)._items, pGVar6 == (GeneralUIFollow_array *)0x0))
  goto LAB_181d9a226;
  iVar9 = (pSVar16->fields)._size;
  if (iVar9 == (int)pGVar6->max_length) {
    puVar7 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<GeneralUIFollow>_Add__ + 0x18)
                + 0xc0) + 0x60);
    (*(code *)*puVar7)(pSVar16,iVar9 + 1,puVar7);
  }
  pGVar6 = (pSVar16->fields)._items;
  uVar2 = (pSVar16->fields)._size;
  (pSVar16->fields)._size = uVar2 + 1;
  if (pGVar6 == (GeneralUIFollow_array *)0x0) goto LAB_181d9a226;
  if ((uint)pGVar6->max_length <= uVar2) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pGVar6->m_Items[(int)uVar2] = pGVar17;
  piVar1 = &(pSVar16->fields)._version;
  *piVar1 = *piVar1 + 1;
  iVar18 = iVar18 + 1;
  goto LAB_181d99fc3;
LAB_181d9a0fe:
  pUVar4 = (__this->fields).ChopTipTrans;
  if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_181d9a226;
  if (DAT_1826ca918 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
    if (pcVar10 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826ca918 = pcVar10;
  }
  iVar18 = (*DAT_1826ca918)(pUVar4);
  if (iVar18 <= iVar19) {
    return;
  }
  pUVar4 = (__this->fields).ChopTipTrans;
  if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto LAB_181d9a226;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar10 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cac48 = pcVar10;
  }
  lVar11 = (*DAT_1826cac48)(pUVar4,iVar19);
  if (lVar11 == 0) goto LAB_181d9a226;
  pGVar17 = (GeneralUIFollow_o *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar11,Method_UnityEngine_Component_GetComponent<GeneralUIFollow>__);
  pSVar16 = (__this->fields).chopTipFollow;
  if ((pSVar16 == (System_Collections_Generic_List_GeneralUIFollow__o *)0x0) ||
     (pGVar6 = (pSVar16->fields)._items, pGVar6 == (GeneralUIFollow_array *)0x0))
  goto LAB_181d9a226;
  iVar18 = (pSVar16->fields)._size;
  if (iVar18 == (int)pGVar6->max_length) {
    puVar7 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<GeneralUIFollow>_Add__ + 0x18)
                + 0xc0) + 0x60);
    (*(code *)*puVar7)(pSVar16,iVar18 + 1,puVar7);
  }
  pGVar6 = (pSVar16->fields)._items;
  uVar2 = (pSVar16->fields)._size;
  (pSVar16->fields)._size = uVar2 + 1;
  if (pGVar6 == (GeneralUIFollow_array *)0x0) goto LAB_181d9a226;
  if ((uint)pGVar6->max_length <= uVar2) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  pGVar6->m_Items[(int)uVar2] = pGVar17;
  piVar1 = &(pSVar16->fields)._version;
  *piVar1 = *piVar1 + 1;
  iVar19 = iVar19 + 1;
  goto LAB_181d9a0fe;
}


// ==== RZChefUIPanel$$ShowClickError @ 181d9a3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowClickError(RZChefUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar3;
  code *pcVar4;
  longlong lVar5;
  System_Action_o *pCallback;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a7b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b800 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b804 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a7b = '\x01';
  }
  if ((__this->fields).isShowClickError != false) {
    return;
  }
  pUVar1 = (__this->fields).ClickErrorTip;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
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
      (__this->fields).isShowClickError = true;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar2->fields).m_CoroutineManager;
        pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
        piVar3 = Method_RZChefUIPanel_<ShowClickError>b__50_0__;
        (pCallback->fields).super.super.method_ptr = *Method_RZChefUIPanel_<ShowClickError>b__50_0__
        ;
        (pCallback->fields).super.super.method = (intptr_t)piVar3;
        (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
          FrameWork_CoroutineManager__CallDelay(__this_00,DAT_18236609c,pCallback,(MethodInfo *)0x0)
          ;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$SetChaoCaiTime @ 181d9a540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__SetChaoCaiTime(RZChefUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar3;
  code *pcVar4;
  longlong lVar5;
  System_Action_o *pCallback;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a55 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a55 = '\x01';
  }
  if ((__this->fields).isSetCC != isShow) {
    if (isShow) {
      pUVar1 = (__this->fields).ChaoCaiTime;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
LAB_181d9a69b:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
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
      if (lVar5 == 0) goto LAB_181d9a69b;
      UnityEngine_GameObject__SetActive(lVar5,1,0);
    }
    else {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d9a69b;
      __this_00 = (pFVar2->fields).m_CoroutineManager;
      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar3 = Method_RZChefUIPanel_<SetChaoCaiTime>b__53_0__;
      (pCallback->fields).super.super.method_ptr = *Method_RZChefUIPanel_<SetChaoCaiTime>b__53_0__;
      (pCallback->fields).super.super.method = (intptr_t)piVar3;
      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_181d9a69b;
      FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365e44,pCallback,(MethodInfo *)0x0);
    }
    (__this->fields).isSetCC = isShow;
  }
  return;
}


// ==== RZChefUIPanel$$SettingTimeFloat @ 181d9a6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__SettingTimeFloat(RZChefUIPanel_o *__this,float time,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar2;
  undefined8 uVar3;
  Il2CppObject *pIVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  float local_res10 [2];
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
  
  if (DAT_1826d5a3c == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a3c = '\x01';
  }
  pUVar1 = (__this->fields).chaocaitimeText;
  if (0.0 < time) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pars == (System_Object_array *)0x0) goto LAB_181d9a921;
    if ((STR___________0___26da7b0 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR___________0___26da7b0,(((pars->obj).klass)->_1).element_class),
       lVar2 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)pars->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pars->m_Items[0] = STR___________0___26da7b0;
    local_res10[0] = time;
    uVar3 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar6 = STR__0_N0__271ac18;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694ea0(&local_58,uVar3);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    pIVar4 = (Il2CppObject *)System_String__FormatHelper(0,uVar6,&local_38,0);
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(pIVar4,(((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pars->m_Items[1] = pIVar4;
    if (__this_00 == (LanguageTools_o *)0x0) goto LAB_181d9a921;
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_181d9a921;
    if ((STR______271d8e0 != (Il2CppObject *)0x0) &&
       (lVar2 = FUN_18011e180(STR______271d8e0,(((pars->obj).klass)->_1).element_class), lVar2 == 0)
       ) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)pars->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pars->m_Items[0] = STR______271d8e0;
    if (__this_00 == (LanguageTools_o *)0x0) goto LAB_181d9a921;
  }
  pSVar5 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d9a90a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
    return;
  }
LAB_181d9a921:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$SetNaCaiTips @ 181d9a980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__SetNaCaiTips(RZChefUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).GetCaiTip;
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
                    /* WARNING: Could not recover jumptable at 0x000181d9a9ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,isShow);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$ShowErrorPool @ 181d9aa40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowErrorPool(RZChefUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).ChopErrorTrans;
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
                    /* WARNING: Could not recover jumptable at 0x000181d9aabf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,isShow);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$ShowTipSpaceAdd @ 181d9ab00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowTipSpaceAdd(RZChefUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).UITipSpaceAdd;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x000181d9ab7f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,isShow);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$ShowTipSpaceCC @ 181d9abc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowTipSpaceCC(RZChefUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).UITipSpaceCC;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x000181d9ac3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,isShow);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$ShowChopTip @ 181d9ac80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowChopTip(RZChefUIPanel_o *__this,int32_t cnt,bool isShow,MethodInfo *method)

{
  System_Collections_Generic_List_GeneralUIFollow__o *pSVar1;
  GeneralUIFollow_o *pGVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a6c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a6c = '\x01';
  }
  RZChefUIPanel__HideAllChopTip(__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).chopTipFollow;
  if (pSVar1 != (System_Collections_Generic_List_GeneralUIFollow__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)cnt) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pGVar2 = ((pSVar1->fields)._items)->m_Items[cnt];
    if (pGVar2 != (GeneralUIFollow_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(pGVar2);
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
                    /* WARNING: Could not recover jumptable at 0x000181d9ad8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar4,isShow);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$HideAllChopTip @ 181d9add0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__HideAllChopTip(RZChefUIPanel_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_GeneralUIFollow__o *pSVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826d5a22 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a22 = '\x01';
  }
  pSVar4 = (__this->fields).chopTipFollow;
  if (pSVar4 != (System_Collections_Generic_List_GeneralUIFollow__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar6) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_GeneralUIFollow__o *)0x0) break;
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
      (*DAT_1826ccce0)(lVar2,0);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
      pSVar4 = (__this->fields).chopTipFollow;
    } while (pSVar4 != (System_Collections_Generic_List_GeneralUIFollow__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$ShowDoneness @ 181d9af50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowDoneness(RZChefUIPanel_o *__this,float number,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_res8;
  
  pUVar1 = (__this->fields).Doneness;
  if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res8 = 0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cec70 = pcVar2;
  }
  (*DAT_1826cec70)(pUVar1,&local_res8);
  DG_Tweening_DOTweenModuleUI__DOAnchorPos
            ((__this->fields).Doneness,
             CONCAT44(number * (__this->fields).MaxDonenessLeft,(undefined4)local_res8),
             DAT_182365d18,0,0);
  return;
}


// ==== RZChefUIPanel$$ShowTaste @ 181d9b010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowTaste(RZChefUIPanel_o *__this,float number,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  float local_20;
  
  pUVar3 = (__this->fields).Taste;
  fVar1 = (__this->fields).MaxTasteAngle;
  fVar2 = (__this->fields).MinTasteAngle;
  if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) {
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
  uVar5 = (*DAT_1826cdc30)(pUVar3);
  local_28 = 0;
  local_20 = fVar1 - (fVar1 - fVar2) * number;
  DG_Tweening_ShortcutExtensions__DORotate(uVar5,&local_28,DAT_182365d18,0,0);
  return;
}


// ==== RZChefUIPanel$$InitUIFood @ 181d9b0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__InitUIFood
               (RZChefUIPanel_o *__this,int32_t cnt,System_String_o *foodname,MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o *pSVar1;
  UnityEngine_Transform_o *pUVar2;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  code *pcVar5;
  longlong *plVar6;
  undefined8 uVar7;
  
  if (DAT_1826d5ad3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ad3 = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if (foodname != (System_String_o *)0x0) {
      lVar3 = FUN_18011e180(foodname,(((pars->obj).klass)->_1).element_class);
      if (lVar3 == 0) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
    }
    if ((int)pars->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pars->m_Items[0] = (Il2CppObject *)foodname;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar4 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).foodsTrans;
      if (pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0) {
        if ((uint)(pSVar1->fields)._size <= (uint)cnt) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pUVar2 = ((pSVar1->fields)._items)->m_Items[cnt];
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cac48 = pcVar5;
          }
          lVar3 = (*DAT_1826cac48)(pUVar2,0);
          if (lVar3 != 0) {
            plVar6 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
            if (plVar6 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d9b26f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar6 + 0x5e0))(plVar6,pSVar4,*(undefined8 *)(*plVar6 + 0x5e8));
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


// ==== RZChefUIPanel$$ShowMenuAmiantor @ 181d9b2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowMenuAmiantor(RZChefUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5acf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b80c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5acf = '\x01';
  }
  pUVar1 = (__this->fields).menuAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).menuAnima;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$ShowUIFood @ 181d9b3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowUIFood
               (RZChefUIPanel_o *__this,int32_t cnt,System_String_o *word,int32_t ranknum,
               MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  UnityEngine_Sprite_array *pUVar10;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826d5a2a == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b820 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b824 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a2a = '\x01';
  }
  pUVar1 = (__this->fields).menuAnima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdea0 = pcVar6;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    pSVar2 = (__this->fields).foodsTrans;
    if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
      if ((uint)(pSVar2->fields)._size <= (uint)cnt) {
LAB_181d9b943:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar3 = ((pSVar2->fields)._items)->m_Items[cnt];
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar6 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cac48 = pcVar6;
        }
        lVar7 = (*DAT_1826cac48)(pUVar3,0);
        if ((lVar7 != 0) &&
           (plVar8 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar7,Method_UnityEngine_Component_GetComponent<Text>__),
           plVar8 != (longlong *)0x0)) {
          (**(code **)(*plVar8 + 0x5e0))(plVar8,word,*(undefined8 *)(*plVar8 + 0x5e8));
          pSVar2 = (__this->fields).foodsTrans;
          if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
            if ((uint)(pSVar2->fields)._size <= (uint)cnt) goto LAB_181d9b943;
            pUVar3 = ((pSVar2->fields)._items)->m_Items[cnt];
            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cac48 = pcVar6;
              }
              lVar7 = (*DAT_1826cac48)(pUVar3,0);
              if ((lVar7 != 0) &&
                 (plVar8 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar7,Method_UnityEngine_Component_GetComponent<Text>__),
                 plVar8 != (longlong *)0x0)) {
                local_38._0_4_ = (__this->fields).overColor.fields.r;
                local_38._4_4_ = (__this->fields).overColor.fields.g;
                uStack_30._0_4_ = (__this->fields).overColor.fields.b;
                uStack_30._4_4_ = (__this->fields).overColor.fields.a;
                (**(code **)(*plVar8 + 0x2a0))(plVar8,&local_38,*(undefined8 *)(*plVar8 + 0x2a8));
                pSVar2 = (__this->fields).foodsTrans;
                if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
                  if ((uint)(pSVar2->fields)._size <= (uint)cnt) goto LAB_181d9b943;
                  pUVar3 = ((pSVar2->fields)._items)->m_Items[cnt];
                  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                    if (DAT_1826cac48 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)"
                                                    );
                      if (pcVar6 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cac48 = pcVar6;
                    }
                    lVar7 = (*DAT_1826cac48)(pUVar3,0);
                    if (lVar7 != 0) {
                      if (DAT_1826cac48 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                        if (pcVar6 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826cac48 = pcVar6;
                      }
                      lVar7 = (*DAT_1826cac48)(lVar7,0);
                      if (lVar7 != 0) {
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
                        if (lVar7 != 0) {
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
                          (*DAT_1826ccce0)(lVar7,1);
                          pSVar2 = (__this->fields).foodsTrans;
                          if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
                            if ((uint)(pSVar2->fields)._size <= (uint)cnt) goto LAB_181d9b943;
                            pUVar3 = ((pSVar2->fields)._items)->m_Items[cnt];
                            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                              if (DAT_1826cac48 == (code *)0x0) {
                                pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                if (pcVar6 == (code *)0x0) {
                                  uVar9 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar9,0);
                                }
                                DAT_1826cac48 = pcVar6;
                              }
                              lVar7 = (*DAT_1826cac48)(pUVar3,1);
                              if (lVar7 != 0) {
                                lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                                  (lVar7,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  );
                                pUVar4 = (__this->fields).scoreImg;
                                if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                  if (DAT_1826cdea0 == (code *)0x0) {
                                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                    if (pcVar6 == (code *)0x0) {
                                      uVar9 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar9,0);
                                    }
                                    DAT_1826cdea0 = pcVar6;
                                  }
                                  (*DAT_1826cdea0)(pUVar4,1);
                                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                    pUVar4 = (__this->fields).scoreImg;
                                    if ((pFVar5->fields).CurLanguage == 1) {
                                      pUVar10 = (__this->fields).ranksNumImg;
                                      if (pUVar10 == (UnityEngine_Sprite_array *)0x0)
                                      goto LAB_181d9b95b;
                                      if ((uint)pUVar10->max_length <= (uint)ranknum) {
                                        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar9,0);
                                      }
                                      if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                                      goto LAB_181d9b95b;
                                      UnityEngine_UI_Image__set_sprite
                                                (pUVar4,pUVar10->m_Items[ranknum],0);
                                      pUVar10 = (__this->fields).ranksNumImg;
                                      if (pUVar10 == (UnityEngine_Sprite_array *)0x0)
                                      goto LAB_181d9b95b;
                                      if ((uint)pUVar10->max_length <= (uint)ranknum) {
                                        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar9,0);
                                      }
                                    }
                                    else {
                                      pUVar10 = (__this->fields).ranksEnglishNumImg;
                                      if (pUVar10 == (UnityEngine_Sprite_array *)0x0)
                                      goto LAB_181d9b95b;
                                      if ((uint)pUVar10->max_length <= (uint)ranknum) {
                                        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar9,0);
                                      }
                                      if (pUVar4 == (UnityEngine_UI_Image_o *)0x0)
                                      goto LAB_181d9b95b;
                                      UnityEngine_UI_Image__set_sprite
                                                (pUVar4,pUVar10->m_Items[ranknum],0);
                                      pUVar10 = (__this->fields).ranksEnglishNumImg;
                                      if (pUVar10 == (UnityEngine_Sprite_array *)0x0)
                                      goto LAB_181d9b95b;
                                      if ((uint)pUVar10->max_length <= (uint)ranknum) {
                                        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar9,0);
                                      }
                                    }
                                    if (lVar7 != 0) {
                                      UnityEngine_UI_Image__set_sprite
                                                (lVar7,pUVar10->m_Items[ranknum],0);
                                      pSVar2 = (__this->fields).foodsTrans;
                                      if (pSVar2 != (System_Collections_Generic_List_Transform__o *)
                                                    0x0) {
                                        if ((uint)(pSVar2->fields)._size <= (uint)cnt)
                                        goto LAB_181d9b943;
                                        pUVar3 = ((pSVar2->fields)._items)->m_Items[cnt];
                                        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                                          if (DAT_1826cac48 == (code *)0x0) {
                                            pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                            if (pcVar6 == (code *)0x0) {
                                              uVar9 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar9,0);
                                            }
                                            DAT_1826cac48 = pcVar6;
                                          }
                                          lVar7 = (*DAT_1826cac48)(pUVar3,1);
                                          if (lVar7 != 0) {
                                            if (DAT_1826cda70 == (code *)0x0) {
                                              pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                              if (pcVar6 == (code *)0x0) {
                                                uVar9 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar9,0);
                                              }
                                              DAT_1826cda70 = pcVar6;
                                            }
                                            lVar7 = (*DAT_1826cda70)(lVar7);
                                            if (lVar7 != 0) {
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
                                              (*DAT_1826ccce0)(lVar7,1);
                                              pSVar2 = (__this->fields).foodsTrans;
                                              if (pSVar2 != (
                                                  System_Collections_Generic_List_Transform__o *)0x0
                                                 ) {
                                                System_Collections_Generic_List<SerieData>__RemoveAt
                                                          (pSVar2,cnt,
                                                                                                                      
                                                  Method_System_Collections_Generic_List<Transform>_RemoveAt__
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
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181d9b95b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$HideScoreImg @ 181d9bab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__HideScoreImg(RZChefUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).scoreImg;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181d9baf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,0);
  return;
}


// ==== RZChefUIPanel$$ShowTasAndDon @ 181d9bb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowTasAndDon(RZChefUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).TasAndDonTrans;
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
                    /* WARNING: Could not recover jumptable at 0x000181d9bb8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,isShow);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$Update @ 181d9bbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__Update(RZChefUIPanel_o *__this,MethodInfo *method)

{
  ChefGameManager_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a77 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b828 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b82c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a77 = '\x01';
  }
  pCVar1 = ChefGameManager_TypeInfo->static_fields->SP;
  if (pCVar1 == (ChefGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pCVar1->fields).enable == false) {
    return;
  }
  RZChefUIPanel__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZChefUIPanel$$ShowTime @ 181d9bc70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowTime(RZChefUIPanel_o *__this,float time,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float local_res10 [6];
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
  
  if (DAT_1826d5ab4 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b81c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ab4 = '\x01';
  }
  pUVar1 = (__this->fields).countdownText;
  local_res10[0] = time;
  uVar2 = FUN_18011de60(float_TypeInfo,local_res10);
  uVar3 = STR__0_N0__271ac18;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694ea0(&local_58,uVar2);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  uVar3 = System_String__FormatHelper(0,uVar3,&local_38,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000181d9bd70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== RZChefUIPanel$$Loading @ 181d9bd80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__Loading(RZChefUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Image_o *pUVar2;
  ChefGameManager_o *pCVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  UnityEngine_Color_o *pUVar8;
  code *pcVar9;
  float fVar10;
  float local_res8 [2];
  UnityEngine_Color_Fields local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_1826d5a2d == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7cc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a2d = '\x01';
  }
  pUVar2 = (__this->fields).countdownImg;
  pCVar3 = ChefGameManager_TypeInfo->static_fields->SP;
  if (pCVar3 != (ChefGameManager_o *)0x0) {
    ChefGameManager__get_NowTime(pCVar3,(MethodInfo *)0x0);
    if ((ChefGameManager_TypeInfo->static_fields->SP != (ChefGameManager_o *)0x0) &&
       (pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_fillAmount(pUVar2,ChefGameManager_TypeInfo->static_fields,0);
      pCVar3 = ChefGameManager_TypeInfo->static_fields->SP;
      if (pCVar3 != (ChefGameManager_o *)0x0) {
        fVar10 = ChefGameManager__get_NowTime(pCVar3,(MethodInfo *)0x0);
        local_res8[0] = 0.0;
        if (0.0 <= fVar10) {
          local_res8[0] = fVar10;
        }
        pUVar4 = (__this->fields).countdownText;
        uVar6 = FUN_18011de60(float_TypeInfo,local_res8);
        uVar7 = STR__0_N0__271ac18;
        local_58.r = 0.0;
        local_58.g = 0.0;
        local_58.b = 0.0;
        local_58.a = 0.0;
        local_48 = 0;
        uStack_40 = 0;
        FUN_181694ea0(&local_58,uVar6);
        local_38 = local_58.r;
        fStack_34 = local_58.g;
        fStack_30 = local_58.b;
        fStack_2c = local_58.a;
        local_28 = local_48;
        uStack_20 = uStack_40;
        uVar7 = System_String__FormatHelper(0,uVar7,&local_38,0);
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                    (pUVar4,uVar7,(pUVar4->klass->vtable)._75_set_text.method);
          pUVar2 = (__this->fields).countdownImg;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            pUVar8 = UnityEngine_Color__HSVToRGB
                               ((UnityEngine_Color_o *)&local_58,
                                ((pUVar2->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,
                                DAT_182365f50,DAT_182365f50,true,(MethodInfo *)0x0);
            uVar7._0_4_ = (pUVar8->fields).r;
            uVar7._4_4_ = (pUVar8->fields).g;
            uVar6._0_4_ = (pUVar8->fields).b;
            uVar6._4_4_ = (pUVar8->fields).a;
            pUVar4 = (__this->fields).countdownText;
            if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
              local_58._0_8_ = uVar7;
              local_58._8_8_ = uVar6;
              (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                        (pUVar4,&local_58,(pUVar4->klass->vtable)._23_set_color.method);
              pUVar2 = (__this->fields).countdownImg;
              if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                local_58._0_8_ = uVar7;
                local_58._8_8_ = uVar6;
                (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                          (pUVar2,&local_58,(pUVar2->klass->vtable)._23_set_color.method);
                pCVar3 = ChefGameManager_TypeInfo->static_fields->SP;
                if (pCVar3 != (ChefGameManager_o *)0x0) {
                  fVar10 = ChefGameManager__get_NowTime(pCVar3,(MethodInfo *)0x0);
                  iVar1 = (__this->fields).overtime;
                  if ((float)iVar1 < fVar10) {
                    return;
                  }
                  (__this->fields).overtime = iVar1 + -1;
                  pUVar5 = (__this->fields).countdownAnima;
                  if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
                    if (DAT_1826cdea0 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                      if (pcVar9 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cdea0 = pcVar9;
                    }
                    (*DAT_1826cdea0)(pUVar5,1);
                    pUVar5 = (__this->fields).countdownAnima;
                    if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
                      UnityEngine_Animator__Play(pUVar5,STR__270fd88,0,0,0);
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


// ==== RZChefUIPanel$$ShowTask @ 181d9c080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowTask(RZChefUIPanel_o *__this,bool isTrue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  ChefGameManager_o *pCVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  code *pcVar11;
  longlong *plVar12;
  undefined8 uVar13;
  UnityEngine_UI_Text_o *pUVar14;
  float local_res10 [2];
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
  
  if (DAT_1826d5a7e == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b810 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b814 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a7e = '\x01';
  }
  if (isTrue) {
    if ((__this->fields).isTask == false) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_181d9c6c9;
      FrameWork_AudioManager__PlaySound(__this_00,STR_MissionAccomplished_26fb9a8,(MethodInfo *)0x0)
      ;
      pUVar2 = (__this->fields).TaskEff;
      pUVar3 = (__this->fields).TaskTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar7 = UnityEngine_Object__Instantiate<object>(pUVar2,pUVar3);
      if ((lVar7 == 0) ||
         (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar7,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__),
         lVar7 == 0)) goto LAB_181d9c6c9;
      if (DAT_1826d25c0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826d25c0 = pcVar11;
      }
      (*DAT_1826d25c0)(lVar7,1);
    }
    (__this->fields).isTask = true;
    pUVar14 = (__this->fields).TaskText;
    plVar12 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 == (System_Object_array *)0x0) goto LAB_181d9c6c9;
    if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR______2710cb0,(((pSVar6->obj).klass)->_1).element_class),
       lVar7 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar6->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar6->m_Items[0] = STR______2710cb0;
    if ((pLVar5 == (LanguageTools_o *)0x0) ||
       (pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
       plVar12 == (longlong *)0x0)) goto LAB_181d9c6c9;
    if ((pSVar8 != (System_String_o *)0x0) &&
       (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)plVar12[3] == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar12[4] = (longlong)pSVar8;
    if ((STR_____26dc0e0 != 0) &&
       (lVar7 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar12 + 3) < 2) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar12[5] = STR_____26dc0e0;
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 == (System_Object_array *)0x0) goto LAB_181d9c6c9;
    if ((STR_________________27274a8 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR_________________27274a8,(((pSVar6->obj).klass)->_1).element_class)
       , lVar7 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar6->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar6->m_Items[0] = STR_________________27274a8;
    if (pLVar5 == (LanguageTools_o *)0x0) goto LAB_181d9c6c9;
    pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
    if ((pSVar8 != (System_String_o *)0x0) &&
       (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar12 + 3) < 3) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar12[6] = (longlong)pSVar8;
    if ((STR____26d6710 != 0) &&
       (lVar7 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar12 + 3) < 4) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar12[7] = STR____26d6710;
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 == (System_Object_array *)0x0) goto LAB_181d9c6c9;
    if ((STR_____2711230 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR_____2711230,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0
       )) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar6->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar6->m_Items[0] = STR_____2711230;
    if (pLVar5 == (LanguageTools_o *)0x0) goto LAB_181d9c6c9;
    pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
    if ((pSVar8 != (System_String_o *)0x0) &&
       (lVar7 = FUN_18011e180(pSVar8,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar12 + 3) < 5) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar12[8] = (longlong)pSVar8;
    if ((STR___27058c8 != 0) &&
       (lVar7 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar12 + 0x40)), lVar7 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (*(uint *)(plVar12 + 3) < 6) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    plVar12[9] = STR___27058c8;
    uVar10 = System_String__Concat(plVar12,0);
    if (pUVar14 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d9c6c9;
    (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
              (pUVar14,uVar10,(pUVar14->klass->vtable)._75_set_text.method);
    pUVar14 = (__this->fields).wagesText;
    pCVar4 = ChefGameManager_TypeInfo->static_fields->SP;
    if (pCVar4 == (ChefGameManager_o *)0x0) goto LAB_181d9c6c9;
    local_res10[0] = SmallBaseManager__GetBaseMoney((pCVar4->fields).super.workID,(MethodInfo *)0x0)
    ;
    uVar13 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar10 = STR__0_N0__271ac18;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694ea0(&local_58,uVar13);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar10 = System_String__FormatHelper(0,uVar10,&local_38,0);
  }
  else {
    pUVar14 = (__this->fields).TaskText;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 == (System_Object_array *)0x0) goto LAB_181d9c6c9;
    if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR______2710cb0,(((pSVar6->obj).klass)->_1).element_class),
       lVar7 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar6->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar6->m_Items[0] = STR______2710cb0;
    if (pLVar5 == (LanguageTools_o *)0x0) goto LAB_181d9c6c9;
    pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
    pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar6 == (System_Object_array *)0x0) goto LAB_181d9c6c9;
    if ((STR_________________27274a8 != (Il2CppObject *)0x0) &&
       (lVar7 = FUN_18011e180(STR_________________27274a8,(((pSVar6->obj).klass)->_1).element_class)
       , lVar7 == 0)) {
      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if ((int)pSVar6->max_length == 0) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    pSVar6->m_Items[0] = STR_________________27274a8;
    if (pLVar5 == (LanguageTools_o *)0x0) goto LAB_181d9c6c9;
    pSVar9 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
    uVar10 = System_String__Concat(pSVar8,STR_____26dc0e0,pSVar9,STR___0_1__27340a8,0);
  }
  if (pUVar14 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d9c6b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pUVar14->klass->vtable)._75_set_text.methodPtr)
              (pUVar14,uVar10,(pUVar14->klass->vtable)._75_set_text.method);
    return;
  }
LAB_181d9c6c9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$ShowAddKPIAnima @ 181d9c840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__ShowAddKPIAnima
               (RZChefUIPanel_o *__this,float money,float addmoney,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  Il2CppClass *pIVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  System_Action_o *pCallback;
  bool bVar13;
  float fVar14;
  float local_res10 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (DAT_1826d5a4f == '\0') {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b7f4 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a4f = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(RZChefUIPanel_<>c__DisplayClass79_0_TypeInfo);
  fVar14 = (float)(int)money;
  pUVar1 = (__this->fields).kpiText;
  if (0.0 < money) {
    bVar13 = money < fVar14;
  }
  else {
    bVar13 = fVar14 < money;
  }
  local_res10[0] = money;
  if (bVar13 || fVar14 == money) {
    uVar7 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar8 = STR__0_F0__2726b78;
  }
  else {
    uVar7 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar8 = STR__0_F1__272edb0;
  }
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  FUN_181694ea0(&local_88,uVar7);
  local_68 = local_88;
  uStack_60 = uStack_80;
  local_58 = (undefined4)local_78;
  uStack_54 = local_78._4_4_;
  uStack_50 = (undefined4)uStack_70;
  uStack_4c = uStack_70._4_4_;
  uVar8 = System_String__FormatHelper(0,uVar8,&local_68,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).EffObj;
    pUVar3 = (__this->fields).EffTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar9 = (Il2CppClass *)
             UnityEngine_Object__Instantiate<object>
                       (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (pIVar6 != (Il2CppObject *)0x0) {
      pIVar6[1].klass = pIVar9;
      if (0.0 < addmoney) {
        if (pIVar9 == (Il2CppClass *)0x0) goto LAB_181d9ce9b;
        if ((float)(int)addmoney < addmoney) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar10 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar10;
          }
          lVar11 = (*DAT_1826cbf40)(pIVar9);
          if (lVar11 == 0) goto LAB_181d9ce9b;
          lVar11 = UnityEngine_Transform__GetChild(lVar11,0,0);
          if (lVar11 == 0) goto LAB_181d9ce9b;
          plVar12 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
          local_res10[0] = addmoney;
          uVar7 = FUN_18011de60(float_TypeInfo,local_res10);
          uVar8 = STR___0_F1__27243e0;
        }
        else {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar10 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cbf40 = pcVar10;
          }
          lVar11 = (*DAT_1826cbf40)(pIVar9);
          if (lVar11 == 0) goto LAB_181d9ce9b;
          lVar11 = UnityEngine_Transform__GetChild(lVar11,0,0);
          if (lVar11 == 0) goto LAB_181d9ce9b;
          plVar12 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
          local_res10[0] = addmoney;
          uVar7 = FUN_18011de60(float_TypeInfo,local_res10);
          uVar8 = STR___0_F0__2716658;
        }
        local_88 = 0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        FUN_181694ea0(&local_88,uVar7);
        local_68 = local_88;
        uStack_60 = uStack_80;
        local_58 = (undefined4)local_78;
        uStack_54 = local_78._4_4_;
        uStack_50 = (undefined4)uStack_70;
        uStack_4c = uStack_70._4_4_;
        uVar8 = System_String__FormatHelper(0,uVar8,&local_68,0);
        if (plVar12 == (longlong *)0x0) goto LAB_181d9ce9b;
        (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar8,*(undefined8 *)(*plVar12 + 0x5e8));
        pIVar9 = pIVar6[1].klass;
        if (pIVar9 == (Il2CppClass *)0x0) goto LAB_181d9ce9b;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(pIVar9);
        if (lVar11 == 0) goto LAB_181d9ce9b;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 == 0) goto LAB_181d9ce9b;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar12 == (longlong *)0x0) goto LAB_181d9ce9b;
        local_88._0_4_ = (__this->fields).AddColor.fields.r;
        local_88._4_4_ = (__this->fields).AddColor.fields.g;
        uStack_80._0_4_ = (__this->fields).AddColor.fields.b;
        uStack_80._4_4_ = (__this->fields).AddColor.fields.a;
      }
      else {
        if (pIVar9 == (Il2CppClass *)0x0) goto LAB_181d9ce9b;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(pIVar9);
        if (lVar11 == 0) goto LAB_181d9ce9b;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 == 0) goto LAB_181d9ce9b;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        local_res10[0] = addmoney;
        uVar7 = FUN_18011de60(float_TypeInfo,local_res10);
        uVar8 = STR__0_F0__2726b78;
        local_88 = 0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        FUN_181694ea0(&local_88,uVar7);
        local_68 = local_88;
        uStack_60 = uStack_80;
        local_58 = (undefined4)local_78;
        uStack_54 = local_78._4_4_;
        uStack_50 = (undefined4)uStack_70;
        uStack_4c = uStack_70._4_4_;
        uVar8 = System_String__FormatHelper(0,uVar8,&local_68,0);
        if (plVar12 == (longlong *)0x0) goto LAB_181d9ce9b;
        (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar8,*(undefined8 *)(*plVar12 + 0x5e8));
        pIVar9 = pIVar6[1].klass;
        if (pIVar9 == (Il2CppClass *)0x0) goto LAB_181d9ce9b;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar10;
        }
        lVar11 = (*DAT_1826cbf40)(pIVar9);
        if (lVar11 == 0) goto LAB_181d9ce9b;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 == 0) goto LAB_181d9ce9b;
        plVar12 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar12 == (longlong *)0x0) goto LAB_181d9ce9b;
        local_88._0_4_ = (__this->fields).SubColor.fields.r;
        local_88._4_4_ = (__this->fields).SubColor.fields.g;
        uStack_80._0_4_ = (__this->fields).SubColor.fields.b;
        uStack_80._4_4_ = (__this->fields).SubColor.fields.a;
      }
      (**(code **)(*plVar12 + 0x2a0))(plVar12,&local_88,*(undefined8 *)(*plVar12 + 0x2a8));
      if (pIVar6[1].klass != (Il2CppClass *)0x0) {
        lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pIVar6[1].klass,Method_UnityEngine_GameObject_GetComponent<Animator>__);
        if (lVar11 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar10 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdea0 = pcVar10;
          }
          (*DAT_1826cdea0)(lVar11,1);
          UnityEngine_Animator__Play(lVar11,STR__270fd88,0,0,0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar4->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar5 = Method_RZChefUIPanel_<>c__DisplayClass79_0_<ShowAddKPIAnima>b__0__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_RZChefUIPanel_<>c__DisplayClass79_0_<ShowAddKPIAnima>b__0__;
            (pCallback->fields).super.super.method = (intptr_t)piVar5;
            (pCallback->fields).super.super.m_target = pIVar6;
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
LAB_181d9ce9b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$.ctor @ 181d9cf60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel___ctor(RZChefUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).overtime = 10;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZChefUIPanel$$<ShowClickError>b__50_0 @ 181d9cf80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__<ShowClickError>b__50_0(RZChefUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).ClickErrorTip;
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
      (*DAT_1826ccce0)(lVar3,0);
      (__this->fields).isShowClickError = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel$$<SetChaoCaiTime>b__53_0 @ 181d9d040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel__<SetChaoCaiTime>b__53_0(RZChefUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).ChaoCaiTime;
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
                    /* WARNING: Could not recover jumptable at 0x000181d9d0b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChefUIPanel.<>c__DisplayClass79_0$$<ShowAddKPIAnima>b__0 @ 181d9d0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChefUIPanel_<>c__DisplayClass79_0__<ShowAddKPIAnima>b__0
               (RZChefUIPanel___c__DisplayClass79_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a32 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52bac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a32 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


