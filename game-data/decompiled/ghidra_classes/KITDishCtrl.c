// ==== KITDishCtrl$$Awake @ 180961bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl__Awake(KITDishCtrl_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = false;
  (__this->fields).isCtrl = false;
  (__this->fields).ProgressBar = 0.0;
  return;
}


// ==== KITDishCtrl$$IsHide @ 180961bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl__IsHide(KITDishCtrl_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = false;
  (__this->fields).isCtrl = false;
  (__this->fields).isDish = false;
  return;
}


// ==== KITDishCtrl$$CreateCard @ 180961c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl__CreateCard
               (KITDishCtrl_o *__this,UnityEngine_GameObject_array *Dishs,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  code *pcVar6;
  ScratchCardAsset_ScratchCardManager_o *pSVar7;
  undefined8 uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float local_88;
  float local_84;
  float local_80;
  float local_70;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar9 = 0;
  if (DAT_1826c5026 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd74 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5026 = '\x01';
  }
  if (Dishs != (UnityEngine_GameObject_array *)0x0) {
    pUVar1 = (UnityEngine_GameObject_array *)
             FUN_18010dcc0(UnityEngine_GameObject___TypeInfo,(int)Dishs->max_length);
    (__this->fields).dishs = pUVar1;
    while( true ) {
      if ((int)Dishs->max_length <= (int)uVar9) {
        return;
      }
      pUVar2 = (__this->fields).dishCard;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar2 = (UnityEngine_GameObject_o *)
               UnityEngine_Object__Instantiate<object>
                         (pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) break;
      lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_GameObject_GetComponent<KITDish>__);
      if (lVar3 == 0) break;
      lVar3 = *(longlong *)(lVar3 + 0x50);
      pUVar1 = (__this->fields).dishs;
      if (pUVar1 == (UnityEngine_GameObject_array *)0x0) break;
      lVar4 = FUN_18011e180(pUVar2,(((pUVar1->obj).klass)->_1).element_class);
      if (lVar4 == 0) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((uint)pUVar1->max_length <= uVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pUVar1->m_Items[(int)uVar9] = pUVar2;
      lVar4 = UnityEngine_GameObject__get_transform(pUVar2,0);
      if (lVar4 == 0) break;
      UnityEngine_Transform__SetParent(lVar4,(__this->fields).DISH,0);
      lVar4 = UnityEngine_GameObject__get_transform(pUVar2,0);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar10 = (__this->fields).height;
      puVar5 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
      local_70 = *(float *)(puVar5 + 1);
      fVar11 = (float)*puVar5 + 0.0;
      fVar10 = (float)(int)uVar9 * fVar10 + (float)((ulonglong)*puVar5 >> 0x20);
      if (lVar4 == 0) break;
      local_88 = fVar11;
      local_84 = fVar10;
      local_80 = local_70 + 0.0;
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ca9c0 = pcVar6;
      }
      (*DAT_1826ca9c0)(lVar4,&local_88);
      UnityEngine_GameObject__SetActive(pUVar2,0);
      lVar4 = UnityEngine_GameObject__get_transform(pUVar2,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_Transform__GetChild(lVar4,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar4,0);
      if (lVar4 == 0) break;
      pSVar7 = (ScratchCardAsset_ScratchCardManager_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar4,Method_UnityEngine_GameObject_GetComponent<ScratchCardManager>__);
      (__this->fields).cardMgr = pSVar7;
      lVar4 = UnityEngine_GameObject__get_transform(pUVar2,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_Transform__GetChild(lVar4,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_Transform__GetChild(lVar4,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar4,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar4,Method_UnityEngine_GameObject_GetComponent<ScratchCard>__);
      pSVar7 = (__this->fields).cardMgr;
      if (((pSVar7 == (ScratchCardAsset_ScratchCardManager_o *)0x0) ||
          ((pSVar7->fields).InputEnabled = false, lVar4 == 0)) ||
         (*(undefined1 *)(lVar4 + 0x58) = 0, lVar3 == 0)) break;
      UnityEngine_GameObject__SetActive(lVar3,0);
      pUVar1 = (__this->fields).dishs;
      if (pUVar1 == (UnityEngine_GameObject_array *)0x0) break;
      if ((int)uVar9 < (int)pUVar1->max_length + -1) {
        lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar2,Method_UnityEngine_GameObject_GetComponent<MeshRenderer>__);
        if (lVar3 == 0) break;
        UnityEngine_Renderer__set_sharedMaterial(lVar3,(__this->fields).dirtyMat);
        pSVar7 = (__this->fields).cardMgr;
        if (pSVar7 == (ScratchCardAsset_ScratchCardManager_o *)0x0) break;
        lVar3 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pSVar7,0);
        if (lVar3 == 0) break;
        UnityEngine_GameObject__SetActive(lVar3,0);
      }
      uVar9 = uVar9 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITDishCtrl$$Init @ 180961fe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl__Init(KITDishCtrl_o *__this,MethodInfo *method)

{
  (__this->fields).cnt = 0;
  (__this->fields).isCtrl = true;
  (__this->fields).isDish = false;
  (__this->fields).isLoading = false;
  KITDishCtrl__DisplayCard(__this,(MethodInfo *)0x0);
  return;
}


// ==== KITDishCtrl$$DisplayCard @ 180962000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl__DisplayCard(KITDishCtrl_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_GameObject_array *pUVar2;
  UnityEngine_Material_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  int iVar5;
  KITDish_o *pKVar6;
  longlong lVar7;
  code *pcVar8;
  UnityEngine_GameObject_o *pUVar9;
  ScratchCardAsset_ScratchCardManager_o *pSVar10;
  longlong lVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c4f96 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd7c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f96 = '\x01';
  }
  pUVar2 = (__this->fields).dishs;
  if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
    iVar5 = (__this->fields).cnt;
    uVar1 = (uint)pUVar2->max_length;
    if ((int)uVar1 <= iVar5) {
      return;
    }
    iVar5 = uVar1 - iVar5;
    if (uVar1 <= iVar5 - 1U) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if (pUVar2->m_Items[(longlong)iVar5 + -1] != (UnityEngine_GameObject_o *)0x0) {
      pKVar6 = (KITDish_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar2->m_Items[(longlong)iVar5 + -1],
                          Method_UnityEngine_GameObject_GetComponent<KITDish>__);
      (__this->fields).dish = pKVar6;
      if ((pKVar6 != (KITDish_o *)0x0) &&
         (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                            (pKVar6,Method_UnityEngine_Component_GetComponent<MeshRenderer>__),
         lVar7 != 0)) {
        pUVar3 = (__this->fields).cleanMat;
        if (DAT_1826ce9b0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Renderer::SetMaterial(UnityEngine.Material)");
          if (pcVar8 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Renderer::SetMaterial(UnityEngine.Material)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826ce9b0 = pcVar8;
        }
        (*DAT_1826ce9b0)(lVar7,pUVar3);
        pKVar6 = (__this->fields).dish;
        if (pKVar6 != (KITDish_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cdc30 = pcVar8;
          }
          lVar7 = (*DAT_1826cdc30)(pKVar6);
          if (lVar7 != 0) {
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar8 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cac48 = pcVar8;
            }
            lVar7 = (*DAT_1826cac48)(lVar7,0);
            if (lVar7 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar8 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar8;
              }
              pUVar9 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar7);
              (__this->fields).curCard = pUVar9;
              if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
                pSVar10 = (ScratchCardAsset_ScratchCardManager_o *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar9,
                                     Method_UnityEngine_GameObject_GetComponent<ScratchCardManager>__
                                    );
                (__this->fields).cardMgr = pSVar10;
                if (pSVar10 != (ScratchCardAsset_ScratchCardManager_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar8 == (code *)0x0) {
                      uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar12,0);
                    }
                    DAT_1826cda70 = pcVar8;
                  }
                  lVar7 = (*DAT_1826cda70)(pSVar10);
                  if (lVar7 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826ccce0 = pcVar8;
                    }
                    (*DAT_1826ccce0)(lVar7,1);
                    pUVar9 = (__this->fields).curCard;
                    if ((pUVar9 != (UnityEngine_GameObject_o *)0x0) &&
                       (lVar7 = UnityEngine_GameObject__GetComponent<Renderer>
                                          (pUVar9,
                                           Method_UnityEngine_GameObject_GetComponent<ScratchCardManager>__
                                          ), lVar7 != 0)) {
                      (__this->fields).erase = *(ScratchCardAsset_EraseProgress_o **)(lVar7 + 0x60);
                      pKVar6 = (__this->fields).dish;
                      if (pKVar6 != (KITDish_o *)0x0) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar8 == (code *)0x0) {
                            uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar12,0);
                          }
                          DAT_1826cdc30 = pcVar8;
                        }
                        lVar7 = (*DAT_1826cdc30)(pKVar6);
                        pKVar6 = (__this->fields).dish;
                        if (pKVar6 != (KITDish_o *)0x0) {
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()")
                            ;
                            if (pcVar8 == (code *)0x0) {
                              uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar12,0);
                            }
                            DAT_1826cdc30 = pcVar8;
                          }
                          lVar11 = (*DAT_1826cdc30)(pKVar6);
                          if (lVar11 != 0) {
                            local_78 = 0;
                            local_70 = 0.0;
                            if (DAT_1826cade8 == (code *)0x0) {
                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar8 == (code *)0x0) {
                                uVar12 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar12,0);
                              }
                              DAT_1826cade8 = pcVar8;
                            }
                            (*DAT_1826cade8)(lVar11,&local_78);
                            pKVar6 = (__this->fields).dish;
                            if (pKVar6 != (KITDish_o *)0x0) {
                              if (DAT_1826cdc30 == (code *)0x0) {
                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                if (pcVar8 == (code *)0x0) {
                                  uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar12,0);
                                }
                                DAT_1826cdc30 = pcVar8;
                              }
                              lVar11 = (*DAT_1826cdc30)(pKVar6);
                              if (lVar11 != 0) {
                                local_68 = 0;
                                local_60 = 0.0;
                                if (DAT_1826cade8 == (code *)0x0) {
                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar8 == (code *)0x0) {
                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar12,0);
                                  }
                                  DAT_1826cade8 = pcVar8;
                                }
                                (*DAT_1826cade8)(lVar11,&local_68);
                                fVar13 = (__this->fields).num;
                                pKVar6 = (__this->fields).dish;
                                if (pKVar6 != (KITDish_o *)0x0) {
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar8 == (code *)0x0) {
                                      uVar12 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar12,0);
                                    }
                                    DAT_1826cdc30 = pcVar8;
                                  }
                                  lVar11 = (*DAT_1826cdc30)(pKVar6);
                                  if (lVar11 != 0) {
                                    local_58 = 0;
                                    local_50 = local_50 & 0xffffffff00000000;
                                    if (DAT_1826cade8 == (code *)0x0) {
                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                      if (pcVar8 == (code *)0x0) {
                                        uVar12 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar12,0);
                                      }
                                      DAT_1826cade8 = pcVar8;
                                    }
                                    (*DAT_1826cade8)(lVar11,&local_58);
                                    if (lVar7 != 0) {
                                      local_68 = CONCAT44(local_68._4_4_ + fVar13,(int)local_78);
                                      local_60 = (float)local_50;
                                      if (DAT_1826cb220 == (code *)0x0) {
                                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                        if (pcVar8 == (code *)0x0) {
                                          uVar12 = FUN_180116240(
                                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar12,0);
                                        }
                                        DAT_1826cb220 = pcVar8;
                                      }
                                      (*DAT_1826cb220)(lVar7,&local_68);
                                      pKVar6 = (__this->fields).dish;
                                      pUVar4 = (__this->fields).endPos;
                                      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                                        local_68 = 0;
                                        local_60 = 0.0;
                                        if (DAT_1826cade8 == (code *)0x0) {
                                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                          if (pcVar8 == (code *)0x0) {
                                            uVar12 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar12,0);
                                          }
                                          DAT_1826cade8 = pcVar8;
                                        }
                                        (*DAT_1826cade8)(pUVar4,&local_68);
                                        pUVar4 = (__this->fields).vinPos;
                                        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                                          local_78 = 0;
                                          local_70 = 0.0;
                                          if (DAT_1826cade8 == (code *)0x0) {
                                            pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                            if (pcVar8 == (code *)0x0) {
                                              uVar12 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar12,0);
                                            }
                                            DAT_1826cade8 = pcVar8;
                                          }
                                          (*DAT_1826cade8)(pUVar4,&local_78);
                                          iVar5 = (__this->fields).cnt;
                                          fVar13 = (__this->fields).height;
                                          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) !=
                                               0) && ((UnityEngine_Vector3_TypeInfo->_2).
                                                      cctor_finished == 0)) {
                                            FUN_180125050();
                                          }
                                          fVar15 = (float)local_78 + 0.0;
                                          fVar13 = (float)iVar5 * fVar13 + local_78._4_4_;
                                          fVar14 = local_70 + 0.0;
                                          if (pKVar6 != (KITDish_o *)0x0) {
                                            (pKVar6->fields).speed = 2.0;
                                            if (DAT_1826cdc30 == (code *)0x0) {
                                              pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                              if (pcVar8 == (code *)0x0) {
                                                uVar12 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar12,0);
                                              }
                                              DAT_1826cdc30 = pcVar8;
                                            }
                                            lVar7 = (*DAT_1826cdc30)(pKVar6);
                                            if (lVar7 != 0) {
                                              local_78 = 0;
                                              local_70 = 0.0;
                                              if (DAT_1826cade8 == (code *)0x0) {
                                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                                if (pcVar8 == (code *)0x0) {
                                                  uVar12 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                }
                                                DAT_1826cade8 = pcVar8;
                                              }
                                              (*DAT_1826cade8)(lVar7,&local_78);
                                              (pKVar6->fields).startPos.fields.x = (float)local_78;
                                              (pKVar6->fields).startPos.fields.y = local_78._4_4_;
                                              (pKVar6->fields).startPos.fields.z = local_70;
                                              (pKVar6->fields).endPos.fields.x =
                                                   (float)(undefined4)local_68;
                                              (pKVar6->fields).endPos.fields.y = local_68._4_4_;
                                              (pKVar6->fields).endPos.fields.z = local_60;
                                              if (DAT_1826cdc30 == (code *)0x0) {
                                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                if (pcVar8 == (code *)0x0) {
                                                  uVar12 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                }
                                                DAT_1826cdc30 = pcVar8;
                                              }
                                              lVar7 = (*DAT_1826cdc30)(pKVar6);
                                              if (lVar7 != 0) {
                                                local_58 = 0;
                                                local_50 = local_50 & 0xffffffff00000000;
                                                if (DAT_1826cade8 == (code *)0x0) {
                                                  pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar12 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar12,0);
                                                  }
                                                  DAT_1826cade8 = pcVar8;
                                                }
                                                (*DAT_1826cade8)(lVar7,&local_58);
                                                (pKVar6->fields).endPos.fields.y = local_58._4_4_;
                                                (pKVar6->fields).vinPos.fields.x = fVar15;
                                                (pKVar6->fields).vinPos.fields.y = fVar13;
                                                (pKVar6->fields).vinPos.fields.z = fVar14;
                                                (pKVar6->fields).m_parent = __this;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITDishCtrl$$OnScratchCard @ 1809628e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl__OnScratchCard(KITDishCtrl_o *__this,MethodInfo *method)

