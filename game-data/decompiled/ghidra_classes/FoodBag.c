// ==== FoodBag.<>c__DisplayClass10_0$$<Init>b__0 @ 180270010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodBag_<>c__DisplayClass10_0__<Init>b__0
               (FoodBag___c__DisplayClass10_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FoodBag_o *__this_01;
  
  if (DAT_1826c0949 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x516e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0949 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (FoodBag_o *)0x0) {
      FoodBag__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FoodBag.<>c__DisplayClass11_0$$<OnWillShowPanel>b__0 @ 1802700e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodBag_<>c__DisplayClass11_0__<OnWillShowPanel>b__0
               (FoodBag___c__DisplayClass11_0_o *__this,UnityEngine_Sprite_o *p,MethodInfo *method)

{
  uint uVar1;
  FoodBag_o *pFVar2;
  System_Collections_Generic_List_FoodUIItem__o *pSVar3;
  FoodUIItem_o *pFVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0913 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51894 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0913 = '\x01';
  }
  pFVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pFVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pFVar2 = (__this->fields).__4__this;
  if (pFVar2 != (FoodBag_o *)0x0) {
    pSVar3 = (pFVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_FoodUIItem__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_180270244:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pFVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pFVar4 != (FoodUIItem_o *)0x0) &&
         (pUVar5 = (pFVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,p,0);
        pFVar2 = (__this->fields).__4__this;
        if (pFVar2 != (FoodBag_o *)0x0) {
          pSVar3 = (pFVar2->fields).toolsItemlist;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_FoodUIItem__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_180270244;
            pFVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
            if ((pFVar4 != (FoodUIItem_o *)0x0) &&
               (pUVar5 = (pFVar4->fields).icon, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar7 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdea0 = pcVar7;
              }
              (*DAT_1826cdea0)(pUVar5,1);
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


// ==== FoodBag.<>c__DisplayClass12_0$$<AddItem>b__0 @ 180270270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodBag_<>c__DisplayClass12_0__<AddItem>b__0
               (FoodBag___c__DisplayClass12_0_o *__this,MethodInfo *method)

{
  FoodUIItem_o *pFVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08c0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x519ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08c0 = '\x01';
  }
  pFVar1 = (__this->fields).temp;
  if ((pFVar1 == (FoodUIItem_o *)0x0) ||
     (pUVar2 = (pFVar1->fields).go, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cbf40 = pcVar3;
  }
  uVar4 = (*DAT_1826cbf40)(pUVar2);
  lVar5 = DG_Tweening_ShortcutExtensions__DOScale(uVar4,DAT_182365f50,DAT_182365d78,0);
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar5 + 0xb4) = 0x1b;
    *(undefined8 *)(lVar5 + 0xb8) = 0;
  }
  return;
}


// ==== FoodBag.<>c__DisplayClass12_1$$<AddItem>b__1 @ 180270380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodBag_<>c__DisplayClass12_1__<AddItem>b__1
               (FoodBag___c__DisplayClass12_1_o *__this,MethodInfo *method)

{
  uint uVar1;
  FoodBag_o *pFVar2;
  System_Collections_Generic_List_FoodUIItem__o *pSVar3;
  FoodUIItem_o *pFVar4;
  UnityEngine_GameObject_o *pUVar5;
  code *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08cd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08cd = '\x01';
  }
  pFVar2 = (__this->fields).__4__this;
  if (pFVar2 != (FoodBag_o *)0x0) {
    pSVar3 = (pFVar2->fields).toolsItemlist;
    uVar1 = (__this->fields).tempindex;
    if (pSVar3 != (System_Collections_Generic_List_FoodUIItem__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pFVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pFVar4 != (FoodUIItem_o *)0x0) &&
         (pUVar5 = (pFVar4->fields).go, pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar6;
        }
        uVar7 = (*DAT_1826cbf40)(pUVar5);
        lVar8 = DG_Tweening_ShortcutExtensions__DOScale(uVar7,DAT_182365f50,DAT_182365d78,0);
        if ((lVar8 != 0) && (*(char *)(lVar8 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar8 + 0xb4) = 0x1b;
          *(undefined8 *)(lVar8 + 0xb8) = 0;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FoodBag.<>c__DisplayClass12_2$$<AddItem>b__2 @ 1802704c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodBag_<>c__DisplayClass12_2__<AddItem>b__2
               (FoodBag___c__DisplayClass12_2_o *__this,UnityEngine_Sprite_o *p,MethodInfo *method)

{
  uint uVar1;
  FoodBag___c__DisplayClass12_1_o *pFVar2;
  FoodBag_o *pFVar3;
  System_Collections_Generic_List_FoodUIItem__o *pSVar4;
  FoodUIItem_o *pFVar5;
  UnityEngine_UI_Image_o *pUVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0907 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51a6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0907 = '\x01';
  }
  pFVar2 = (__this->fields).CS___8__locals1;
  if (pFVar2 != (FoodBag___c__DisplayClass12_1_o *)0x0) {
    pFVar3 = (pFVar2->fields).__4__this;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar7 = UnityEngine_Object__op_Equality(pFVar3,0,0);
    if (cVar7 != '\0') {
      return;
    }
    pFVar2 = (__this->fields).CS___8__locals1;
    if ((pFVar2 != (FoodBag___c__DisplayClass12_1_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).__4__this, pFVar3 != (FoodBag_o *)0x0)) {
      pSVar4 = (pFVar3->fields).toolsItemlist;
      uVar1 = (__this->fields).index;
      if (pSVar4 != (System_Collections_Generic_List_FoodUIItem__o *)0x0) {
        if ((uint)(pSVar4->fields)._size <= uVar1) {
LAB_180270647:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pFVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
        if ((pFVar5 != (FoodUIItem_o *)0x0) &&
           (pUVar6 = (pFVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_sprite(pUVar6,p,0);
          pFVar2 = (__this->fields).CS___8__locals1;
          if ((pFVar2 != (FoodBag___c__DisplayClass12_1_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).__4__this, pFVar3 != (FoodBag_o *)0x0)) {
            pSVar4 = (pFVar3->fields).toolsItemlist;
            uVar1 = (__this->fields).index;
            if (pSVar4 != (System_Collections_Generic_List_FoodUIItem__o *)0x0) {
              if ((uint)(pSVar4->fields)._size <= uVar1) goto LAB_180270647;
              pFVar5 = ((pSVar4->fields)._items)->m_Items[(int)uVar1];
              if ((pFVar5 != (FoodUIItem_o *)0x0) &&
                 (pUVar6 = (pFVar5->fields).icon, pUVar6 != (UnityEngine_UI_Image_o *)0x0)) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdea0 = pcVar8;
                }
                (*DAT_1826cdea0)(pUVar6,1);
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


// ==== FoodBag$$set_curmoney @ 1808e8670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodBag__set_curmoney(FoodBag_o *__this,float value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4ca8 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24020 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24024 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ca8 = '\x01';
  }
  (__this->fields)._curmoney = value;
  pUVar1 = (__this->fields).curholdMoneyTxt;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar3 = Tools__FloatToN2(value,(MethodInfo *)0x0);
  uVar2 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar2 = System_Number__FormatSingle(fVar3,0,uVar2,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001808e8744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar2,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== FoodBag$$Init @ 1808e8760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodBag__Init(FoodBag_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  undefined8 *puVar6;
  System_Collections_Generic_List_FoodUIItem__o *pSVar7;
  FoodUIItem_o *pFVar8;
  FoodUIItem_array *pFVar9;
  int iVar10;
  code *pcVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  int iVar18;
  
  iVar18 = 0;
  if (DAT_1826c4d08 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23ff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23ffc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d08 = '\x01';
  }
  (__this->fields).curtotalItemCount = 0;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) {
    FoodBag__set_curmoney(__this,(pPVar5->fields)._money,(MethodInfo *)0x0);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cdc30 = pcVar11;
    }
    lVar12 = (*DAT_1826cdc30)(__this);
    if (lVar12 != 0) {
      lVar12 = UnityEngine_Transform__Find
                         (lVar12,STR_Clothes_Scroll_View_Viewport_Content_26eafe8,0);
      if (lVar12 != 0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar11 == (code *)0x0) {
            uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar17,0);
          }
          DAT_1826cdc30 = pcVar11;
        }
        lVar12 = (*DAT_1826cdc30)(lVar12);
        if (lVar12 != 0) {
          while( true ) {
            if (DAT_1826ca918 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
              if (pcVar11 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826ca918 = pcVar11;
            }
            iVar10 = (*DAT_1826ca918)(lVar12);
            if (iVar10 <= iVar18) {
              return;
            }
            lVar13 = FUN_18011e230(FoodBag_<>c__DisplayClass10_0_TypeInfo);
            if (lVar13 == 0) break;
            *(FoodBag_o **)(lVar13 + 0x18) = __this;
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar11 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cac48 = pcVar11;
            }
            lVar14 = (*DAT_1826cac48)(lVar12,iVar18);
            lVar15 = FUN_18011e230(FoodUIItem_TypeInfo);
            *(longlong *)(lVar13 + 0x10) = lVar15;
            if (lVar14 == 0) break;
            lVar16 = UnityEngine_Transform__Find(lVar14,STR_Items_2732888,0);
            if (lVar16 == 0) break;
            uVar17 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Toggle>__);
            if (lVar15 == 0) break;
            *(undefined8 *)(lVar15 + 0x10) = uVar17;
            lVar15 = *(longlong *)(lVar13 + 0x10);
            lVar16 = UnityEngine_Transform__Find(lVar14,STR_Items_2732888,0);
            if (lVar16 == 0) break;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar11 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cda70 = pcVar11;
            }
            uVar17 = (*DAT_1826cda70)(lVar16);
            if (lVar15 == 0) break;
            *(undefined8 *)(lVar15 + 0x18) = uVar17;
            lVar15 = *(longlong *)(lVar13 + 0x10);
            lVar16 = UnityEngine_Transform__Find(lVar14,STR_Items_2732888,0);
            if (lVar16 == 0) break;
            uVar17 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar16,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar15 == 0) break;
            *(undefined8 *)(lVar15 + 0x20) = uVar17;
            lVar15 = *(longlong *)(lVar13 + 0x10);
            lVar14 = UnityEngine_Transform__Find(lVar14,STR_Items_Number_Text_2732fb0,0);
            if (lVar14 == 0) break;
            uVar17 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
            if (lVar15 == 0) break;
            *(undefined8 *)(lVar15 + 0x38) = uVar17;
            if ((*(longlong *)(lVar13 + 0x10) == 0) ||
               (lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x18), lVar14 == 0)) break;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar11 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826ccce0 = pcVar11;
            }
            (*DAT_1826ccce0)(lVar14,0);
            if (((*(longlong *)(lVar13 + 0x10) == 0) ||
                (lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x10), lVar14 == 0)) ||
               (lVar14 = *(longlong *)(lVar14 + 0x110), lVar14 == 0)) break;
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar14,0);
            if ((*(longlong *)(lVar13 + 0x10) == 0) ||
               (lVar14 = *(longlong *)(*(longlong *)(lVar13 + 0x10) + 0x10), lVar14 == 0)) break;
            lVar14 = *(longlong *)(lVar14 + 0x110);
            lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
            puVar6 = Method_FoodBag_<>c__DisplayClass10_0_<Init>b__0__;
            *(undefined8 *)(lVar15 + 0x10) = *Method_FoodBag_<>c__DisplayClass10_0_<Init>b__0__;
            *(undefined8 **)(lVar15 + 0x28) = puVar6;
            *(longlong *)(lVar15 + 0x20) = lVar13;
            if (lVar14 == 0) break;
            puVar6 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0);
            uVar17 = (*(code *)*puVar6)(lVar15,puVar6);
            UnityEngine_Events_UnityEventBase__AddCall(lVar14,uVar17);
            pSVar7 = (__this->fields).toolsItemlist;
            pFVar8 = *(FoodUIItem_o **)(lVar13 + 0x10);
            if ((pSVar7 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) ||
               (pFVar9 = (pSVar7->fields)._items, pFVar9 == (FoodUIItem_array *)0x0)) break;
            iVar10 = (pSVar7->fields)._size;
            if (iVar10 == (int)pFVar9->max_length) {
              (*(code *)**(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (Method_System_Collections_Generic_List<FoodUIItem>_Add__ + 0x18) +
                            0xc0) + 0x60))(pSVar7,iVar10 + 1);
            }
            pFVar9 = (pSVar7->fields)._items;
            uVar2 = (pSVar7->fields)._size;
            (pSVar7->fields)._size = uVar2 + 1;
            if (pFVar9 == (FoodUIItem_array *)0x0) break;
            if ((uint)pFVar9->max_length <= uVar2) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pFVar9->m_Items[(int)uVar2] = pFVar8;
            piVar1 = &(pSVar7->fields)._version;
            *piVar1 = *piVar1 + 1;
            iVar18 = iVar18 + 1;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FoodBag$$OnWillShowPanel @ 1808e8c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodBag__OnWillShowPanel(FoodBag_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_List_SmallFoodInfo__o *pSVar6;
  SmallFoodInfo_o *pSVar7;
  System_Collections_Generic_List_FoodUIItem__o *pSVar8;
  longlong *plVar9;
  FoodUIItem_o *pFVar10;
  UnityEngine_UI_Image_o *pUVar11;
  ResTools_o *__this_00;
  bool bVar12;
  intptr_t *piVar13;
  char cVar14;
  ItemToolConfig_o *pIVar15;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  System_String_o *pSVar19;
  uint16_t *puVar20;
  Il2CppObject *pIVar21;
  System_Action_Sprite__o *action;
  int iVar22;
  uint uVar23;
  longlong lVar24;
  uint16_t *puVar25;
  int32_t local_res18 [4];
  
  uVar23 = 0;
  if (DAT_1826c4d21 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24000 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d21 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar4 = (pFVar3->fields).GetPlayerDataSystem, pPVar4 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
      (pSVar6 = (pPVar5->fields).SmallFoodInfoList,
      pSVar6 == (System_Collections_Generic_List_SmallFoodInfo__o *)0x0)))) {
LAB_1808e928c:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (pSVar6->fields)._size) {
    lVar24 = 0x20;
    for (; uVar1 = (pSVar6->fields)._size, (int)uVar23 < (int)uVar1; uVar23 = uVar23 + 1) {
      if (uVar1 <= uVar23) goto LAB_1808e9284;
      pSVar7 = *(SmallFoodInfo_o **)((longlong)((pSVar6->fields)._items)->m_Items + lVar24 + -0x20);
      if (pSVar7 == (SmallFoodInfo_o *)0x0) goto LAB_1808e928c;
      pIVar15 = SmallFoodInfo__get_config(pSVar7,(MethodInfo *)0x0);
      pSVar8 = (__this->fields).toolsItemlist;
      if (pSVar8 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e928c;
      if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_1808e9284;
      lVar16 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar24 + -0x20);
      if (lVar16 == 0) goto LAB_1808e928c;
      *(ItemToolConfig_o **)(lVar16 + 0x40) = pIVar15;
      pSVar8 = (__this->fields).toolsItemlist;
      if (pSVar8 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e928c;
      if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_1808e9284;
      lVar16 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar24 + -0x20);
      if ((pIVar15 == (ItemToolConfig_o *)0x0) || (lVar16 == 0)) goto LAB_1808e928c;
      *(int32_t *)(lVar16 + 0x30) = (pIVar15->fields).itemID;
      pSVar8 = (__this->fields).toolsItemlist;
      if (pSVar8 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e928c;
      if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_1808e9284;
      lVar16 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar24 + -0x20);
      if (lVar16 == 0) goto LAB_1808e928c;
      plVar9 = *(longlong **)(lVar16 + 0x38);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars == (System_Object_array *)0x0) goto LAB_1808e928c;
      if ((STR____27327f8 != (Il2CppObject *)0x0) &&
         (lVar16 = FUN_18011e180(STR____27327f8,(((pars->obj).klass)->_1).element_class),
         lVar16 == 0)) {
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      if ((int)pars->max_length == 0) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pars->m_Items[0] = STR____27327f8;
      if (__this_01 == (LanguageTools_o *)0x0) goto LAB_1808e928c;
      pSVar17 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
      if ((uint)(pSVar6->fields)._size <= uVar23) goto LAB_1808e9284;
      lVar16 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar24 + -0x20);
      if (lVar16 == 0) goto LAB_1808e928c;
      local_res18[0] = *(int32_t *)(lVar16 + 0x14);
      uVar18 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar18 = System_String__Format(STR__0_D2__2732790,uVar18,0);
      uVar18 = System_String__Concat(pSVar17,STR___26dba48,uVar18,0);
      if (plVar9 == (longlong *)0x0) goto LAB_1808e928c;
      (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar18);
      pSVar8 = (__this->fields).toolsItemlist;
      if (pSVar8 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e928c;
      if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_1808e9284;
      lVar16 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar24 + -0x20);
      if (lVar16 == 0) goto LAB_1808e928c;
      *(undefined1 *)(lVar16 + 0x48) = 0;
      pSVar8 = (__this->fields).toolsItemlist;
      if (pSVar8 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e928c;
      if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_1808e9284;
      lVar16 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar24 + -0x20);
      if ((((lVar16 == 0) || (lVar16 = *(longlong *)(lVar16 + 0x38), lVar16 == 0)) ||
          (lVar16 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar16,0),
          lVar16 == 0)) ||
         ((lVar16 = UnityEngine_Transform__GetParent(lVar16,0), lVar16 == 0 ||
          (lVar16 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (lVar16,0), lVar16 == 0)))) goto LAB_1808e928c;
      UnityEngine_GameObject__SetActive(lVar16);
      if ((uint)(pSVar6->fields)._size <= uVar23) goto LAB_1808e9284;
      pSVar7 = *(SmallFoodInfo_o **)((longlong)((pSVar6->fields)._items)->m_Items + lVar24 + -0x20);
      if ((pSVar7 == (SmallFoodInfo_o *)0x0) ||
         (pIVar15 = SmallFoodInfo__get_config(pSVar7,(MethodInfo *)0x0),
         pIVar15 == (ItemToolConfig_o *)0x0)) goto LAB_1808e928c;
      local_res18[0] = (pIVar15->fields).itemID;
      uVar18 = FUN_18011de60(int_TypeInfo,local_res18);
      pSVar17 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar18);
      pSVar8 = (__this->fields).toolsItemlist;
      if (pSVar8 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e928c;
      if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_1808e9284;
      lVar16 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar24 + -0x20);
      if (lVar16 == 0) goto LAB_1808e928c;
      uVar18 = *(undefined8 *)(lVar16 + 0x20);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar14 = UnityEngine_Object__op_Inequality(uVar18,0);
      if (cVar14 != '\0') {
        pSVar8 = (__this->fields).toolsItemlist;
        if (pSVar8 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e928c;
        if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_1808e9284;
        lVar16 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar24 + -0x20);
        if (((lVar16 == 0) || (lVar16 = *(longlong *)(lVar16 + 0x20), lVar16 == 0)) ||
           (lVar16 = *(longlong *)(lVar16 + 200), lVar16 == 0)) goto LAB_1808e928c;
        pSVar19 = (System_String_o *)UnityEngine_Object__get_name(lVar16,0);
        if (pSVar19 != pSVar17) {
          if (((pSVar19 != (System_String_o *)0x0) && (pSVar17 != (System_String_o *)0x0)) &&
             (iVar22 = (pSVar19->fields).m_stringLength, iVar22 == (pSVar17->fields).m_stringLength)
             ) {
            puVar20 = &(pSVar19->fields).m_firstChar;
            puVar25 = &(pSVar17->fields).m_firstChar;
            for (; 0xb < iVar22; iVar22 = iVar22 + -0xc) {
              if (((*(longlong *)puVar20 != *(longlong *)puVar25) ||
                  (*(longlong *)(puVar20 + 4) != *(longlong *)(puVar25 + 4))) ||
                 (*(longlong *)(puVar20 + 8) != *(longlong *)(puVar25 + 8))) {
                bVar12 = false;
                goto LAB_1808e9168;
              }
              puVar20 = puVar20 + 0xc;
              puVar25 = puVar25 + 0xc;
            }
            if (0 < iVar22) {
              lVar16 = (longlong)puVar25 - (longlong)puVar20;
              do {
                if (*(int *)puVar20 != *(int *)(lVar16 + (longlong)puVar20)) break;
                puVar20 = puVar20 + 2;
                iVar22 = iVar22 + -2;
              } while (0 < iVar22);
            }
            bVar12 = iVar22 < 1;
LAB_1808e9168:
            if (bVar12) goto LAB_1808e922a;
          }
          pIVar21 = (Il2CppObject *)FUN_18011e230(FoodBag_<>c__DisplayClass11_0_TypeInfo);
          if (pIVar21 == (Il2CppObject *)0x0) goto LAB_1808e928c;
          pIVar21[1].monitor = __this;
          *(uint *)&pIVar21[1].klass = uVar23;
          pSVar8 = (__this->fields).toolsItemlist;
          if (pSVar8 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e928c;
          if ((uint)(pSVar8->fields)._size <= uVar23) goto LAB_1808e9284;
          pFVar10 = ((pSVar8->fields)._items)->m_Items[(int)uVar23];
          if ((pFVar10 == (FoodUIItem_o *)0x0) ||
             (pUVar11 = (pFVar10->fields).icon, pUVar11 == (UnityEngine_UI_Image_o *)0x0))
          goto LAB_1808e928c;
          UnityEngine_Behaviour__set_enabled(pUVar11,0,0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1808e928c;
          __this_00 = (pFVar2->fields).m_ResTools;
          action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar13 = Method_FoodBag_<>c__DisplayClass11_0_<OnWillShowPanel>b__0__;
          (action->fields).super.super.method_ptr =
               *Method_FoodBag_<>c__DisplayClass11_0_<OnWillShowPanel>b__0__;
          (action->fields).super.super.method = (intptr_t)piVar13;
          (action->fields).super.super.m_target = pIVar21;
          if (__this_00 == (ResTools_o *)0x0) goto LAB_1808e928c;
          ResTools__LoadSprite(__this_00,pSVar17,action,(MethodInfo *)0x0);
        }
      }
LAB_1808e922a:
      pSVar8 = (__this->fields).toolsItemlist;
      if (pSVar8 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e928c;
      if ((uint)(pSVar8->fields)._size <= uVar23) {
LAB_1808e9284:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar16 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar24 + -0x20);
      if ((lVar16 == 0) || (*(longlong *)(lVar16 + 0x18) == 0)) goto LAB_1808e928c;
      UnityEngine_GameObject__SetActive();
      lVar24 = lVar24 + 8;
    }
    (__this->fields).curtotalItemCount = uVar23;
  }
  return;
}


// ==== FoodBag$$AddItem @ 1808e92c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodBag__AddItem(FoodBag_o *__this,FoodUIItem_o *item,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_FoodUIItem__o *pSVar2;
  longlong *plVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  FoodUIItem_o *pFVar7;
  UnityEngine_UI_Text_o *pUVar8;
  UnityEngine_UI_Image_o *pUVar9;
  UnityEngine_Sprite_o *pUVar10;
  ResTools_o *__this_00;
  UnityEngine_GameObject_o *pUVar11;
  bool bVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  intptr_t *piVar16;
  char cVar17;
  longlong lVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  longlong lVar21;
  System_String_o *pSVar22;
  SmallFoodInfo_o *pSVar23;
  undefined8 uVar24;
  longlong lVar25;
  void *pvVar26;
  undefined8 uVar27;
  code *pcVar28;
  ItemToolConfig_o *pIVar29;
  System_String_o *pSVar30;
  Il2CppObject *pIVar31;
  System_Action_Sprite__o *action;
  uint16_t *puVar32;
  int iVar33;
  uint16_t *puVar34;
  longlong lVar35;
  uint uVar36;
  int32_t local_res8 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (DAT_1826c4c82 == '\0') {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23ff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23ff4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c82 = '\x01';
  }
  uVar14 = DAT_182365fc8;
  uVar13 = DAT_182365d78;
  bVar12 = true;
  uVar36 = 0;
  if (0 < (__this->fields).curtotalItemCount) {
    lVar35 = 0x20;
    do {
      lVar18 = FUN_18011e230(FoodBag_<>c__DisplayClass12_0_TypeInfo);
      pSVar2 = (__this->fields).toolsItemlist;
      if (pSVar2 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e9d03;
      if ((uint)(pSVar2->fields)._size <= uVar36) goto LAB_1808e9cfb;
      if (lVar18 == 0) goto LAB_1808e9d03;
      lVar21 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar35 + -0x20);
      *(longlong *)(lVar18 + 0x10) = lVar21;
      if ((((lVar21 == 0) || (*(longlong *)(lVar21 + 0x40) == 0)) || (item == (FoodUIItem_o *)0x0))
         || (pIVar29 = (item->fields).config, pIVar29 == (ItemToolConfig_o *)0x0))
      goto LAB_1808e9d03;
      if (*(int *)(*(longlong *)(lVar21 + 0x40) + 0x10) == (pIVar29->fields).itemID) {
        plVar3 = *(longlong **)(lVar21 + 0x38);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar20 == (System_Object_array *)0x0) goto LAB_1808e9d03;
        if ((STR____27327f8 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(STR____27327f8,(((pSVar20->obj).klass)->_1).element_class),
           lVar21 == 0)) {
          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        if ((int)pSVar20->max_length == 0) {
          uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        pSVar20->m_Items[0] = STR____27327f8;
        if (pLVar19 == (LanguageTools_o *)0x0) goto LAB_1808e9d03;
        pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
        goto LAB_1808e9d03;
        pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
        pIVar29 = (item->fields).config;
        if ((pIVar29 == (ItemToolConfig_o *)0x0) ||
           ((pPVar6 == (PlayerDataSystem_o *)0x0 ||
            (pSVar23 = PlayerDataSystem__GetFoodInfo
                                 (pPVar6,(pIVar29->fields).itemID,(MethodInfo *)0x0),
            pSVar23 == (SmallFoodInfo_o *)0x0)))) goto LAB_1808e9d03;
        local_res8[0] = (pSVar23->fields).num;
        uVar24 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar24 = System_String__Format(STR__0_D2__2732790,uVar24,0);
        uVar24 = System_String__Concat(pSVar22,STR___26dba48,uVar24,0);
        if (plVar3 == (longlong *)0x0) goto LAB_1808e9d03;
        (**(code **)(*plVar3 + 0x5e0))(plVar3,uVar24);
        if ((*(longlong *)(lVar18 + 0x10) == 0) ||
           (lVar21 = *(longlong *)(*(longlong *)(lVar18 + 0x10) + 0x18), lVar21 == 0))
        goto LAB_1808e9d03;
        uVar24 = UnityEngine_GameObject__get_transform(lVar21,0);
        lVar21 = DG_Tweening_ShortcutExtensions__DOScale(uVar24,uVar14,uVar13);
        if ((lVar21 != 0) && (*(char *)(lVar21 + 0xe8) != '\0')) {
          *(undefined4 *)(lVar21 + 0xb4) = 0x1b;
          *(undefined8 *)(lVar21 + 0xb8) = 0;
        }
        lVar25 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
        puVar15 = Method_FoodBag_<>c__DisplayClass12_0_<AddItem>b__0__;
        *(undefined8 *)(lVar25 + 0x10) = *Method_FoodBag_<>c__DisplayClass12_0_<AddItem>b__0__;
        *(undefined8 **)(lVar25 + 0x28) = puVar15;
        *(longlong *)(lVar25 + 0x20) = lVar18;
        if ((lVar21 != 0) && (*(char *)(lVar21 + 0xe8) != '\0')) {
          *(longlong *)(lVar21 + 0x80) = lVar25;
        }
        bVar12 = false;
      }
      uVar36 = uVar36 + 1;
      lVar35 = lVar35 + 8;
    } while ((int)uVar36 < (__this->fields).curtotalItemCount);
    if (!bVar12) {
      return;
    }
  }
  pvVar26 = (void *)FUN_18011e230(FoodBag_<>c__DisplayClass12_1_TypeInfo);
  if (pvVar26 == (void *)0x0) goto LAB_1808e9d03;
  *(FoodBag_o **)((longlong)pvVar26 + 0x18) = __this;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, item == (FoodUIItem_o *)0x0)) ||
     ((pIVar29 = (item->fields).config, pIVar29 == (ItemToolConfig_o *)0x0 ||
      (pPVar6 == (PlayerDataSystem_o *)0x0)))) goto LAB_1808e9d03;
  pSVar23 = PlayerDataSystem__GetFoodInfo(pPVar6,(pIVar29->fields).itemID,(MethodInfo *)0x0);
  pIVar29 = (item->fields).config;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar36 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e9d03;
  if ((uint)(pSVar2->fields)._size <= uVar36) goto LAB_1808e9cfb;
  pFVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar36];
  if (pFVar7 == (FoodUIItem_o *)0x0) goto LAB_1808e9d03;
  (pFVar7->fields).config = pIVar29;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar36 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e9d03;
  if ((uint)(pSVar2->fields)._size <= uVar36) goto LAB_1808e9cfb;
  pFVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar36];
  if ((pIVar29 == (ItemToolConfig_o *)0x0) || (pFVar7 == (FoodUIItem_o *)0x0)) goto LAB_1808e9d03;
  (pFVar7->fields).itemid = (pIVar29->fields).itemID;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar36 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e9d03;
  if ((uint)(pSVar2->fields)._size <= uVar36) goto LAB_1808e9cfb;
  pFVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar36];
  if (pFVar7 == (FoodUIItem_o *)0x0) goto LAB_1808e9d03;
  pUVar8 = (pFVar7->fields).Durability;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar20 == (System_Object_array *)0x0) goto LAB_1808e9d03;
  if ((STR____27327f8 != (Il2CppObject *)0x0) &&
     (lVar35 = FUN_18011e180(STR____27327f8,(((pSVar20->obj).klass)->_1).element_class), lVar35 == 0
     )) {
    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  if ((int)pSVar20->max_length == 0) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pSVar20->m_Items[0] = STR____27327f8;
  if ((pLVar19 == (LanguageTools_o *)0x0) ||
     (pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0),
     pSVar23 == (SmallFoodInfo_o *)0x0)) goto LAB_1808e9d03;
  local_res8[0] = (pSVar23->fields).num;
  uVar27 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar24 = STR__0_D2__2732790;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  FUN_181694ea0(&local_88,uVar27);
  local_68 = (undefined4)local_88;
  uStack_64 = local_88._4_4_;
  uStack_60 = (undefined4)uStack_80;
  uStack_5c = uStack_80._4_4_;
  local_58 = (undefined4)local_78;
  uStack_54 = local_78._4_4_;
  uStack_50 = (undefined4)uStack_70;
  uStack_4c = uStack_70._4_4_;
  uVar24 = System_String__FormatHelper(0,uVar24,&local_68,0);
  uVar24 = System_String__Concat(pSVar22,STR___26dba48,uVar24,0);
  if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1808e9d03;
  (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
            (pUVar8,uVar24,(pUVar8->klass->vtable)._75_set_text.method);
  pSVar2 = (__this->fields).toolsItemlist;
  uVar36 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e9d03;
  if ((uint)(pSVar2->fields)._size <= uVar36) goto LAB_1808e9cfb;
  pFVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar36];
  if (pFVar7 == (FoodUIItem_o *)0x0) goto LAB_1808e9d03;
  (pFVar7->fields).isDrag = false;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar36 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e9d03;
  if ((uint)(pSVar2->fields)._size <= uVar36) goto LAB_1808e9cfb;
  pFVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar36];
  if ((pFVar7 == (FoodUIItem_o *)0x0) ||
     (pUVar8 = (pFVar7->fields).Durability, pUVar8 == (UnityEngine_UI_Text_o *)0x0))
  goto LAB_1808e9d03;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar28 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar28 == (code *)0x0) {
      uVar24 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar24,0);
    }
    DAT_1826cdc30 = pcVar28;
  }
  lVar35 = (*DAT_1826cdc30)(pUVar8);
  if (lVar35 == 0) goto LAB_1808e9d03;
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar28 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar28 == (code *)0x0) {
      uVar24 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar24,0);
    }
    DAT_1826cabe8 = pcVar28;
  }
  lVar35 = (*DAT_1826cabe8)(lVar35);
  if (lVar35 == 0) goto LAB_1808e9d03;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar28 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar28 == (code *)0x0) {
      uVar24 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar24,0);
    }
    DAT_1826cda70 = pcVar28;
  }
  lVar35 = (*DAT_1826cda70)(lVar35);
  if (lVar35 == 0) goto LAB_1808e9d03;
  UnityEngine_GameObject__SetActive(lVar35,1,0);
  pIVar29 = SmallFoodInfo__get_config(pSVar23,(MethodInfo *)0x0);
  if (pIVar29 == (ItemToolConfig_o *)0x0) goto LAB_1808e9d03;
  local_res8[0] = (pIVar29->fields).itemID;
  uVar24 = FUN_18011de60(int_TypeInfo,local_res8);
  pSVar22 = (System_String_o *)System_String__Concat(STR_tool__26dc698,uVar24,0);
  pSVar2 = (__this->fields).toolsItemlist;
  uVar36 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e9d03;
  if ((uint)(pSVar2->fields)._size <= uVar36) goto LAB_1808e9cfb;
  pFVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar36];
  if (pFVar7 == (FoodUIItem_o *)0x0) goto LAB_1808e9d03;
  pUVar9 = (pFVar7->fields).icon;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar17 = UnityEngine_Object__op_Inequality(pUVar9,0,0);
  if (cVar17 == '\0') goto LAB_1808e9baf;
  pSVar2 = (__this->fields).toolsItemlist;
  uVar36 = (__this->fields).curtotalItemCount;
  if (pSVar2 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e9d03;
  if ((uint)(pSVar2->fields)._size <= uVar36) goto LAB_1808e9cfb;
  pFVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar36];
  if (((pFVar7 == (FoodUIItem_o *)0x0) ||
      (pUVar9 = (pFVar7->fields).icon, pUVar9 == (UnityEngine_UI_Image_o *)0x0)) ||
     (pUVar10 = (pUVar9->fields).m_Sprite, pUVar10 == (UnityEngine_Sprite_o *)0x0))
  goto LAB_1808e9d03;
  pSVar30 = (System_String_o *)UnityEngine_Object__get_name(pUVar10,0);
  if (pSVar30 != pSVar22) {
    if (((pSVar30 != (System_String_o *)0x0) && (pSVar22 != (System_String_o *)0x0)) &&
       (iVar33 = (pSVar30->fields).m_stringLength, iVar33 == (pSVar22->fields).m_stringLength)) {
      puVar32 = &(pSVar30->fields).m_firstChar;
      puVar34 = &(pSVar22->fields).m_firstChar;
      for (; 0xb < iVar33; iVar33 = iVar33 + -0xc) {
        if (((*(longlong *)puVar32 != *(longlong *)puVar34) ||
            (*(longlong *)(puVar32 + 4) != *(longlong *)(puVar34 + 4))) ||
           (*(longlong *)(puVar32 + 8) != *(longlong *)(puVar34 + 8))) {
          bVar12 = false;
          goto LAB_1808e9ae8;
        }
        puVar32 = puVar32 + 0xc;
        puVar34 = puVar34 + 0xc;
      }
      if (0 < iVar33) {
        lVar35 = (longlong)puVar34 - (longlong)puVar32;
        do {
          if (*(int *)puVar32 != *(int *)((longlong)puVar32 + lVar35)) break;
          puVar32 = puVar32 + 2;
          iVar33 = iVar33 + -2;
        } while (0 < iVar33);
      }
      bVar12 = iVar33 < 1;
LAB_1808e9ae8:
      if (bVar12) goto LAB_1808e9baf;
    }
    pIVar31 = (Il2CppObject *)FUN_18011e230(FoodBag_<>c__DisplayClass12_2_TypeInfo);
    if (pIVar31 == (Il2CppObject *)0x0) goto LAB_1808e9d03;
    pIVar31[1].monitor = pvVar26;
    uVar36 = (__this->fields).curtotalItemCount;
    *(uint *)&pIVar31[1].klass = uVar36;
    pSVar2 = (__this->fields).toolsItemlist;
    if (pSVar2 == (System_Collections_Generic_List_FoodUIItem__o *)0x0) goto LAB_1808e9d03;
    if ((uint)(pSVar2->fields)._size <= uVar36) goto LAB_1808e9cfb;
    pFVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar36];
    if ((pFVar7 == (FoodUIItem_o *)0x0) ||
       (pUVar9 = (pFVar7->fields).icon, pUVar9 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1808e9d03;
    UnityEngine_Behaviour__set_enabled(pUVar9,0,0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1808e9d03;
    __this_00 = (pFVar4->fields).m_ResTools;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar16 = Method_FoodBag_<>c__DisplayClass12_2_<AddItem>b__2__;
    (action->fields).super.super.method_ptr = *Method_FoodBag_<>c__DisplayClass12_2_<AddItem>b__2__;
    (action->fields).super.super.method = (intptr_t)piVar16;
    (action->fields).super.super.m_target = pIVar31;
    if (__this_00 == (ResTools_o *)0x0) goto LAB_1808e9d03;
    ResTools__LoadSprite(__this_00,pSVar22,action,(MethodInfo *)0x0);
  }
LAB_1808e9baf:
  pSVar2 = (__this->fields).toolsItemlist;
  uVar36 = (__this->fields).curtotalItemCount;
  if (pSVar2 != (System_Collections_Generic_List_FoodUIItem__o *)0x0) {
    if ((uint)(pSVar2->fields)._size <= uVar36) {
LAB_1808e9cfb:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pFVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar36];
    if ((pFVar7 != (FoodUIItem_o *)0x0) &&
       (pUVar11 = (pFVar7->fields).go, pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar11,1,0);
      uVar36 = (__this->fields).curtotalItemCount;
      *(uint *)((longlong)pvVar26 + 0x10) = uVar36;
      pSVar2 = (__this->fields).toolsItemlist;
      if (pSVar2 != (System_Collections_Generic_List_FoodUIItem__o *)0x0) {
        if ((uint)(pSVar2->fields)._size <= uVar36) goto LAB_1808e9cfb;
        pFVar7 = ((pSVar2->fields)._items)->m_Items[(int)uVar36];
        if ((pFVar7 != (FoodUIItem_o *)0x0) &&
           (pUVar11 = (pFVar7->fields).go, pUVar11 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar28 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar28 == (code *)0x0) {
              uVar24 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar24,0);
            }
            DAT_1826cbf40 = pcVar28;
          }
          uVar24 = (*DAT_1826cbf40)(pUVar11);
          lVar35 = DG_Tweening_ShortcutExtensions__DOScale(uVar24,uVar14,uVar13,0);
          if ((lVar35 != 0) && (*(char *)(lVar35 + 0xe8) != '\0')) {
            *(undefined4 *)(lVar35 + 0xb4) = 0x1b;
            *(undefined8 *)(lVar35 + 0xb8) = 0;
          }
          lVar18 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
          puVar15 = Method_FoodBag_<>c__DisplayClass12_1_<AddItem>b__1__;
          *(undefined8 *)(lVar18 + 0x10) = *Method_FoodBag_<>c__DisplayClass12_1_<AddItem>b__1__;
          *(undefined8 **)(lVar18 + 0x28) = puVar15;
          *(void **)(lVar18 + 0x20) = pvVar26;
          if ((lVar35 != 0) && (*(char *)(lVar35 + 0xe8) != '\0')) {
            *(longlong *)(lVar35 + 0x80) = lVar18;
          }
          piVar1 = &(__this->fields).curtotalItemCount;
          *piVar1 = *piVar1 + 1;
          return;
        }
      }
    }
  }
