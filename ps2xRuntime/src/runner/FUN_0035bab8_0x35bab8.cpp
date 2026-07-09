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

// Function: FUN_0035bab8
// Address: 0x35bab8 - 0x35baec
void FUN_0035bab8_0x35bab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035bab8_0x35bab8");
#endif

    switch (ctx->pc) {
        case 0x35bad8u: goto label_35bad8;
        default: break;
    }

    ctx->pc = 0x35bab8u;

    // 0x35bab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35bab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x35babc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35babcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35bac0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35bac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x35bac4: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x35bac4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x35bac8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35BAC8u;
    {
        const bool branch_taken_0x35bac8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x35BACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BAC8u;
        // 0x35bacc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bac8) {
            ctx->pc = 0x35BADCu;
            goto label_35badc;
        }
    }
    ctx->pc = 0x35BAD0u;
    // 0x35bad0: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x35BAD0u;
    SET_GPR_U32(ctx, 31, 0x35BAD8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35BAD0u, 0x35BAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35BAD8u;
label_35bad8:
    // 0x35bad8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35bad8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35badc:
    // 0x35badc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35badcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35bae0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35bae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35bae4: 0x3e00008  jr          $ra
    ctx->pc = 0x35BAE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BAE4u;
        // 0x35bae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BAE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BAECu;
}
