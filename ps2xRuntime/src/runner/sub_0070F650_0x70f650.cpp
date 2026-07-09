#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0070F650
// Address: 0x70f650 - 0x70f728
void sub_0070F650_0x70f650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070F650_0x70f650");
#endif

    switch (ctx->pc) {
        case 0x70f674u: goto label_70f674;
        case 0x70f680u: goto label_70f680;
        case 0x70f68cu: goto label_70f68c;
        case 0x70f698u: goto label_70f698;
        case 0x70f6a4u: goto label_70f6a4;
        case 0x70f6b0u: goto label_70f6b0;
        case 0x70f6bcu: goto label_70f6bc;
        case 0x70f6c8u: goto label_70f6c8;
        case 0x70f6d4u: goto label_70f6d4;
        case 0x70f6e0u: goto label_70f6e0;
        case 0x70f6ecu: goto label_70f6ec;
        case 0x70f6f8u: goto label_70f6f8;
        case 0x70f71cu: goto label_70f71c;
        default: break;
    }

    ctx->pc = 0x70f650u;

label_70f650:
    // 0x70f650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70f650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70f654: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x70f654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x70f658: 0x14a20027  bne         $a1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x70F658u;
    {
        const bool branch_taken_0x70f658 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x70F65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F658u;
        // 0x70f65c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f658) {
            ctx->pc = 0x70F6F8u;
            goto label_70f6f8;
        }
    }
    ctx->pc = 0x70F660u;
    // 0x70f660: 0x10800026  beqz        $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x70F660u;
    {
        const bool branch_taken_0x70f660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x70F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F660u;
        // 0x70f664: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70f660) {
            ctx->pc = 0x70F6FCu;
            goto label_70f6fc;
        }
    }
    ctx->pc = 0x70F668u;
    // 0x70f668: 0x278453f8  addiu       $a0, $gp, 0x53F8
    ctx->pc = 0x70f668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 21496));
    // 0x70f66c: 0xc1e24de  jal         func_789378
    ctx->pc = 0x70F66Cu;
    SET_GPR_U32(ctx, 31, 0x70F674u);
    ctx->pc = 0x789378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789378u, 0x70F66Cu, 0x70F674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F674u;
label_70f674:
    // 0x70f674: 0x27845400  addiu       $a0, $gp, 0x5400
    ctx->pc = 0x70f674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 21504));
    // 0x70f678: 0xc1e24de  jal         func_789378
    ctx->pc = 0x70F678u;
    SET_GPR_U32(ctx, 31, 0x70F680u);
    ctx->pc = 0x789378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789378u, 0x70F678u, 0x70F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F680u;
label_70f680:
    // 0x70f680: 0x27845408  addiu       $a0, $gp, 0x5408
    ctx->pc = 0x70f680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 21512));
    // 0x70f684: 0xc1e24de  jal         func_789378
    ctx->pc = 0x70F684u;
    SET_GPR_U32(ctx, 31, 0x70F68Cu);
    ctx->pc = 0x789378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789378u, 0x70F684u, 0x70F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F68Cu;
label_70f68c:
    // 0x70f68c: 0x27845410  addiu       $a0, $gp, 0x5410
    ctx->pc = 0x70f68cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 21520));
    // 0x70f690: 0xc1e24de  jal         func_789378
    ctx->pc = 0x70F690u;
    SET_GPR_U32(ctx, 31, 0x70F698u);
    ctx->pc = 0x789378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789378u, 0x70F690u, 0x70F698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F698u;
label_70f698:
    // 0x70f698: 0x27845418  addiu       $a0, $gp, 0x5418
    ctx->pc = 0x70f698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 21528));
    // 0x70f69c: 0xc1e2548  jal         func_789520
    ctx->pc = 0x70F69Cu;
    SET_GPR_U32(ctx, 31, 0x70F6A4u);
    ctx->pc = 0x789520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789520u, 0x70F69Cu, 0x70F6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F6A4u;
