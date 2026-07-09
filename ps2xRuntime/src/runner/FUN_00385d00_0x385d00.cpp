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

// Function: FUN_00385d00
// Address: 0x385d00 - 0x385d30
void FUN_00385d00_0x385d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00385d00_0x385d00");
#endif

    switch (ctx->pc) {
        case 0x385d1cu: goto label_385d1c;
        default: break;
    }

    ctx->pc = 0x385d00u;

    // 0x385d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x385d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x385d04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x385d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x385d08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x385d08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385d0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x385d10: 0x8f845a78  lw          $a0, 0x5A78($gp)
    ctx->pc = 0x385d10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23160)));
    // 0x385d14: 0xc115d5a  jal         func_457568
    ctx->pc = 0x385D14u;
    SET_GPR_U32(ctx, 31, 0x385D1Cu);
    ctx->pc = 0x385D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385D14u;
    // 0x385d18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385D14u, 0x385D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385D1Cu;
label_385d1c:
    // 0x385d1c: 0xaf905a78  sw          $s0, 0x5A78($gp)
    ctx->pc = 0x385d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23160), GPR_U32(ctx, 16));
    // 0x385d20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x385d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x385d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x385d28: 0x3e00008  jr          $ra
    ctx->pc = 0x385D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385D28u;
        // 0x385d2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385D30u;
}
