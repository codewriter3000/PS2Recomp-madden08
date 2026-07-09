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

// Function: FUN_00618de8
// Address: 0x618de8 - 0x618e18
void FUN_00618de8_0x618de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00618de8_0x618de8");
#endif

    switch (ctx->pc) {
        case 0x618e00u: goto label_618e00;
        default: break;
    }

    ctx->pc = 0x618de8u;

    // 0x618de8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x618de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x618dec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x618decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x618df0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x618df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x618df4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x618df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618df8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x618DF8u;
    SET_GPR_U32(ctx, 31, 0x618E00u);
    ctx->pc = 0x618DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x618DF8u;
    // 0x618dfc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x618DF8u, 0x618E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618E00u;
label_618e00:
    // 0x618e00: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x618e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x618e04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x618e04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x618e08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x618e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x618e0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x618e0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x618e10: 0x3e00008  jr          $ra
    ctx->pc = 0x618E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618E10u;
        // 0x618e14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x618E18u;
}