label_70f6a4:
    // 0x70f6a4: 0x27845420  addiu       $a0, $gp, 0x5420
    ctx->pc = 0x70f6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 21536));
    // 0x70f6a8: 0xc1e2548  jal         func_789520
    ctx->pc = 0x70F6A8u;
    SET_GPR_U32(ctx, 31, 0x70F6B0u);
    ctx->pc = 0x789520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789520u, 0x70F6A8u, 0x70F6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F6B0u;
label_70f6b0:
    // 0x70f6b0: 0x27845428  addiu       $a0, $gp, 0x5428
    ctx->pc = 0x70f6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 21544));
    // 0x70f6b4: 0xc1e2548  jal         func_789520
    ctx->pc = 0x70F6B4u;
    SET_GPR_U32(ctx, 31, 0x70F6BCu);
    ctx->pc = 0x789520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789520u, 0x70F6B4u, 0x70F6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F6BCu;
label_70f6bc:
    // 0x70f6bc: 0x27845430  addiu       $a0, $gp, 0x5430
    ctx->pc = 0x70f6bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 21552));
    // 0x70f6c0: 0xc1e2548  jal         func_789520
    ctx->pc = 0x70F6C0u;
    SET_GPR_U32(ctx, 31, 0x70F6C8u);
    ctx->pc = 0x789520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789520u, 0x70F6C0u, 0x70F6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F6C8u;
label_70f6c8:
    // 0x70f6c8: 0x27845438  addiu       $a0, $gp, 0x5438
    ctx->pc = 0x70f6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 21560));
    // 0x70f6cc: 0xc1e2548  jal         func_789520
    ctx->pc = 0x70F6CCu;
    SET_GPR_U32(ctx, 31, 0x70F6D4u);
    ctx->pc = 0x789520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789520u, 0x70F6CCu, 0x70F6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F6D4u;
label_70f6d4:
    // 0x70f6d4: 0x27845440  addiu       $a0, $gp, 0x5440
    ctx->pc = 0x70f6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 21568));
    // 0x70f6d8: 0xc1e2548  jal         func_789520
    ctx->pc = 0x70F6D8u;
    SET_GPR_U32(ctx, 31, 0x70F6E0u);
    ctx->pc = 0x789520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789520u, 0x70F6D8u, 0x70F6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F6E0u;
label_70f6e0:
    // 0x70f6e0: 0x27845448  addiu       $a0, $gp, 0x5448
    ctx->pc = 0x70f6e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 21576));
    // 0x70f6e4: 0xc1e2548  jal         func_789520
    ctx->pc = 0x70F6E4u;
    SET_GPR_U32(ctx, 31, 0x70F6ECu);
    ctx->pc = 0x789520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789520u, 0x70F6E4u, 0x70F6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F6ECu;
label_70f6ec:
    // 0x70f6ec: 0x27845450  addiu       $a0, $gp, 0x5450
    ctx->pc = 0x70f6ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 21584));
    // 0x70f6f0: 0xc1e2548  jal         func_789520
    ctx->pc = 0x70F6F0u;
    SET_GPR_U32(ctx, 31, 0x70F6F8u);
    ctx->pc = 0x789520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789520u, 0x70F6F0u, 0x70F6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70F6F8u;
label_70f6f8:
    // 0x70f6f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70f6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_70f6fc:
    // 0x70f6fc: 0x3e00008  jr          $ra
    ctx->pc = 0x70F6FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F6FCu;
        // 0x70f700: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F6FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F704u;
    // 0x70f704: 0x0  nop
    ctx->pc = 0x70f704u;
    // NOP
    // 0x70f708: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70f708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70f70c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70f70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70f710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70f710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70f714: 0xc1c3d94  jal         func_70F650
    ctx->pc = 0x70F714u;
    SET_GPR_U32(ctx, 31, 0x70F71Cu);
    ctx->pc = 0x70F718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70F714u;
    // 0x70f718: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F650u;
    goto label_70f650;
    ctx->pc = 0x70F71Cu;
label_70f71c:
    // 0x70f71c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70f71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70f720: 0x3e00008  jr          $ra
    ctx->pc = 0x70F720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70F720u;
        // 0x70f724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70F720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70F728u;
}