LAB_1808e9d03:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FoodBag$$ShowPanel @ 1808e9db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodBag__ShowPanel(FoodBag_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_FoodUIItem__o *pSVar1;
  FoodUIItem_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  UnityEngine_UI_Toggle_o *pUVar5;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cb0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24014 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb0 = '\x01';
  }
  FoodBag__OnWillShowPanel(__this,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).toolsItemlist;
  if (pSVar1 != (System_Collections_Generic_List_FoodUIItem__o *)0x0) {
    if ((pSVar1->fields)._size == 0) goto LAB_1808e9f56;
    pFVar2 = ((pSVar1->fields)._items)->m_Items[0];
    if ((pFVar2 != (FoodUIItem_o *)0x0) &&
       (pUVar3 = (pFVar2->fields).go, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cc9b8 = pcVar8;
      }
      cVar7 = (*DAT_1826cc9b8)(pUVar3);
      if (cVar7 == '\0') {
        pUVar4 = (__this->fields).title;
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                    (pUVar4,STR__270fd88,(pUVar4->klass->vtable)._75_set_text.method);
          pUVar4 = (__this->fields).desc;
          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808e9ed2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                      (pUVar4,STR__270fd88,(pUVar4->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
      else {
        pSVar1 = (__this->fields).toolsItemlist;
        if (pSVar1 != (System_Collections_Generic_List_FoodUIItem__o *)0x0) {
          if ((pSVar1->fields)._size == 0) {
LAB_1808e9f56:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pFVar2 = ((pSVar1->fields)._items)->m_Items[0];
          if ((pFVar2 != (FoodUIItem_o *)0x0) &&
             (pUVar5 = (pFVar2->fields).to, pUVar5 != (UnityEngine_UI_Toggle_o *)0x0)) {
            UnityEngine_UI_Toggle__Set(pUVar5,1,1,0);
            pSVar1 = (__this->fields).toolsItemlist;
            if (pSVar1 != (System_Collections_Generic_List_FoodUIItem__o *)0x0) {
              if ((pSVar1->fields)._size == 0) goto LAB_1808e9f56;
              pFVar2 = ((pSVar1->fields)._items)->m_Items[0];
              if (((pFVar2 != (FoodUIItem_o *)0x0) &&
                  (pUVar5 = (pFVar2->fields).to, pUVar5 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                 (pUVar6 = (pUVar5->fields).onValueChanged,
                 pUVar6 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                UnityEngine_Events_UnityEvent<bool>__Invoke
                          (pUVar6,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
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


// ==== FoodBag$$SetToggleValue @ 1808e9f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodBag__SetToggleValue(FoodBag_o *__this,FoodUIItem_o *item,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  ItemToolConfig_o *pIVar2;
  LanguageTools_o *pLVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  
  if (DAT_1826c4c8a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24008 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2400c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c8a = '\x01';
  }
  pUVar1 = (__this->fields).title;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (((item != (FoodUIItem_o *)0x0) &&
      (pIVar2 = (item->fields).config, pIVar2 != (ItemToolConfig_o *)0x0)) &&
     (pSVar6 = (pIVar2->fields).itemName, pSVar4 != (System_Object_array *)0x0)) {
    if (pSVar6 != (System_String_o *)0x0) {
      lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class);
      if (lVar5 == 0) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
    }
    if ((int)pSVar4->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pSVar4->m_Items[0] = (Il2CppObject *)pSVar6;
    if (pLVar3 != (LanguageTools_o *)0x0) {
      pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar6);
        pUVar1 = (__this->fields).desc;
        pLVar3 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pIVar2 = (item->fields).config;
        if ((pIVar2 != (ItemToolConfig_o *)0x0) &&
           (pSVar6 = (pIVar2->fields).itemInfo, pSVar4 != (System_Object_array *)0x0)) {
          if (pSVar6 != (System_String_o *)0x0) {
            lVar5 = FUN_18011e180(pSVar6,(((pSVar4->obj).klass)->_1).element_class);
            if (lVar5 == 0) {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
          }
          if ((int)pSVar4->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pSVar4->m_Items[0] = (Il2CppObject *)pSVar6;
          if (pLVar3 != (LanguageTools_o *)0x0) {
            pSVar6 = LanguageTools__GetLanguage(pLVar3,pSVar4,(MethodInfo *)0x0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,pSVar6,(pUVar1->klass->vtable)._75_set_text.method);
              (__this->fields).curselectItem = item;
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


// ==== FoodBag$$.ctor @ 1808ea1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FoodBag___ctor(FoodBag_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_FoodUIItem__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cdf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24018 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2401c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cdf = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_FoodUIItem__o *)
           FUN_18011e230(System_Collections_Generic_List<FoodUIItem>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<FoodUIItem>__ctor__);
  (__this->fields).toolsItemlist = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


