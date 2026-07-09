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

// Function: FUN_00379b00
// Address: 0x379b00 - 0x379b30
void FUN_00379b00_0x379b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00379b00_0x379b00");
#endif

    switch (ctx->pc) {
        case 0x379b24u: goto label_379b24;
        default: break;
    }

    ctx->pc = 0x379b00u;

    // 0x379b00: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x379b00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x379b04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x379b04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x379b08: 0x24424c00  addiu       $v0, $v0, 0x4C00
    ctx->pc = 0x379b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19456));
    // 0x379b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x379b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x379b10: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x379b10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x379b14: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x379B14u;
    {
        const bool branch_taken_0x379b14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x379B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379B14u;
        // 0x379b18: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x379b14) {
            ctx->pc = 0x379B24u;
            goto label_379b24;
        }
    }
    ctx->pc = 0x379B1Cu;
    // 0x379b1c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x379B1Cu;
    SET_GPR_U32(ctx, 31, 0x379B24u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x379B1Cu, 0x379B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x379B24u;
label_379b24:
    // 0x379b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x379b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x379b28: 0x3e00008  jr          $ra
    ctx->pc = 0x379B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x379B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379B28u;
        // 0x379b2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x379B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x379B30u;
}
