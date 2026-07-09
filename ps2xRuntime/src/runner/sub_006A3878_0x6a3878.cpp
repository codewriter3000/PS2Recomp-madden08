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

// Function: sub_006A3878
// Address: 0x6a3878 - 0x6a38c8
void sub_006A3878_0x6a3878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A3878_0x6a3878");
#endif

    switch (ctx->pc) {
        case 0x6a3888u: goto label_6a3888;
        case 0x6a389cu: goto label_6a389c;
        case 0x6a38b0u: goto label_6a38b0;
        default: break;
    }

    ctx->pc = 0x6a3878u;

    // 0x6a3878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a3878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a387c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a387cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a3880: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A3880u;
    SET_GPR_U32(ctx, 31, 0x6A3888u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A3880u, 0x6A3888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3888u;
label_6a3888:
    // 0x6a3888: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6a3888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a388c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6A388Cu;
    {
        const bool branch_taken_0x6a388c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6A3890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A388Cu;
        // 0x6a3890: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a388c) {
            ctx->pc = 0x6A38B8u;
            goto label_6a38b8;
        }
    }
    ctx->pc = 0x6A3894u;
    // 0x6a3894: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A3894u;
    SET_GPR_U32(ctx, 31, 0x6A389Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A3894u, 0x6A389Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A389Cu;
label_6a389c:
    // 0x6a389c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x6a389cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x6a38a0: 0x50430005  beql        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A38A0u;
    {
        const bool branch_taken_0x6a38a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a38a0) {
            ctx->pc = 0x6A38A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A38A0u;
            // 0x6a38a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A38B8u;
            goto label_6a38b8;
        }
    }
    ctx->pc = 0x6A38A8u;
    // 0x6a38a8: 0xc11c9de  jal         func_472778
    ctx->pc = 0x6A38A8u;
    SET_GPR_U32(ctx, 31, 0x6A38B0u);
    ctx->pc = 0x472778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472778u, 0x6A38A8u, 0x6A38B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A38B0u;
label_6a38b0:
    // 0x6a38b0: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x6a38b0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x6a38b4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6a38b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6a38b8:
    // 0x6a38b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a38b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a38bc: 0x3e00008  jr          $ra
    ctx->pc = 0x6A38BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A38C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A38BCu;
        // 0x6a38c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A38BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A38C4u;
    // 0x6a38c4: 0x0  nop
    ctx->pc = 0x6a38c4u;
    // NOP
}
