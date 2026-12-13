// ==== UICamera$$Awake @ 180990d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera__Awake(UICamera_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5094 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x541f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x541fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5094 = '\x01';
  }
  UICamera_TypeInfo->static_fields->instance = __this;
  CCamera__Awake((CCamera_o *)__this,(MethodInfo *)0x0);
  UICamera__UpdateScreen(__this,(MethodInfo *)0x0);
  return;
}


// ==== UICamera$$UpdateScreen @ 180990dc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UICamera__UpdateScreen(UICamera_o *__this,MethodInfo *method)

{
  float fVar1;
  UICamera_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  longlong local_res18 [2];
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c5117 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54200 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x54204 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5117 = '\x01';
  }
  pUVar2 = UICamera_TypeInfo->static_fields->instance;
  if (pUVar2 != (UICamera_o *)0x0) {
    fVar1 = (pUVar2->fields).super.virtualHeight;
    fVar8 = ((pUVar2->fields).super.virtualWidth - DAT_182366684) / _DAT_1823667e8;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar7 = (fVar1 - _DAT_182366784) / _DAT_182366830;
    if (fVar8 <= fVar7) {
      fVar7 = fVar8;
    }
    pUVar3 = (__this->fields).screenTransform;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      local_58 = CONCAT44(fVar7,fVar7);
      local_50 = local_50 & 0xffffffff00000000;
      if (DAT_1826cae70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cae70 = pcVar4;
      }
      (*DAT_1826cae70)(pUVar3,&local_58);
      pUVar3 = (__this->fields).botPanel;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        local_res18[0] = (ulonglong)(uint)((fVar1 - fVar7 * _DAT_182366830) * DAT_182365e44) << 0x20
        ;
        if (lVar5 != 0) {
          if (DAT_1826ced28 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ced28 = pcVar4;
          }
          (*DAT_1826ced28)(lVar5,local_res18);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


