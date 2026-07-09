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

// Function: FUN_0039e840
// Address: 0x39e840 - 0x39e88c
void FUN_0039e840_0x39e840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e840_0x39e840");
#endif

    switch (ctx->pc) {
        case 0x39e858u: goto label_39e858;
        case 0x39e868u: goto label_39e868;
        case 0x39e870u: goto label_39e870;
        case 0x39e880u: goto label_39e880;
        default: break;
    }

    ctx->pc = 0x39e840u;

    // 0x39e840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39e844: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e848: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x39E848u;
    {
        const bool branch_taken_0x39e848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E848u;
        // 0x39e84c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e848) {
            ctx->pc = 0x39E878u;
            goto label_39e878;
        }
    }
    ctx->pc = 0x39E850u;
    // 0x39e850: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39E850u;
    SET_GPR_U32(ctx, 31, 0x39E858u);
    ctx->pc = 0x39E854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E850u;
    // 0x39e854: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39E850u, 0x39E858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E858u;
label_39e858:
    // 0x39e858: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39e858u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e85c: 0x8f823bc0  lw          $v0, 0x3BC0($gp)
    ctx->pc = 0x39e85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39e860: 0xc0e2778  jal         func_389DE0
    ctx->pc = 0x39E860u;
    SET_GPR_U32(ctx, 31, 0x39E868u);
    ctx->pc = 0x39E864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E860u;
    // 0x39e864: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389DE0u, 0x39E860u, 0x39E868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E868u;
label_39e868:
    // 0x39e868: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39E868u;
    SET_GPR_U32(ctx, 31, 0x39E870u);
    ctx->pc = 0x39E86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E868u;
    // 0x39e86c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39E868u, 0x39E870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E870u;
label_39e870:
    // 0x39e870: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39E870u;
    {
        const bool branch_taken_0x39e870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E870u;
        // 0x39e874: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e870) {
            ctx->pc = 0x39E884u;
            goto label_39e884;
        }
    }
    ctx->pc = 0x39E878u;
label_39e878:
    // 0x39e878: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E878u;
    SET_GPR_U32(ctx, 31, 0x39E880u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E878u, 0x39E880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E880u;
label_39e880:
    // 0x39e880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e884:
    // 0x39e884: 0x3e00008  jr          $ra
    ctx->pc = 0x39E884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E884u;
        // 0x39e888: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E88Cu;
}
