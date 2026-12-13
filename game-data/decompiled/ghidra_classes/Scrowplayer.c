// ==== Scrowplayer$$OnDrag @ 181d15440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Scrowplayer__OnDrag(Scrowplayer_o *__this,
                        UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [16];
  undefined8 local_18;
  undefined8 uStack_10;
  
  pUVar1 = (__this->fields).target;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    pUVar1 = (__this->fields).target;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar1);
      if (lVar4 != 0) {
        local_18 = 0;
        uStack_10 = 0;
        if (DAT_1826cadb0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cadb0 = pcVar2;
        }
        (*DAT_1826cadb0)(lVar4,&local_18);
        local_38 = local_18;
        uStack_30 = (undefined4)uStack_10;
        uStack_2c = uStack_10._4_4_;
        puVar5 = (undefined8 *)FUN_181726830(local_28,&local_38);
        uVar6 = *puVar5;
        uStack_30 = *(undefined4 *)(puVar5 + 1);
        local_38 = uVar6;
        if ((eventData != (UnityEngine_EventSystems_PointerEventData_o *)0x0) &&
           (local_38._4_4_ = (float)((ulonglong)uVar6 >> 0x20),
           fVar7 = local_38._4_4_ - (eventData->fields)._delta_k__BackingField.fields.x, lVar3 != 0)
           ) {
          local_38 = (ulonglong)(uint)fVar7 << 0x20;
          uStack_30 = 0;
          UnityEngine_Transform__set_localEulerAngles(lVar3,&local_38,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


