// ==== TextSizePlus$$Init @ 180411f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextSizePlus__Init(TextSizePlus_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_RectTransform_array *pUVar5;
  undefined8 *puVar6;
  System_Collections_Generic_List_RectTransform__o *pSVar7;
  code *pcVar8;
  longlong lVar9;
  UnityEngine_RectTransform_o *pUVar10;
  undefined8 uVar11;
  UnityEngine_UI_Text_array *pUVar12;
  uint uVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar13 = 0;
  if (DAT_1826c30e7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b3d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b3d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30e7 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_RectTransform__o *)
           FUN_18011e230(System_Collections_Generic_List<RectTransform>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<RectTransform>__ctor__);
  (__this->fields).rectTrans = pSVar7;
  pUVar12 = (__this->fields).graphs;
  if (pUVar12 != (UnityEngine_UI_Text_array *)0x0) {
    while( true ) {
      if ((int)pUVar12->max_length <= (int)uVar13) {
        return;
      }
      pSVar7 = (__this->fields).rectTrans;
      if (pUVar12 == (UnityEngine_UI_Text_array *)0x0) break;
      if ((uint)pUVar12->max_length <= uVar13) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pUVar4 = pUVar12->m_Items[(int)uVar13];
      if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar9 = (*DAT_1826cda70)(pUVar4);
      if (((lVar9 == 0) ||
          (pUVar10 = (UnityEngine_RectTransform_o *)
                     UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar9,Method_UnityEngine_GameObject_GetComponent<RectTransform>__),
          pSVar7 == (System_Collections_Generic_List_RectTransform__o *)0x0)) ||
         (pUVar5 = (pSVar7->fields)._items, pUVar5 == (UnityEngine_RectTransform_array *)0x0))
      break;
      iVar2 = (pSVar7->fields)._size;
      if (iVar2 == (int)pUVar5->max_length) {
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<RectTransform>_Add__ + 0x18) + 0xc0) +
                  0x60);
        (*(code *)*puVar6)(pSVar7,iVar2 + 1,puVar6);
      }
      pUVar5 = (pSVar7->fields)._items;
      uVar3 = (pSVar7->fields)._size;
      (pSVar7->fields)._size = uVar3 + 1;
      if (pUVar5 == (UnityEngine_RectTransform_array *)0x0) break;
      if ((uint)pUVar5->max_length <= uVar3) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pUVar5->m_Items[(int)uVar3] = pUVar10;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      uVar13 = uVar13 + 1;
      pUVar12 = (__this->fields).graphs;
      if (pUVar12 == (UnityEngine_UI_Text_array *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TextSizePlus$$Loading @ 180412140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextSizePlus__Loading(TextSizePlus_o *__this,MethodInfo *method)

{
  TextSizePlus__SetTextSize(__this,(MethodInfo *)0x0);
  return;
}


// ==== TextSizePlus$$SetTextSize @ 180412150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextSizePlus__SetTextSize(TextSizePlus_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  UnityEngine_UI_Text_o *pUVar5;
  SmallGame_UICanvasSizeLayoutGroup_o *pSVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  code *pcVar10;
  undefined8 uVar11;
  uint uVar12;
  UnityEngine_UI_Text_array *pUVar13;
  System_Collections_Generic_List_RectTransform__o *pSVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  undefined8 local_res8;
  undefined8 local_res20;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar15 = 0;
  if (DAT_1826c30cc == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b3d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b3dc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30cc = '\x01';
  }
  lVar9 = FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
  FUN_180003550(lVar9);
  uVar16 = 0;
  pUVar13 = (__this->fields).graphs;
  if (pUVar13 != (UnityEngine_UI_Text_array *)0x0) {
    while ((int)uVar16 < (int)pUVar13->max_length) {
      if (pUVar13 == (UnityEngine_UI_Text_array *)0x0) goto LAB_180412487;
      if ((uint)pUVar13->max_length <= uVar16) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pUVar5 = pUVar13->m_Items[(int)uVar16];
      if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180412487;
      fVar17 = (float)(*(pUVar5->klass->vtable)._79_get_preferredWidth.methodPtr)
                                (pUVar5,(pUVar5->klass->vtable)._79_get_preferredWidth.method);
      pSVar6 = (__this->fields).padding;
      if (((pSVar6 == (SmallGame_UICanvasSizeLayoutGroup_o *)0x0) ||
          (iVar2 = (pSVar6->fields).Left, iVar3 = (pSVar6->fields).Right,
          iVar4 = (pSVar6->fields).Spacing, lVar9 == 0)) || (*(longlong *)(lVar9 + 0x10) == 0))
      goto LAB_180412487;
      if (*(int *)(lVar9 + 0x18) == *(int *)(*(longlong *)(lVar9 + 0x10) + 0x18)) {
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<float>_Add__ + 0x18) +
                    0xc0) + 0x60);
        (*(code *)*puVar7)(lVar9,*(int *)(lVar9 + 0x18) + 1,puVar7);
      }
      lVar8 = *(longlong *)(lVar9 + 0x10);
      uVar12 = *(uint *)(lVar9 + 0x18);
      *(uint *)(lVar9 + 0x18) = uVar12 + 1;
      if (lVar8 == 0) goto LAB_180412487;
      if (*(uint *)(lVar8 + 0x18) <= uVar12) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      *(float *)(lVar8 + 0x20 + (longlong)(int)uVar12 * 4) =
           (float)iVar2 + fVar17 + (float)iVar3 + (float)iVar4;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      uVar16 = uVar16 + 1;
      pUVar13 = (__this->fields).graphs;
      if (pUVar13 == (UnityEngine_UI_Text_array *)0x0) goto LAB_180412487;
    }
    if (lVar9 != 0) {
      lVar9 = FUN_18000ebc0(lVar9);
      if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (lVar9 != 0) {
        uVar16 = *(uint *)(lVar9 + 0x18);
        if (uVar16 == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        fVar17 = *(float *)(lVar9 + 0x20);
        for (uVar12 = 0; (int)uVar12 < (int)uVar16; uVar12 = uVar12 + 1) {
          if (uVar16 <= uVar12) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          fVar1 = *(float *)(lVar9 + 0x20 + (longlong)(int)uVar12 * 4);
          if (fVar17 < fVar1) {
            fVar17 = fVar1;
          }
        }
        fVar1 = (__this->fields).PreferredSizeWidth;
        if (fVar17 <= fVar1) {
          fVar17 = fVar1;
        }
        pSVar14 = (__this->fields).rectTrans;
        if (pSVar14 != (System_Collections_Generic_List_RectTransform__o *)0x0) {
          if ((pSVar14->fields)._size < 1) {
            TextSizePlus__Init(__this,(MethodInfo *)0x0);
          }
          pSVar14 = (__this->fields).rectTrans;
          if (pSVar14 == (System_Collections_Generic_List_RectTransform__o *)0x0)
          goto LAB_180412487;
          lVar9 = 0x20;
          do {
            if ((pSVar14->fields)._size <= (int)uVar15) {
              return;
            }
            if (pSVar14 == (System_Collections_Generic_List_RectTransform__o *)0x0) break;
            if ((uint)(pSVar14->fields)._size <= uVar15) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar8 = *(longlong *)((longlong)((pSVar14->fields)._items)->m_Items + lVar9 + -0x20);
            if (lVar8 == 0) break;
            local_res8 = 0;
            if (DAT_1826ceea8 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0(
                                             "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                             );
              if (pcVar10 == (code *)0x0) {
                uVar11 = FUN_180116240(
                                      "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826ceea8 = pcVar10;
            }
            (*DAT_1826ceea8)(lVar8,&local_res8);
            local_res20 = CONCAT44(local_res8._4_4_,fVar17);
            if (DAT_1826cefc0 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0(
                                             "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                             );
              if (pcVar10 == (code *)0x0) {
                uVar11 = FUN_180116240(
                                      "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cefc0 = pcVar10;
            }
            (*DAT_1826cefc0)(lVar8,&local_res20);
            uVar15 = uVar15 + 1;
            lVar9 = lVar9 + 8;
            pSVar14 = (__this->fields).rectTrans;
          } while (pSVar14 != (System_Collections_Generic_List_RectTransform__o *)0x0);
        }
      }
    }
  }
LAB_180412487:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TextSizePlus$$.ctor @ 180412500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextSizePlus___ctor(TextSizePlus_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RectTransform__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30e8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b3e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4b3e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30e8 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_RectTransform__o *)
           FUN_18011e230(System_Collections_Generic_List<RectTransform>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<RectTransform>__ctor__);
  (__this->fields).rectTrans = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


