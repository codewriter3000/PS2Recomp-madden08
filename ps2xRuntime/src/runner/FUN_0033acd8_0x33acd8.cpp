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

// Function: FUN_0033acd8
// Address: 0x33acd8 - 0x33ad08
void FUN_0033acd8_0x33acd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033acd8_0x33acd8");
#endif

    switch (ctx->pc) {
        case 0x33acfcu: goto label_33acfc;
        default: break;
    }

    ctx->pc = 0x33acd8u;

    // 0x33acd8: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x33acd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x33acdc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x33acdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x33ace0: 0x2442daf0  addiu       $v0, $v0, -0x2510
    ctx->pc = 0x33ace0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957808));
    // 0x33ace4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33ace4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x33ace8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x33ace8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x33acec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x33ACECu;
    {
        const bool branch_taken_0x33acec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x33ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ACECu;
        // 0x33acf0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33acec) {
            ctx->pc = 0x33ACFCu;
            goto label_33acfc;
        }
    }
    ctx->pc = 0x33ACF4u;
    // 0x33acf4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x33ACF4u;
    SET_GPR_U32(ctx, 31, 0x33ACFCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x33ACF4u, 0x33ACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33ACFCu;
label_33acfc:
    // 0x33acfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33acfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33ad00: 0x3e00008  jr          $ra
    ctx->pc = 0x33AD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33AD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AD00u;
        // 0x33ad04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AD08u;
}
