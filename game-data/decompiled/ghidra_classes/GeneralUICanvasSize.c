// ==== GeneralUICanvasSize$$FixedUpdate @ 1805e4190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUICanvasSize__FixedUpdate(GeneralUICanvasSize_o *__this,MethodInfo *method)

{
  int iVar1;
  
  if ((((__this->fields).Mode != 0) && (iVar1 = (__this->fields).sizeState, iVar1 != 0)) &&
     (iVar1 == 1)) {
    GeneralUICanvasSize__OnWidth(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== GeneralUICanvasSize$$Loading @ 1805e41c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUICanvasSize__Loading(GeneralUICanvasSize_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).sizeState;
  if ((iVar1 == 0) || (iVar1 != 1)) {
    return;
  }
  GeneralUICanvasSize__OnWidth(__this,(MethodInfo *)0x0);
  return;
}


// ==== GeneralUICanvasSize$$GetWidth @ 1805e41e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GeneralUICanvasSize__GetWidth(GeneralUICanvasSize_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  System_Collections_Generic_List_float__o *pSVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  UnityEngine_RectTransform_array *pUVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar10 = 0;
  if (DAT_1826c3bb9 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25dd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25ddc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3bb9 = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_float__o *)
           FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
  FUN_180003550(pSVar3);
  (__this->fields).widths = pSVar3;
  iVar8 = (__this->fields).ComputeMode;
  if (iVar8 == 0) {
    uVar9 = 0;
    while (pUVar7 = (__this->fields).childtransforms,
          pUVar7 != (UnityEngine_RectTransform_array *)0x0) {
      if ((int)pUVar7->max_length <= (int)uVar9) goto LAB_1805e44ad;
      fVar11 = 0.0;
      iVar8 = 0;
      while( true ) {
        pUVar7 = (__this->fields).childtransforms;
        if (pUVar7 == (UnityEngine_RectTransform_array *)0x0) goto LAB_1805e454a;
        if ((uint)pUVar7->max_length <= uVar9) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (pUVar7->m_Items[(int)uVar9] == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805e454a;
        iVar2 = UnityEngine_Transform__get_childCount();
        if (iVar2 <= iVar8) break;
        pUVar7 = (__this->fields).childtransforms;
        if (pUVar7 == (UnityEngine_RectTransform_array *)0x0) goto LAB_1805e454a;
        if ((uint)pUVar7->max_length <= uVar9) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (pUVar7->m_Items[(int)uVar9] == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805e454a;
        lVar4 = UnityEngine_Transform__GetChild(pUVar7->m_Items[(int)uVar9],iVar8,0);
        if (lVar4 == 0) goto LAB_1805e454a;
        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if (lVar4 == 0) goto LAB_1805e454a;
        local_38 = 0;
        uStack_30 = 0;
        if (DAT_1826ce680 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)")
            ;
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ce680 = pcVar5;
        }
        (*DAT_1826ce680)(lVar4);
        fVar11 = fVar11 + (float)uStack_30;
        iVar8 = iVar8 + 1;
      }
      pSVar3 = (__this->fields).widths;
      if (pSVar3 == (System_Collections_Generic_List_float__o *)0x0) break;
      FUN_180003630(pSVar3,fVar11);
      uVar9 = uVar9 + 1;
    }
  }
  else if (iVar8 == 1) {
    uVar9 = 0;
    pUVar7 = (__this->fields).childtransforms;
    while (pUVar7 != (UnityEngine_RectTransform_array *)0x0) {
      if ((int)pUVar7->max_length <= (int)uVar9) goto LAB_1805e44ad;
      iVar8 = 0;
      while( true ) {
        pUVar7 = (__this->fields).childtransforms;
        if (pUVar7 == (UnityEngine_RectTransform_array *)0x0) goto LAB_1805e454a;
        if ((uint)pUVar7->max_length <= uVar9) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (pUVar7->m_Items[(int)uVar9] == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805e454a;
        iVar2 = UnityEngine_Transform__get_childCount();
        pUVar7 = (__this->fields).childtransforms;
        if (iVar2 <= iVar8) break;
        if (pUVar7 == (UnityEngine_RectTransform_array *)0x0) goto LAB_1805e454a;
        if ((uint)pUVar7->max_length <= uVar9) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (pUVar7->m_Items[(int)uVar9] == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805e454a;
        lVar4 = UnityEngine_Transform__GetChild(pUVar7->m_Items[(int)uVar9],iVar8,0);
        if (lVar4 == 0) goto LAB_1805e454a;
        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if (lVar4 == 0) goto LAB_1805e454a;
        local_38 = 0;
        uStack_30 = 0;
        if (DAT_1826ce680 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)")
            ;
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ce680 = pcVar5;
        }
        (*DAT_1826ce680)(lVar4);
        pSVar3 = (__this->fields).widths;
        if (pSVar3 == (System_Collections_Generic_List_float__o *)0x0) goto LAB_1805e454a;
        FUN_180003630(pSVar3,(float)uStack_30);
        iVar8 = iVar8 + 1;
      }
      uVar9 = uVar9 + 1;
    }
  }
  else {
LAB_1805e44ad:
    if ((__this->fields).widths != (System_Collections_Generic_List_float__o *)0x0) {
      lVar4 = FUN_18000ebc0();
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (lVar4 != 0) {
        uVar9 = *(uint *)(lVar4 + 0x18);
        if (uVar9 == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        fVar11 = *(float *)(lVar4 + 0x20);
        while( true ) {
          if ((int)uVar9 <= (int)uVar10) {
            return fVar11;
          }
          if (uVar9 <= uVar10) break;
          fVar1 = *(float *)(lVar4 + 0x20 + (longlong)(int)uVar10 * 4);
          if (fVar11 < fVar1) {
            fVar11 = fVar1;
          }
          uVar10 = uVar10 + 1;
        }
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
    }
  }
LAB_1805e454a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GeneralUICanvasSize$$OnWidth @ 1805e45d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUICanvasSize__OnWidth(GeneralUICanvasSize_o *__this,MethodInfo *method)

{
  float fVar1;
  SmallGame_UICanvasSizeLayoutGroup_o *pSVar2;
  UnityEngine_RectTransform_array *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  uint uVar7;
  float fVar8;
  undefined8 local_res8;
  undefined8 local_res20;
  
  fVar8 = GeneralUICanvasSize__GetWidth(__this,(MethodInfo *)0x0);
  pSVar2 = (__this->fields).padding;
  if (pSVar2 != (SmallGame_UICanvasSizeLayoutGroup_o *)0x0) {
    fVar8 = (float)(pSVar2->fields).Left + fVar8 + (float)(pSVar2->fields).Right +
            (float)(pSVar2->fields).Spacing;
    if (((__this->fields).Mode == 2) && (fVar1 = (__this->fields).PreferredSize, fVar8 < fVar1)) {
      fVar8 = fVar1;
    }
    uVar7 = 0;
    pUVar3 = (__this->fields).childtransforms;
    while (pUVar3 != (UnityEngine_RectTransform_array *)0x0) {
      if ((int)pUVar3->max_length <= (int)uVar7) {
        return;
      }
      if (pUVar3 == (UnityEngine_RectTransform_array *)0x0) break;
      if ((uint)pUVar3->max_length <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pUVar4 = pUVar3->m_Items[(int)uVar7];
      if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) break;
      local_res8 = 0;
      if (DAT_1826ceea8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ceea8 = pcVar5;
      }
      (*DAT_1826ceea8)(pUVar4,&local_res8);
      pUVar3 = (__this->fields).childtransforms;
      if (pUVar3 == (UnityEngine_RectTransform_array *)0x0) break;
      if ((uint)pUVar3->max_length <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pUVar4 = pUVar3->m_Items[(int)uVar7];
      if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) break;
      local_res20 = CONCAT44(local_res8._4_4_,fVar8);
      if (DAT_1826cefc0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cefc0 = pcVar5;
      }
      (*DAT_1826cefc0)(pUVar4,&local_res20);
      uVar7 = uVar7 + 1;
      pUVar3 = (__this->fields).childtransforms;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


