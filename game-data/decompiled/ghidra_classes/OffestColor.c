// ==== OffestColor$$Awake @ 18090e840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OffestColor__Awake(OffestColor_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e37 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x374a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x374ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e37 = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  (__this->fields).im = pUVar1;
  return;
}


// ==== OffestColor$$OnEnable @ 18090e8c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OffestColor__OnEnable(OffestColor_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  pUVar1 = (__this->fields).im;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = _DAT_182367630;
  uStack_14 = _UNK_182367634;
  uStack_10 = _UNK_182367638;
  uStack_c = _UNK_18236763c;
  (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
            (pUVar1,&local_18,(pUVar1->klass->vtable)._23_set_color.method);
  return;
}


// ==== OffestColor$$Update @ 18090e900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OffestColor__Update(OffestColor_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c4e17 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x374b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x374b4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e17 = '\x01';
  }
  pUVar1 = (__this->fields).linkTransform;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar1);
    if (lVar4 != 0) {
      local_48 = 0;
      uStack_40 = uStack_40 & 0xffffffff00000000;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb250 = pcVar3;
      }
      (*DAT_1826cb250)(lVar4,&local_48);
      if (DAT_182366aec < local_48._4_4_) {
        fVar6 = local_48._4_4_ + DAT_1823666f8;
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar6 = fVar6 / _DAT_18236682c;
        if (fVar6 < 0.0) {
          fVar6 = 0.0;
        }
        else if (DAT_182365f50 < fVar6) {
          fVar6 = DAT_182365f50;
        }
        fVar6 = DAT_182365f50 - fVar6;
        pUVar2 = (__this->fields).im;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18090eb01;
        lVar4 = (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                          (&local_48,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
        if (fVar6 != *(float *)(lVar4 + 0xc)) {
          pUVar2 = (__this->fields).im;
          if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18090eb01;
          local_48 = 0x3f8000003f800000;
          uStack_40 = CONCAT44(fVar6,0x3f800000);
          (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                    (pUVar2,&local_48,(pUVar2->klass->vtable)._23_set_color.method);
        }
      }
      return;
    }
  }
LAB_18090eb01:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


