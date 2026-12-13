// ==== ListView$$.ctor @ 1808f5e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListView___ctor(ListView_o *__this,UnityEngine_MonoBehaviour_o *behaviour,MethodInfo *method)

{
  System_Collections_Generic_List_RectTransform__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d84 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f198 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f19c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d84 = '\x01';
  }
  (__this->fields).behaviour = behaviour;
  pSVar1 = (System_Collections_Generic_List_RectTransform__o *)
           FUN_18011e230(System_Collections_Generic_List<RectTransform>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<RectTransform>__ctor__);
  (__this->fields).items = pSVar1;
  return;
}


// ==== ListView$$SetType @ 1808f5f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ListView_o * ListView__SetType(ListView_o *__this,int32_t listType,MethodInfo *method)

{
  (__this->fields).listType = listType;
  return __this;
}


// ==== ListView$$SetSnapScroll @ 1808f5f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ListView_o * ListView__SetSnapScroll(ListView_o *__this,bool isSnap,MethodInfo *method)

{
  (__this->fields).isSnapScroll = true;
  return __this;
}


// ==== ListView$$SetRoot @ 1808f5f30

/* WARNING: Removing unreachable block (ram,0x0001808f621f) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ListView_o *
ListView__SetRoot(ListView_o *__this,UnityEngine_RectTransform_o *root,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_RectTransform__o *pSVar4;
  UnityEngine_RectTransform_array *pUVar5;
  void *pvVar6;
  System_IDisposable_c *pSVar7;
  longlong *plVar8;
  char cVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  UnityEngine_RectTransform_o *pUVar12;
  longlong lVar13;
  undefined8 uVar14;
  ushort uVar15;
  UnityEngine_RectTransform_o *pUVar16;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c4dbf == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f188 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f18c + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dbf = '\x01';
  }
  (__this->fields).root = root;
  if (root == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar10 = (longlong *)UnityEngine_Transform__GetEnumerator(root,0);
  if (plVar10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    cVar9 = FUN_1800022d0(0,System_Collections_IEnumerator_TypeInfo,plVar10);
    pSVar7 = System_IDisposable_TypeInfo;
    if (cVar9 == '\0') {
      lVar13 = *plVar10;
      cVar9 = FUN_180110520(System_IDisposable_TypeInfo,lVar13);
      if (cVar9 == '\0') {
        if ((*(byte *)(lVar13 + 0x12f) & 8) == 0) {
          return __this;
        }
        if ((((((pSVar7->_2).flags & 0x20) == 0) &&
             (cVar9 = *(char *)((longlong)&(pSVar7->_1).byval_arg.bits + 2), cVar9 != '\x13')) &&
            (cVar9 != '\x1e')) ||
           (((pvVar6 = (pSVar7->_1).interopData, pvVar6 == (void *)0x0 ||
             (*(longlong *)((longlong)pvVar6 + 0x28) == 0)) ||
            (lVar13 = FUN_180137c50(plVar10), lVar13 == 0)))) {
          plVar8 = (longlong *)0x0;
          if (pSVar7 == DAT_1826be1d8) {
            plVar8 = plVar10;
          }
          plVar10 = plVar8;
          if (plVar10 == (longlong *)0x0) {
            return __this;
          }
        }
      }
      FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar10);
      return __this;
    }
    lVar13 = *plVar10;
    uVar15 = 0;
    if (*(ushort *)(lVar13 + 0x126) != 0) {
      do {
        if (*(System_Collections_IEnumerator_c **)
             (*(longlong *)(lVar13 + 0xb0) + (ulonglong)uVar15 * 0x10) ==
            System_Collections_IEnumerator_TypeInfo) {
          puVar11 = (undefined8 *)
                    (((ulonglong)
                      (*(int *)(*(longlong *)(lVar13 + 0xb0) + 8 + (ulonglong)uVar15 * 0x10) + 1) +
                     0x13) * 0x10 + lVar13);
          goto LAB_1808f605a;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(ushort *)(lVar13 + 0x126));
    }
    puVar11 = (undefined8 *)FUN_180114510(plVar10,System_Collections_IEnumerator_TypeInfo,1);
LAB_1808f605a:
    pUVar12 = (UnityEngine_RectTransform_o *)(*(code *)*puVar11)(plVar10,puVar11[1]);
    pUVar16 = (UnityEngine_RectTransform_o *)0x0;
    if (pUVar12 != (UnityEngine_RectTransform_o *)0x0) {
      if (pUVar12->klass == UnityEngine_RectTransform_TypeInfo) {
        pUVar16 = pUVar12;
      }
      if (pUVar16 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pUVar12);
      }
    }
    pSVar4 = (__this->fields).items;
    if (pSVar4 == (System_Collections_Generic_List_RectTransform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar2 = (pSVar4->fields)._size;
    pUVar5 = (pSVar4->fields)._items;
    if (pUVar5 == (UnityEngine_RectTransform_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (iVar2 == (int)pUVar5->max_length) {
      puVar11 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_List<RectTransform>_Add__ + 0x18) + 0xc0) +
                 0x60);
      (*(code *)*puVar11)(pSVar4,iVar2 + 1,puVar11);
    }
    pUVar5 = (pSVar4->fields)._items;
    uVar3 = (pSVar4->fields)._size;
    (pSVar4->fields)._size = uVar3 + 1;
    if (pUVar5 == (UnityEngine_RectTransform_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pUVar5->max_length <= uVar3) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pUVar5->m_Items[(int)uVar3] = pUVar16;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
  } while( true );
}


// ==== ListView$$SetItemSize @ 1808f6230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ListView_o * ListView__SetItemSize(ListView_o *__this,float itemSize,MethodInfo *method)

{
  (__this->fields).itemSize = itemSize;
  return __this;
}


// ==== ListView$$Build @ 1808f6240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListView__Build(ListView_o *__this,MethodInfo *method)

{
  ListView__UpdateList(__this,(MethodInfo *)0x0);
  return;
}


// ==== ListView$$UpdateList @ 1808f6250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListView__UpdateList(ListView_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  UnityEngine_RectTransform_o *pUVar6;
  longlong lVar7;
  System_Collections_Generic_List_RectTransform__o *pSVar8;
  code *pcVar9;
  undefined8 uVar10;
  uint uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  undefined8 local_res8;
  undefined8 local_res18 [2];
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  ulonglong local_b0;
  undefined8 local_a8;
  
  uVar11 = 0;
  if (DAT_1826c4d7d == '\0') {
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f194 + DAT_1826bf490),&local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d7d = '\x01';
  }
  pSVar8 = ListView__GetActiveItems(__this,(MethodInfo *)0x0);
  if ((__this->fields).isSnapScroll == false) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = (__this->fields).itemSize;
  }
  pUVar6 = (__this->fields).root;
  if ((__this->fields).listType == 1) {
    if (pSVar8 != (System_Collections_Generic_List_RectTransform__o *)0x0) {
      iVar4 = (pSVar8->fields)._size;
      fVar2 = (__this->fields).itemSize;
      if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
        uVar10 = UnityEngine_RectTransform__get_sizeDelta(pUVar6,0);
        local_res8._4_4_ = (float)((ulonglong)uVar10 >> 0x20);
        local_res18[0] = CONCAT44(local_res8._4_4_,(float)iVar4 * fVar2 + fVar14);
        local_res8 = uVar10;
        if (DAT_1826cefc0 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cefc0 = pcVar9;
        }
        (*DAT_1826cefc0)(pUVar6,local_res18);
        fVar2 = DAT_182365e44;
        lVar12 = 0x20;
        while( true ) {
          uVar5 = (pSVar8->fields)._size;
          if ((int)uVar5 <= (int)uVar11) {
            return;
          }
          if (uVar5 <= uVar11) break;
          lVar7 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar12 + -0x20);
          fVar1 = (__this->fields).itemSize;
          if (lVar7 == 0) goto LAB_1808f670b;
          local_res8 = 0;
          if (DAT_1826ceea8 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ceea8 = pcVar9;
          }
          (*DAT_1826ceea8)(lVar7,&local_res8);
          fVar13 = (float)local_res8 * fVar2;
          local_b8 = 0;
          local_b0 = local_b0 & 0xffffffff00000000;
          if (DAT_1826cb250 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cb250 = pcVar9;
          }
          (*DAT_1826cb250)(lVar7,&local_b8);
          local_c8 = 0;
          local_c0 = 0;
          if (DAT_1826cb250 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cb250 = pcVar9;
          }
          (*DAT_1826cb250)(lVar7,&local_c8);
          local_d8 = CONCAT44(local_b8._4_4_,(float)(int)uVar11 * fVar1 + fVar13 + fVar14 * fVar2);
          local_d0 = local_c0;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ca9c0 = pcVar9;
          }
          (*DAT_1826ca9c0)(lVar7);
          uVar11 = uVar11 + 1;
          lVar12 = lVar12 + 8;
        }
        goto LAB_1808f67f7;
      }
    }
  }
  else if ((pUVar6 != (UnityEngine_RectTransform_o *)0x0) &&
          (local_res8 = UnityEngine_RectTransform__get_sizeDelta(pUVar6,0),
          pSVar8 != (System_Collections_Generic_List_RectTransform__o *)0x0)) {
    local_res18[0] =
         CONCAT44((float)(pSVar8->fields)._size * (__this->fields).itemSize + fVar14,
                  (float)local_res8);
    if (DAT_1826cefc0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar10 = FUN_180116240(
                              "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cefc0 = pcVar9;
    }
    (*DAT_1826cefc0)(pUVar6,local_res18);
    uVar5 = DAT_182367740;
    fVar2 = DAT_182365e44;
    lVar12 = 0x20;
    while( true ) {
      uVar3 = (pSVar8->fields)._size;
      if ((int)uVar3 <= (int)uVar11) {
        return;
      }
      if (uVar3 <= uVar11) break;
      lVar7 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar12 + -0x20);
      fVar1 = (__this->fields).itemSize;
      if (lVar7 == 0) goto LAB_1808f670b;
      local_res8 = 0;
      if (DAT_1826ceea8 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ceea8 = pcVar9;
      }
      (*DAT_1826ceea8)(lVar7,&local_res8);
      fVar13 = local_res8._4_4_ * fVar2;
      local_d8 = 0;
      local_d0 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cb250 = pcVar9;
      }
      (*DAT_1826cb250)(lVar7,&local_d8);
      local_c8 = 0;
      local_c0 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cb250 = pcVar9;
      }
      (*DAT_1826cb250)(lVar7,&local_c8);
      local_b8 = CONCAT44(((float)(int)uVar11 * (float)((uint)fVar1 ^ uVar5) - fVar13) -
                          fVar14 * fVar2,(int)local_d8);
      local_b0 = CONCAT44(local_b0._4_4_,local_c0);
      if (DAT_1826ca9c0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar9 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ca9c0 = pcVar9;
      }
      (*DAT_1826ca9c0)(lVar7);
      uVar11 = uVar11 + 1;
      lVar12 = lVar12 + 8;
    }
LAB_1808f67f7:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
LAB_1808f670b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ListView$$DisappearItems @ 1808f6800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListView__DisappearItems(ListView_o *__this,System_Int32_array *indexes,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_RectTransform__o *pSVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c4d95 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f168 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f16c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d95 = '\x01';
  }
  if (indexes != (System_Int32_array *)0x0) {
    while( true ) {
      uVar1 = (uint)indexes->max_length;
      if ((int)uVar1 <= (int)uVar7) {
        ListView__UpdateList(__this,(MethodInfo *)0x0);
        return;
      }
      if (uVar1 <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pSVar2 = (__this->fields).items;
      if (pSVar2 == (System_Collections_Generic_List_RectTransform__o *)0x0) break;
      if ((uint)(pSVar2->fields)._size <= (uint)indexes->m_Items[(int)uVar7]) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pUVar3 = ((pSVar2->fields)._items)->m_Items[indexes->m_Items[(int)uVar7]];
      if (pUVar3 == (UnityEngine_RectTransform_o *)0x0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar4;
      }
      lVar5 = (*DAT_1826cda70)(pUVar3);
      if (lVar5 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5);
      uVar7 = uVar7 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ListView$$DisappearItemsAfterTime @ 1808f69a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListView__DisappearItemsAfterTime
               (ListView_o *__this,float delay,System_Int32_array *indexes,MethodInfo *method)

{
  UnityEngine_MonoBehaviour_o *pUVar1;
  longlong lVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  pUVar1 = (__this->fields).behaviour;
  if (DAT_1826c4d77 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f180 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f184 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d77 = '\x01';
  }
  lVar2 = FUN_18011e230(ListView_<IEDisappearItems>d__16_TypeInfo);
  *(undefined4 *)(lVar2 + 0x10) = 0;
  *(ListView_o **)(lVar2 + 0x28) = __this;
  *(System_Int32_array **)(lVar2 + 0x30) = indexes;
  *(float *)(lVar2 + 0x20) = delay;
  if (pUVar1 == (UnityEngine_MonoBehaviour_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_MonoBehaviour__StartCoroutine(pUVar1,lVar2,0);
  return;
}


// ==== ListView$$IEDisappearItems @ 1808f6a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
ListView__IEDisappearItems
          (ListView_o *__this,System_Int32_array *indexes,float delay,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4d77 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f180 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f184 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d77 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(ListView_<IEDisappearItems>d__16_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].monitor = __this;
  pSVar1[3].klass = (System_Collections_IEnumerator_c *)indexes;
  *(float *)&pSVar1[2].klass = delay;
  return pSVar1;
}


// ==== ListView$$GetActiveItems @ 1808f6b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_RectTransform__o *
ListView__GetActiveItems(ListView_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  intptr_t *piVar2;
  System_Predicate_RectTransform__o *pSVar3;
  System_Collections_Generic_List_RectTransform__o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d61 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f17c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d61 = '\x01';
  }
  pSVar4 = (__this->fields).items;
  if ((((ListView_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((ListView_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar3 = ListView_<>c_TypeInfo->static_fields->__9__17_0;
  if (pSVar3 == (System_Predicate_RectTransform__o *)0x0) {
    if ((((ListView_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((ListView_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar1 = (Il2CppObject *)ListView_<>c_TypeInfo->static_fields->__9;
    pSVar3 = (System_Predicate_RectTransform__o *)
             FUN_18011e230(System_Predicate<RectTransform>_TypeInfo);
    piVar2 = Method_ListView_<>c_<GetActiveItems>b__17_0__;
    (pSVar3->fields).super.super.method_ptr = *Method_ListView_<>c_<GetActiveItems>b__17_0__;
    (pSVar3->fields).super.super.method = (intptr_t)piVar2;
    (pSVar3->fields).super.super.m_target = pIVar1;
    ListView_<>c_TypeInfo->static_fields->__9__17_0 = pSVar3;
  }
  if (pSVar4 == (System_Collections_Generic_List_RectTransform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar4 = (System_Collections_Generic_List_RectTransform__o *)
           System_Collections_Generic_List<ulong>__FindAll
                     (pSVar4,pSVar3,Method_System_Collections_Generic_List<RectTransform>_FindAll__)
  ;
  return pSVar4;
}


// ==== ListView$$GetActiveItemsCount @ 1808f6c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ListView__GetActiveItemsCount(ListView_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RectTransform__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d54 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2f174 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d54 = '\x01';
  }
  pSVar1 = ListView__GetActiveItems(__this,(MethodInfo *)0x0);
  if (pSVar1 == (System_Collections_Generic_List_RectTransform__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pSVar1->fields)._size;
}


// ==== ListView.<>c$$.cctor @ 1808f6cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListView_<>c___cctor(MethodInfo *method)

{
  ListView___c_o *pLVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d67 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53280 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53284 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d67 = '\x01';
  }
  pLVar1 = (ListView___c_o *)FUN_18011e230(ListView_<>c_TypeInfo);
  ListView_<>c_TypeInfo->static_fields->__9 = pLVar1;
  return;
}


// ==== ListView.<>c$$<GetActiveItems>b__17_0 @ 1808f6d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ListView_<>c__<GetActiveItems>b__17_0
               (ListView___c_o *__this,UnityEngine_RectTransform_o *x,MethodInfo *method)

{
  undefined1 uVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (x != (UnityEngine_RectTransform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(x);
    if (lVar3 != 0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cc9b8 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x0001808f6dbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*DAT_1826cc9b8)(lVar3);
      return (bool)uVar1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ListView.<IEDisappearItems>d__16$$MoveNext @ 1808f6e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ListView_<IEDisappearItems>d__16__MoveNext
               (ListView__IEDisappearItems_d__16_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  ListView_o *__this_00;
  Il2CppObject *pIVar3;
  
  if (DAT_1826c4d49 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fba4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d49 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    fVar1 = (__this->fields).delay;
    pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(float *)&pIVar3[1].klass = fVar1;
    (__this->fields).__2__current = pIVar3;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar2 == 1) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (ListView_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ListView__DisappearItems(__this_00,(__this->fields).indexes,(MethodInfo *)0x0);
  }
  return false;
}


// ==== ListView.<IEDisappearItems>d__16$$System.Collections.IEnumerator.Reset @ 1808f6ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListView_<IEDisappearItems>d__16__System_Collections_IEnumerator_Reset
               (ListView__IEDisappearItems_d__16_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4d53 == '\0') {
    FUN_18011c880(0x9f75);
    DAT_1826c4d53 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_ListView_<IEDisappearItems>d__16_System_Collections_IEnumerator_Reset__
               );
}


