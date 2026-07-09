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

// Function: FUN_0036fdd0
// Address: 0x36fdd0 - 0x36fe08
void FUN_0036fdd0_0x36fdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036fdd0_0x36fdd0");
#endif

    switch (ctx->pc) {
        case 0x36fdf4u: goto label_36fdf4;
        default: break;
    }

    ctx->pc = 0x36fdd0u;

    // 0x36fdd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36fdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x36fdd4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36fdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x36fdd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36fdd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36fddc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36fddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fde0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x36fde0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x36fde4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x36FDE4u;
    {
        const bool branch_taken_0x36fde4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36fde4) {
            ctx->pc = 0x36FDE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36FDE4u;
            // 0x36fde8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36FDFCu;
            goto label_36fdfc;
        }
    }
    ctx->pc = 0x36FDECu;
    // 0x36fdec: 0xc115d5a  jal         func_457568
    ctx->pc = 0x36FDECu;
    SET_GPR_U32(ctx, 31, 0x36FDF4u);
    ctx->pc = 0x36FDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FDECu;
    // 0x36fdf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36FDECu, 0x36FDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FDF4u;
label_36fdf4:
    // 0x36fdf4: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36fdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x36fdf8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36fdf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36fdfc:
    // 0x36fdfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36fdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36fe00: 0x3e00008  jr          $ra
    ctx->pc = 0x36FE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FE00u;
        // 0x36fe04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36FE08u;
}
