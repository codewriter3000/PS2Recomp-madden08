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

// Function: FUN_0044cbf8
// Address: 0x44cbf8 - 0x44cc28
void FUN_0044cbf8_0x44cbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044cbf8_0x44cbf8");
#endif

    switch (ctx->pc) {
        case 0x44cc1cu: goto label_44cc1c;
        default: break;
    }

    ctx->pc = 0x44cbf8u;

    // 0x44cbf8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44cbfc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cbfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44cc00: 0x24421150  addiu       $v0, $v0, 0x1150
    ctx->pc = 0x44cc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4432));
    // 0x44cc04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44cc08: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cc08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44cc0c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44CC0Cu;
    {
        const bool branch_taken_0x44cc0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC0Cu;
        // 0x44cc10: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cc0c) {
            ctx->pc = 0x44CC1Cu;
            goto label_44cc1c;
        }
    }
    ctx->pc = 0x44CC14u;
    // 0x44cc14: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44CC14u;
    SET_GPR_U32(ctx, 31, 0x44CC1Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CC14u, 0x44CC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CC1Cu;
label_44cc1c:
    // 0x44cc1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cc1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44cc20: 0x3e00008  jr          $ra
    ctx->pc = 0x44CC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CC20u;
        // 0x44cc24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CC28u;
}
