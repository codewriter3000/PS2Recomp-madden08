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

// Function: sub_00374DD8
// Address: 0x374dd8 - 0x374e10
void sub_00374DD8_0x374dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00374DD8_0x374dd8");
#endif

    switch (ctx->pc) {
        case 0x374decu: goto label_374dec;
        default: break;
    }

    ctx->pc = 0x374dd8u;

    // 0x374dd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x374dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x374ddc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x374ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x374de0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x374de4: 0xc115cd0  jal         func_457340
    ctx->pc = 0x374DE4u;
    SET_GPR_U32(ctx, 31, 0x374DECu);
    ctx->pc = 0x374DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374DE4u;
    // 0x374de8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x374DE4u, 0x374DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374DECu;
label_374dec:
    // 0x374dec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x374decu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x374df0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x374df0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374df4: 0x2463c778  addiu       $v1, $v1, -0x3888
    ctx->pc = 0x374df4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952824));
    // 0x374df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x374df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x374dfc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x374dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x374e00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x374e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x374e04: 0x3e00008  jr          $ra
    ctx->pc = 0x374E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x374E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374E04u;
        // 0x374e08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x374E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x374E0Cu;
    // 0x374e0c: 0x0  nop
    ctx->pc = 0x374e0cu;
    // NOP
}
