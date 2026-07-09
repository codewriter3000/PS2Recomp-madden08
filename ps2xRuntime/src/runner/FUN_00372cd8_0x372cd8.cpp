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

// Function: FUN_00372cd8
// Address: 0x372cd8 - 0x372d08
void FUN_00372cd8_0x372cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00372cd8_0x372cd8");
#endif

    switch (ctx->pc) {
        case 0x372cfcu: goto label_372cfc;
        default: break;
    }

    ctx->pc = 0x372cd8u;

    // 0x372cd8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x372cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x372cdc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x372cdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x372ce0: 0x2442c0c0  addiu       $v0, $v0, -0x3F40
    ctx->pc = 0x372ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951104));
    // 0x372ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x372ce8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x372ce8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x372cec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x372CECu;
    {
        const bool branch_taken_0x372cec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x372CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372CECu;
        // 0x372cf0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372cec) {
            ctx->pc = 0x372CFCu;
            goto label_372cfc;
        }
    }
    ctx->pc = 0x372CF4u;
    // 0x372cf4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x372CF4u;
    SET_GPR_U32(ctx, 31, 0x372CFCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x372CF4u, 0x372CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372CFCu;
label_372cfc:
    // 0x372cfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372cfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x372d00: 0x3e00008  jr          $ra
    ctx->pc = 0x372D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372D00u;
        // 0x372d04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372D00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372D08u;
}
