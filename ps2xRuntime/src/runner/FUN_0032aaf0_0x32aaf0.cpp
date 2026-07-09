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

// Function: FUN_0032aaf0
// Address: 0x32aaf0 - 0x32ab20
void FUN_0032aaf0_0x32aaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032aaf0_0x32aaf0");
#endif

    switch (ctx->pc) {
        case 0x32ab08u: goto label_32ab08;
        case 0x32ab10u: goto label_32ab10;
        default: break;
    }

    ctx->pc = 0x32aaf0u;

    // 0x32aaf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32aaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32aaf4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x32aaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32aaf8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32aaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32aafc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32aafcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32ab00: 0xc0cc090  jal         func_330240
    ctx->pc = 0x32AB00u;
    SET_GPR_U32(ctx, 31, 0x32AB08u);
    ctx->pc = 0x32AB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AB00u;
    // 0x32ab04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x330240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330240u, 0x32AB00u, 0x32AB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AB08u;
label_32ab08:
    // 0x32ab08: 0xc0cae50  jal         func_32B940
    ctx->pc = 0x32AB08u;
    SET_GPR_U32(ctx, 31, 0x32AB10u);
    ctx->pc = 0x32AB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AB08u;
    // 0x32ab0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B940u, 0x32AB08u, 0x32AB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AB10u;
label_32ab10:
    // 0x32ab10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32ab10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32ab14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ab14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32ab18: 0x3e00008  jr          $ra
    ctx->pc = 0x32AB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AB18u;
        // 0x32ab1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AB20u;
}
