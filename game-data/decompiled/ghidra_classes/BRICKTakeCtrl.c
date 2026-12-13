// ==== BRICKTakeCtrl$$Start @ 180a5fb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKTakeCtrl__Start(BRICKTakeCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Collider_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5631 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5631 = '\x01';
  }
  pUVar1 = (UnityEngine_Collider_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Collider>__);
  (__this->fields).Colliders = pUVar1;
  return;
}


// ==== BRICKTakeCtrl$$Init @ 180a5fb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BRICKTakeCtrl__Init(BRICKTakeCtrl_o *__this,MethodInfo *method)

{
  uint uVar1;
  BrickGameManager_o *pBVar2;
  RZBrickUIPanel_o *pRVar3;
  BIKUIFollow_array *pBVar4;
  code *pcVar5;
  UnityEngine_Transform_o *_target;
  undefined8 uVar6;
  
  if (DAT_1826c5660 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb1a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5660 = '\x01';
  }
  pBVar2 = BrickGameManager_TypeInfo->static_fields->SP;
  if (pBVar2 != (BrickGameManager_o *)0x0) {
    pRVar3 = (pBVar2->fields).UIPanel;
    uVar1 = (__this->fields).brickState;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    _target = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
    if ((pRVar3 != (RZBrickUIPanel_o *)0x0) &&
       (pBVar4 = (pRVar3->fields).BIKSFollows, pBVar4 != (BIKUIFollow_array *)0x0)) {
      if ((uint)pBVar4->max_length <= uVar1) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (pBVar4->m_Items[(int)uVar1] != (BIKUIFollow_o *)0x0) {
        BIKUIFollow__Init(pBVar4->m_Items[(int)uVar1],_target,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


