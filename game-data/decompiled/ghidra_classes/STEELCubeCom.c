// ==== STEELCubeCom$$GetTrigger @ 180945350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool STEELCubeCom__GetTrigger(STEELCubeCom_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  undefined1 uVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  if (DAT_1826c4f67 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40920 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40924 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f67 = '\x01';
  }
  lVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<BoxCollider>__);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  if (DAT_1826d2ff8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)")
    ;
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d2ff8 = pcVar3;
  }
  (*DAT_1826d2ff8)(lVar2,&local_38);
  local_20 = local_38;
  uStack_18 = uStack_30;
  local_10 = local_28;
  local_48._0_4_ = (pos->fields).x;
  local_48._4_4_ = (pos->fields).y;
  local_40 = (pos->fields).z;
  if (DAT_1826ce558 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0(
                                  "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                  );
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240(
                           "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ce558 = pcVar3;
  }
  uVar1 = (*DAT_1826ce558)(&local_20,&local_48);
  return (bool)uVar1;
}