{
  (__this->fields).isCtrl = false;
  KITDishCtrl__OnDelayScratchCard(__this,(MethodInfo *)0x0);
  return;
}


// ==== KITDishCtrl$$OnDelayScratchCard @ 1809628f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl__OnDelayScratchCard(KITDishCtrl_o *__this,MethodInfo *method)

{
  KITDish_o *pKVar1;
  UnityEngine_GameObject_o *pUVar2;
  ScratchCardAsset_ScratchCardManager_o *pSVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f8d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f8d = '\x01';
  }
  pKVar1 = (__this->fields).dish;
  if ((pKVar1 != (KITDish_o *)0x0) &&
     (pUVar2 = (pKVar1->fields).cleaningCloth, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(pUVar2,1);
    (__this->fields).isUpdate = true;
    pUVar2 = (__this->fields).curCard;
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
            lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar5,Method_UnityEngine_GameObject_GetComponent<ScratchCard>__);
            if (lVar5 != 0) {
              *(undefined1 *)(lVar5 + 0x58) = 1;
              pSVar3 = (__this->fields).cardMgr;
              if (pSVar3 != (ScratchCardAsset_ScratchCardManager_o *)0x0) {
                (pSVar3->fields).InputEnabled = true;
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


// ==== KITDishCtrl$$OnVin @ 180962af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl__OnVin(KITDishCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  RZKitchen_RZKITGameManager_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  pUVar1 = (__this->fields).dishs;
  if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
    if ((__this->fields).cnt < (int)pUVar1->max_length) {
      (__this->fields).isCtrl = true;
      return;
    }
    if (DAT_1826c5058 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd80 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd84 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5058 = '\x01';
    }
    __this_00 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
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
    if (__this_00 != (RZKitchen_RZKITGameManager_o *)0x0) {
      RZKitchen_RZKITGameManager__SetPoints
                (__this_00,fVar4 - (__this->fields).time,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITDishCtrl$$<Loading>b__36_0 @ 180962c00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl__<Loading>b__36_0(KITDishCtrl_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  KITDish_o *pKVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_GameObject_array *pUVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ff1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ff1 = '\x01';
  }
  (__this->fields).isCtrl = false;
  (__this->fields).isDish = false;
  (__this->fields).dishMesh = 0.0;
  pKVar2 = (__this->fields).dish;
  if (pKVar2 != (KITDish_o *)0x0) {
    if ((pKVar2->fields).isPlayVin == false) {
      (pKVar2->fields).isPlayEnd = false;
      (pKVar2->fields).isPlayVin = true;
      (pKVar2->fields).isPlayStart = false;
    }
    piVar1 = &(__this->fields).cnt;
    *piVar1 = *piVar1 + 1;
    pUVar3 = (__this->fields).curCard;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Object__Destroy(pUVar3);
    (__this->fields).curCard = (UnityEngine_GameObject_o *)0x0;
    pUVar4 = (__this->fields).dishs;
    if (pUVar4 != (UnityEngine_GameObject_array *)0x0) {
      (__this->fields).ProgressBar = (float)(__this->fields).cnt / (float)(int)pUVar4->max_length;
      KITDishCtrl__DisplayCard(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITDishCtrl$$GameVin @ 180962d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl__GameVin(KITDishCtrl_o *__this,MethodInfo *method)

{
  RZKitchen_RZKITGameManager_o *__this_00;
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (DAT_1826c5058 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5058 = '\x01';
  }
  __this_00 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb258 = pcVar1;
  }
  fVar3 = (float)(*DAT_1826cb258)();
  if (__this_00 == (RZKitchen_RZKITGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZKitchen_RZKITGameManager__SetPoints(__this_00,fVar3 - (__this->fields).time,(MethodInfo *)0x0);
  return;
}


// ==== KITDishCtrl$$Update @ 180962e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl__Update(KITDishCtrl_o *__this,MethodInfo *method)

{
  KITDish_o *pKVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if ((__this->fields).isUpdate != false) {
    KITDishCtrl__Loading(__this,(MethodInfo *)0x0);
  }
  if ((__this->fields).isCtrl != false) {
    if ((__this->fields).isDish == false) {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4a60 = pcVar3;
      }
      cVar2 = (*DAT_1826d4a60)(0x66);
      if (cVar2 != '\0') {
        (__this->fields).isDish = (__this->fields).isLoading == false;
      }
    }
    else {
      pKVar1 = (__this->fields).dish;
      if (pKVar1 == (KITDish_o *)0x0) goto LAB_180962f18;
      if ((pKVar1->fields).isPlayStart == false) {
        (pKVar1->fields).isPlayStart = true;
        (pKVar1->fields).isPlayEnd = false;
      }
    }
    if (DAT_1826d4ad0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4ad0 = pcVar3;
    }
    cVar2 = (*DAT_1826d4ad0)(0x66);
    if ((cVar2 != '\0') && ((__this->fields).isDish != false)) {
      pKVar1 = (__this->fields).dish;
      if (pKVar1 == (KITDish_o *)0x0) {
LAB_180962f18:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pKVar1->fields).isPlayEnd == false) {
        (pKVar1->fields).isPlayStart = false;
        (pKVar1->fields).isPlayEnd = true;
      }
      (__this->fields).isDish = false;
      (__this->fields).isLoading = true;
    }
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    (*DAT_1826d4a60)(0x1b);
  }
  return;
}


// ==== KITDishCtrl$$Ctrl @ 180962f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl__Ctrl(KITDishCtrl_o *__this,MethodInfo *method)

{
  KITDish_o *pKVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if ((__this->fields).isDish == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d4a60 = pcVar3;
    }
    cVar2 = (*DAT_1826d4a60)(0x66);
    if (cVar2 != '\0') {
      (__this->fields).isDish = (__this->fields).isLoading == false;
    }
  }
  else {
    pKVar1 = (__this->fields).dish;
    if (pKVar1 == (KITDish_o *)0x0) goto LAB_18096306b;
    if ((pKVar1->fields).isPlayStart == false) {
      (pKVar1->fields).isPlayStart = true;
      (pKVar1->fields).isPlayEnd = false;
    }
  }
  if (DAT_1826d4ad0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyUpInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4ad0 = pcVar3;
  }
  cVar2 = (*DAT_1826d4ad0)(0x66);
  if ((cVar2 != '\0') && ((__this->fields).isDish != false)) {
    pKVar1 = (__this->fields).dish;
    if (pKVar1 == (KITDish_o *)0x0) {
LAB_18096306b:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pKVar1->fields).isPlayEnd == false) {
      (pKVar1->fields).isPlayStart = false;
      (pKVar1->fields).isPlayEnd = true;
    }
    (__this->fields).isDish = false;
    (__this->fields).isLoading = true;
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a60 = pcVar3;
  }
  (*DAT_1826d4a60)(0x1b);
  return;
}


// ==== KITDishCtrl$$Loading @ 1809630c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl__Loading(KITDishCtrl_o *__this,MethodInfo *method)

{
  float fVar1;
  ScratchCardAsset_EraseProgress_o *pSVar2;
  RZKitchenPanel_o *pRVar3;
  UnityEngine_GameObject_array *pUVar4;
  KITUIMessages_o *__this_00;
  KITDish_o *pKVar5;
  UnityEngine_GameObject_o *pUVar6;
  ScratchCardAsset_ScratchCardManager_o *pSVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar9;
  char cVar10;
  code *pcVar11;
  System_Action_o *pCallback;
  undefined8 uVar12;
  
  if (DAT_1826c4fc8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fc8 = '\x01';
  }
  pSVar2 = (__this->fields).erase;
  if (pSVar2 != (ScratchCardAsset_EraseProgress_o *)0x0) {
    fVar1 = (pSVar2->fields).currentProgress;
    (__this->fields).dishMesh = fVar1;
    if (fVar1 < DAT_182365f50) {
      return;
    }
    pRVar3 = RZKitchenPanel_TypeInfo->static_fields->SP;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar10 = UnityEngine_Object__op_Inequality(pRVar3,0);
    if (cVar10 != '\0') {
      pRVar3 = RZKitchenPanel_TypeInfo->static_fields->SP;
      pUVar4 = (__this->fields).dishs;
      if (((pUVar4 == (UnityEngine_GameObject_array *)0x0) || (pRVar3 == (RZKitchenPanel_o *)0x0))
         || (__this_00 = (pRVar3->fields).messages, __this_00 == (KITUIMessages_o *)0x0))
      goto LAB_1809632a7;
      KITUIMessages__SubDishNumber
                (__this_00,((int)pUVar4->max_length - (__this->fields).cnt) + -1,(MethodInfo *)0x0);
    }
    pKVar5 = (__this->fields).dish;
    if ((pKVar5 != (KITDish_o *)0x0) &&
       (pUVar6 = (pKVar5->fields).cleaningCloth, pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ccce0 = pcVar11;
      }
      (*DAT_1826ccce0)(pUVar6,0);
      (__this->fields).isUpdate = false;
      pSVar7 = (__this->fields).cardMgr;
      if (pSVar7 != (ScratchCardAsset_ScratchCardManager_o *)0x0) {
        (pSVar7->fields).InputEnabled = false;
        pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar8 != (FrameWork_GameManager_o *)0x0) {
          __this_01 = (pFVar8->fields).m_CoroutineManager;
          pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
          piVar9 = Method_KITDishCtrl_<Loading>b__36_0__;
          (pCallback->fields).super.super.method_ptr = *Method_KITDishCtrl_<Loading>b__36_0__;
          (pCallback->fields).super.super.method = (intptr_t)piVar9;
          (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
          if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
            FrameWork_CoroutineManager__CallDelay
                      (__this_01,DAT_182365d18,pCallback,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1809632a7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITDishCtrl$$.ctor @ 1809632b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITDishCtrl___ctor(KITDishCtrl_o *__this,MethodInfo *method)

{
  (__this->fields).num = 0.5;
  UnityEngine_Component___ctor(__this,0);
  return;
}


