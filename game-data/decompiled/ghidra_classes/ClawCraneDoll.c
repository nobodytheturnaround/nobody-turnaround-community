// ==== ClawCraneDoll$$SetRigidbody @ 1806b65e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneDoll__SetRigidbody(ClawCraneDoll_o *__this,bool isKinematic,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Rigidbody_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4113 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x11368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1136c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4113 = '\x01';
  }
  pUVar4 = (__this->fields).rigid;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar4,0,0);
  if (cVar1 != '\0') {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 == 0) goto LAB_1806b67a9;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cac48 = pcVar2;
    }
    lVar3 = (*DAT_1826cac48)(lVar3,0);
    if (lVar3 == 0) goto LAB_1806b67a9;
    pUVar4 = (UnityEngine_Rigidbody_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar3,Method_UnityEngine_Component_GetComponent<Rigidbody>__);
    (__this->fields).rigid = pUVar4;
  }
  pUVar4 = (__this->fields).rigid;
  if (pUVar4 != (UnityEngine_Rigidbody_o *)0x0) {
    if (DAT_1826d2f68 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Rigidbody::set_isKinematic(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Rigidbody::set_isKinematic(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d2f68 = pcVar2;
    }
    (*DAT_1826d2f68)(pUVar4,isKinematic);
    pUVar4 = (__this->fields).rigid;
    if (pUVar4 != (UnityEngine_Rigidbody_o *)0x0) {
      if (DAT_1826d3228 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Rigidbody::set_useGravity(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Rigidbody::set_useGravity(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d3228 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x0001806b678f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d3228)(pUVar4,!isKinematic);
      return;
    }
  }
LAB_1806b67a9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


