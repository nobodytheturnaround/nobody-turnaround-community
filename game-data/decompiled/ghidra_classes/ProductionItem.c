// ==== ProductionItem$$Start @ 1806afa10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProductionItem__Start(ProductionItem_o *__this,MethodInfo *method)

{
  UnityEngine_UI_MaskableGraphic_o *pUVar1;
  UnityEngine_UI_MaskableGraphic_o *pUVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  UnityEngine_UI_MaskableGraphic_array *pUVar8;
  uint uVar9;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [16];
  undefined1 local_38 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c4069 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a694 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4069 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(__this,0,0);
  if (((cVar4 != '\0') ||
      (pUVar8 = (__this->fields).graphicArray, pUVar8 == (UnityEngine_UI_MaskableGraphic_array *)0x0
      )) || (pUVar8->max_length == 0)) {
    return;
  }
  do {
    if ((int)pUVar8->max_length <= (int)uVar9) {
      return;
    }
    if (pUVar8 == (UnityEngine_UI_MaskableGraphic_array *)0x0) break;
    if ((uint)pUVar8->max_length <= uVar9) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pUVar1 = pUVar8->m_Items[(int)uVar9];
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(pUVar1,0,0);
    if (cVar4 == '\0') {
      pUVar8 = (__this->fields).graphicArray;
      if (pUVar8 == (UnityEngine_UI_MaskableGraphic_array *)0x0) break;
      if ((uint)pUVar8->max_length <= uVar9) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pUVar1 = pUVar8->m_Items[(int)uVar9];
      if (pUVar1 == (UnityEngine_UI_MaskableGraphic_o *)0x0) break;
      puVar5 = (undefined4 *)
               (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                         (local_48,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
      uVar3 = *puVar5;
      pUVar8 = (__this->fields).graphicArray;
      if (pUVar8 == (UnityEngine_UI_MaskableGraphic_array *)0x0) break;
      if ((uint)pUVar8->max_length <= uVar9) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pUVar2 = pUVar8->m_Items[(int)uVar9];
      if (pUVar2 == (UnityEngine_UI_MaskableGraphic_o *)0x0) break;
      puVar5 = (undefined4 *)
               (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                         (local_38,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
      local_58 = *puVar5;
      uStack_54 = puVar5[1];
      uStack_50 = puVar5[2];
      uStack_4c = puVar5[3];
      pUVar8 = (__this->fields).graphicArray;
      if (pUVar8 == (UnityEngine_UI_MaskableGraphic_array *)0x0) break;
      if ((uint)pUVar8->max_length <= uVar9) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pUVar2 = pUVar8->m_Items[(int)uVar9];
      if (pUVar2 == (UnityEngine_UI_MaskableGraphic_o *)0x0) break;
      lVar6 = (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                        (&local_28,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
      uStack_50 = *(undefined4 *)(lVar6 + 8);
      uStack_4c = 0;
      local_58 = uVar3;
      (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                (pUVar1,&local_58,(pUVar1->klass->vtable)._23_set_color.method,uStack_50,uVar3,
                 uStack_50);
    }
    uVar9 = uVar9 + 1;
    pUVar8 = (__this->fields).graphicArray;
  } while (pUVar8 != (UnityEngine_UI_MaskableGraphic_array *)0x0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ProductionItem$$EnableAnim @ 1806afcc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProductionItem__EnableAnim(ProductionItem_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  UnityEngine_UI_MaskableGraphic_array *pUVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c402b == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a68c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c402b = '\x01';
  }
  pUVar4 = (__this->fields).graphicArray;
  if (pUVar4 == (UnityEngine_UI_MaskableGraphic_array *)0x0) {
    return;
  }
  (__this->fields).isStart = true;
  uVar2 = DAT_1823663b4;
  uVar1 = DAT_182365f50;
  uVar11 = 0;
  do {
    if ((int)pUVar4->max_length <= (int)uVar11) {
      return;
    }
    lVar5 = FUN_18011e230(ProductionItem_<>c__DisplayClass4_0_TypeInfo);
    if (lVar5 == 0) break;
    *(ProductionItem_o **)(lVar5 + 0x18) = __this;
    *(uint *)(lVar5 + 0x10) = uVar11;
    pUVar4 = (__this->fields).graphicArray;
    if (pUVar4 == (UnityEngine_UI_MaskableGraphic_array *)0x0) break;
    if ((uint)pUVar4->max_length <= uVar11) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    lVar6 = DG_Tweening_DOTweenModuleUI__DOFade(pUVar4->m_Items[(int)uVar11],uVar1,uVar2,0);
    if ((lVar6 == 0) || (*(char *)(lVar6 + 0xe8) == '\0')) {
      if (lVar6 == 0) break;
    }
    else {
      *(undefined4 *)(lVar6 + 0xb4) = 1;
      *(undefined8 *)(lVar6 + 0xb8) = 0;
    }
    if ((*(char *)(lVar6 + 0xe8) != '\0') && (*(char *)(lVar6 + 0x100) == '\0')) {
      *(undefined1 *)(lVar6 + 0x9c) = 1;
    }
    uVar10 = *(undefined8 *)(lVar6 + 0x80);
    lVar7 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar3 = Method_ProductionItem_<>c__DisplayClass4_0_<EnableAnim>b__0__;
    *(undefined8 *)(lVar7 + 0x10) = *Method_ProductionItem_<>c__DisplayClass4_0_<EnableAnim>b__0__;
    *(undefined8 **)(lVar7 + 0x28) = puVar3;
    *(longlong *)(lVar7 + 0x20) = lVar5;
    plVar8 = (longlong *)System_Delegate__Combine(uVar10,lVar7,0);
    plVar9 = (longlong *)0x0;
    if (plVar8 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar8 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar9 = plVar8;
      }
      if (plVar9 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    *(longlong **)(lVar6 + 0x80) = plVar9;
    uVar11 = uVar11 + 1;
    pUVar4 = (__this->fields).graphicArray;
  } while (pUVar4 != (UnityEngine_UI_MaskableGraphic_array *)0x0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ProductionItem$$OnDisable @ 1806afeb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProductionItem__OnDisable(ProductionItem_o *__this,MethodInfo *method)

{
  (__this->fields).isStart = false;
  return;
}


// ==== ProductionItem$$.ctor @ 1806afec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProductionItem___ctor(ProductionItem_o *__this,MethodInfo *method)

{
  (__this->fields).isXiaoShi = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ProductionItem.<>c__DisplayClass4_0$$<EnableAnim>b__0 @ 1806afed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ProductionItem_<>c__DisplayClass4_0__<EnableAnim>b__0
               (ProductionItem___c__DisplayClass4_0_o *__this,MethodInfo *method)

{
  uint uVar1;
  ProductionItem_o *pPVar2;
  UnityEngine_UI_MaskableGraphic_array *pUVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c409e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52794 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c409e = '\x01';
  }
  pPVar2 = (__this->fields).__4__this;
  if (pPVar2 == (ProductionItem_o *)0x0) {
LAB_1806affe9:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pPVar2->fields).isXiaoShi != false) {
    pUVar3 = (pPVar2->fields).graphicArray;
    if (pUVar3 == (UnityEngine_UI_MaskableGraphic_array *)0x0) goto LAB_1806affe9;
    uVar1 = (__this->fields).index;
    if ((uint)pUVar3->max_length <= uVar1) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    lVar4 = DG_Tweening_DOTweenModuleUI__DOFade(pUVar3->m_Items[(int)uVar1],0,DAT_182366168,0);
    if ((lVar4 != 0) && (*(char *)(lVar4 + 0xe8) != '\0')) {
      *(undefined4 *)(lVar4 + 0xb4) = 1;
      *(undefined8 *)(lVar4 + 0xb8) = 0;
    }
    lVar4 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                      (lVar4,DAT_182366380,
                       Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                      );
    if (((lVar4 != 0) && (*(char *)(lVar4 + 0xe8) != '\0')) && (*(char *)(lVar4 + 0x100) == '\0')) {
      *(undefined1 *)(lVar4 + 0x9c) = 1;
    }
  }
  return;
}


