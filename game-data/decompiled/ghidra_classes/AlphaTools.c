// ==== AlphaTools$$Awake @ 18055b430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaTools__Awake(AlphaTools_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  UnityEngine_UI_MaskableGraphic_o *pUVar3;
  undefined8 *puVar4;
  undefined4 extraout_XMM0_Da;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3812 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3812 = '\x01';
  }
  pUVar3 = (UnityEngine_UI_MaskableGraphic_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<MaskableGraphic>__);
  (__this->fields).graphic = pUVar3;
  if (pUVar3 == (UnityEngine_UI_MaskableGraphic_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(extraout_XMM0_Da,0);
  }
  puVar4 = (undefined8 *)
           (*(pUVar3->klass->vtable)._22_get_color.methodPtr)
                     (&local_28,pUVar3,(pUVar3->klass->vtable)._22_get_color.method);
  uVar1 = *puVar4;
  uVar2 = puVar4[1];
  (__this->fields).originColor.fields.r = (float)(int)uVar1;
  (__this->fields).originColor.fields.g = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).originColor.fields.b = (float)(int)uVar2;
  (__this->fields).originColor.fields.a = (float)(int)((ulonglong)uVar2 >> 0x20);
  return;
}


// ==== AlphaTools$$OnEnable @ 18055b4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaTools__OnEnable(AlphaTools_o *__this,MethodInfo *method)

{
  UnityEngine_UI_MaskableGraphic_o *pUVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  DG_Tweening_Tween_o *pDVar11;
  DG_Tweening_TweenCallback_o *pDVar12;
  DG_Tweening_TweenCallback_o *pDVar13;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  pDVar13 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826c37e0 == '\0') {
    local_28 = ZEXT816(0);
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14c4 + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37e0 = '\x01';
  }
  pDVar11 = (__this->fields).tween;
  if ((pDVar11 != (DG_Tweening_Tween_o *)0x0) &&
     ((pDVar11->fields)._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar11,0,0);
  }
  pUVar1 = (__this->fields).graphic;
  uVar3 = (__this->fields).originColor.fields.r;
  uVar4 = (__this->fields).originColor.fields.g;
  uVar5 = (__this->fields).originColor.fields.b;
  auVar2._8_4_ = uVar5;
  auVar2._4_4_ = uVar4;
  auVar2._0_4_ = uVar3;
  if (pUVar1 != (UnityEngine_UI_MaskableGraphic_o *)0x0) {
    auVar2._12_4_ = 0;
    local_28 = auVar2;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
              (pUVar1,local_28,(pUVar1->klass->vtable)._23_set_color.method);
    uVar6 = (__this->fields).originColor.fields.r;
    uVar7 = (__this->fields).originColor.fields.g;
    uVar8 = (__this->fields).originColor.fields.b;
    local_28._8_4_ = uVar8;
    local_28._4_4_ = uVar7;
    local_28._0_4_ = uVar6;
    local_28._12_4_ = DAT_182365f50;
    lVar10 = DG_Tweening_DOTweenModuleUI__DOColor
                       ((__this->fields).graphic,local_28,(__this->fields).time1,0);
    if ((lVar10 != 0) && (*(char *)(lVar10 + 0xe8) != '\0')) {
      *(undefined4 *)(lVar10 + 0xb4) = 1;
      *(undefined8 *)(lVar10 + 0xb8) = 0;
    }
    pDVar11 = (DG_Tweening_Tween_o *)
              DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                        (lVar10,(__this->fields).delaytime,
                         Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                        );
    if (((pDVar11 == (DG_Tweening_Tween_o *)0x0) ||
        ((pDVar11->fields)._active_k__BackingField == false)) ||
       ((pDVar11->fields).creationLocked != false)) {
      (__this->fields).tween = pDVar11;
      if (pDVar11 == (DG_Tweening_Tween_o *)0x0) goto LAB_18055b6ef;
    }
    else {
      (pDVar11->fields).autoKill = true;
      (__this->fields).tween = pDVar11;
    }
    (pDVar11->fields).onComplete = (DG_Tweening_TweenCallback_o *)0x0;
    pDVar11 = (__this->fields).tween;
    if (pDVar11 != (DG_Tweening_Tween_o *)0x0) {
      pDVar12 = (pDVar11->fields).onComplete;
      lVar10 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
      puVar9 = Method_AlphaTools_<OnEnable>b__8_0__;
      *(undefined8 *)(lVar10 + 0x10) = *Method_AlphaTools_<OnEnable>b__8_0__;
      *(undefined8 **)(lVar10 + 0x28) = puVar9;
      *(AlphaTools_o **)(lVar10 + 0x20) = __this;
      pDVar12 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar12,lVar10,0);
      if (pDVar12 != (DG_Tweening_TweenCallback_o *)0x0) {
        if (pDVar12->klass == DG_Tweening_TweenCallback_TypeInfo) {
          pDVar13 = pDVar12;
        }
        if (pDVar13 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pDVar12);
        }
      }
      (pDVar11->fields).onComplete = pDVar13;
      return;
    }
  }
LAB_18055b6ef:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AlphaTools$$<OnEnable>b__8_0 @ 18055b700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlphaTools__<OnEnable>b__8_0(AlphaTools_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c37ff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37ff = '\x01';
  }
  local_28._0_4_ = (__this->fields).originColor.fields.r;
  local_28._4_4_ = (__this->fields).originColor.fields.g;
  local_20 = (ulonglong)(uint)(__this->fields).originColor.fields.b;
  lVar1 = DG_Tweening_DOTweenModuleUI__DOColor
                    ((__this->fields).graphic,&local_28,(__this->fields).time3,0);
  if ((lVar1 != 0) && (*(char *)(lVar1 + 0xe8) != '\0')) {
    *(undefined4 *)(lVar1 + 0xb4) = 1;
    *(undefined8 *)(lVar1 + 0xb8) = 0;
  }
  lVar1 = DG_Tweening_TweenSettingsExtensions__SetDelay<object>
                    (lVar1,(__this->fields).time2,
                     Method_DG_Tweening_TweenSettingsExtensions_SetDelay<TweenerCore<Color,_Color,_ColorOptions>>__
                    );
  if (((lVar1 != 0) && (*(char *)(lVar1 + 0xe8) != '\0')) && (*(char *)(lVar1 + 0x100) == '\0')) {
    *(undefined1 *)(lVar1 + 0x9c) = 1;
  }
  return;
}


