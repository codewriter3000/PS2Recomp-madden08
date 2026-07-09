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

// Function: sub_00289228
// Address: 0x289228 - 0x289290
void sub_00289228_0x289228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289228_0x289228");
#endif

    switch (ctx->pc) {
        case 0x289244u: goto label_289244;
        case 0x289254u: goto label_289254;
        case 0x28925cu: goto label_28925c;
        case 0x289268u: goto label_289268;
        case 0x289278u: goto label_289278;
        case 0x289280u: goto label_289280;
        default: break;
    }

    ctx->pc = 0x289228u;

    // 0x289228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x289228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28922c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28922cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289230: 0x1482000f  bne         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x289230u;
    {
        const bool branch_taken_0x289230 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x289234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289230u;
        // 0x289234: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289230) {
            ctx->pc = 0x289270u;
            goto label_289270;
        }
    }
    ctx->pc = 0x289238u;
    // 0x289238: 0x3c045052  lui         $a0, 0x5052
    ctx->pc = 0x289238u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20562 << 16));
    // 0x28923c: 0xc066ebe  jal         func_19BAF8
    ctx->pc = 0x28923Cu;
    SET_GPR_U32(ctx, 31, 0x289244u);
    ctx->pc = 0x289240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28923Cu;
    // 0x289240: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BAF8u, 0x28923Cu, 0x289244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289244u;
label_289244:
    // 0x289244: 0x3c045052  lui         $a0, 0x5052
    ctx->pc = 0x289244u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20562 << 16));
    // 0x289248: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x289248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28924c: 0xc066da2  jal         func_19B688
    ctx->pc = 0x28924Cu;
    SET_GPR_U32(ctx, 31, 0x289254u);
    ctx->pc = 0x289250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28924Cu;
    // 0x289250: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B688u, 0x28924Cu, 0x289254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289254u;
label_289254:
    // 0x289254: 0xc08fff2  jal         func_23FFC8
    ctx->pc = 0x289254u;
    SET_GPR_U32(ctx, 31, 0x28925Cu);
    ctx->pc = 0x23FFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FFC8u, 0x289254u, 0x28925Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28925Cu;
label_28925c:
    // 0x28925c: 0x3c045052  lui         $a0, 0x5052
    ctx->pc = 0x28925cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20562 << 16));
    // 0x289260: 0xc066f2c  jal         func_19BCB0
    ctx->pc = 0x289260u;
    SET_GPR_U32(ctx, 31, 0x289268u);
    ctx->pc = 0x289264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289260u;
    // 0x289264: 0x34844643  ori         $a0, $a0, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BCB0u, 0x289260u, 0x289268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289268u;
label_289268:
    // 0x289268: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x289268u;
    {
        const bool branch_taken_0x289268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x289268) {
            ctx->pc = 0x289278u;
            goto label_289278;
        }
    }
    ctx->pc = 0x289270u;
label_289270:
    // 0x289270: 0xc08fff2  jal         func_23FFC8
    ctx->pc = 0x289270u;
    SET_GPR_U32(ctx, 31, 0x289278u);
    ctx->pc = 0x23FFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FFC8u, 0x289270u, 0x289278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289278u;
label_289278:
    // 0x289278: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x289278u;
    SET_GPR_U32(ctx, 31, 0x289280u);
    ctx->pc = 0x28927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289278u;
    // 0x28927c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x289278u, 0x289280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289280u;
label_289280:
    // 0x289280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x289280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x289284: 0x3e00008  jr          $ra
    ctx->pc = 0x289284u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289284u;
        // 0x289288: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289284u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28928Cu;
    // 0x28928c: 0x0  nop
    ctx->pc = 0x28928cu;
    // NOP
}
