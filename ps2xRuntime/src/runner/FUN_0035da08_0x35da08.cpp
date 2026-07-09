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

// Function: FUN_0035da08
// Address: 0x35da08 - 0x35da38
void FUN_0035da08_0x35da08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035da08_0x35da08");
#endif

    switch (ctx->pc) {
        case 0x35da2cu: goto label_35da2c;
        default: break;
    }

    ctx->pc = 0x35da08u;

    // 0x35da08: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35da08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35da0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35da0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35da10: 0x24429f20  addiu       $v0, $v0, -0x60E0
    ctx->pc = 0x35da10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942496));
    // 0x35da14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35da14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35da18: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x35da18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x35da1c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x35DA1Cu;
    {
        const bool branch_taken_0x35da1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x35DA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DA1Cu;
        // 0x35da20: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35da1c) {
            ctx->pc = 0x35DA2Cu;
            goto label_35da2c;
        }
    }
    ctx->pc = 0x35DA24u;
    // 0x35da24: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x35DA24u;
    SET_GPR_U32(ctx, 31, 0x35DA2Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x35DA24u, 0x35DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DA2Cu;
label_35da2c:
    // 0x35da2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35da2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35da30: 0x3e00008  jr          $ra
    ctx->pc = 0x35DA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35DA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DA30u;
        // 0x35da34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35DA38u;
}
