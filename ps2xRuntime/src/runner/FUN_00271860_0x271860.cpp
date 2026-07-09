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

// Function: FUN_00271860
// Address: 0x271860 - 0x2718a0
void FUN_00271860_0x271860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00271860_0x271860");
#endif

    switch (ctx->pc) {
        case 0x271874u: goto label_271874;
        case 0x271890u: goto label_271890;
        default: break;
    }

    ctx->pc = 0x271860u;

    // 0x271860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x271860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x271864: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x271864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x271868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x271868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x27186c: 0xc09c60c  jal         func_271830
    ctx->pc = 0x27186Cu;
    SET_GPR_U32(ctx, 31, 0x271874u);
    ctx->pc = 0x271870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27186Cu;
    // 0x271870: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271830u, 0x27186Cu, 0x271874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271874u;
label_271874:
    // 0x271874: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x271874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x271878: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x271878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27187c: 0x24a5e1e8  addiu       $a1, $a1, -0x1E18
    ctx->pc = 0x27187cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959592));
    // 0x271880: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x271880u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x271884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271888: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x271888u;
    SET_GPR_U32(ctx, 31, 0x271890u);
    ctx->pc = 0x27188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271888u;
    // 0x27188c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x271888u, 0x271890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271890u;
label_271890:
    // 0x271890: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x271890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x271894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x271894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x271898: 0x3e00008  jr          $ra
    ctx->pc = 0x271898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271898u;
        // 0x27189c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2718A0u;
}
