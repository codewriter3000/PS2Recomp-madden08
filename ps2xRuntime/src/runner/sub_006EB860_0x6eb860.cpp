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

// Function: sub_006EB860
// Address: 0x6eb860 - 0x6eb898
void sub_006EB860_0x6eb860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EB860_0x6eb860");
#endif

    switch (ctx->pc) {
        case 0x6eb888u: goto label_6eb888;
        default: break;
    }

    ctx->pc = 0x6eb860u;

    // 0x6eb860: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6eb860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6eb864: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6eb864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6eb868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6eb868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6eb86c: 0x244256b0  addiu       $v0, $v0, 0x56B0
    ctx->pc = 0x6eb86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22192));
    // 0x6eb870: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x6eb870u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9356C0u));
    // 0x6eb874: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6EB874u;
    {
        const bool branch_taken_0x6eb874 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EB878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB874u;
        // 0x6eb878: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6eb874) {
            ctx->pc = 0x6EB888u;
            goto label_6eb888;
        }
    }
    ctx->pc = 0x6EB87Cu;
    // 0x6eb87c: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x6eb87cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x6eb880: 0xc11b62e  jal         func_46D8B8
    ctx->pc = 0x6EB880u;
    SET_GPR_U32(ctx, 31, 0x6EB888u);
    ctx->pc = 0x6EB884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EB880u;
    // 0x6eb884: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D8B8u, 0x6EB880u, 0x6EB888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EB888u;
label_6eb888:
    // 0x6eb888: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6eb888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6eb88c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EB88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EB890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EB88Cu;
        // 0x6eb890: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EB88Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EB894u;
    // 0x6eb894: 0x0  nop
    ctx->pc = 0x6eb894u;
    // NOP
}
