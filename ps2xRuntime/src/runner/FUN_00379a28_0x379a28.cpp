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

// Function: FUN_00379a28
// Address: 0x379a28 - 0x379a58
void FUN_00379a28_0x379a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00379a28_0x379a28");
#endif

    switch (ctx->pc) {
        case 0x379a4cu: goto label_379a4c;
        default: break;
    }

    ctx->pc = 0x379a28u;

    // 0x379a28: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x379a28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x379a2c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x379a2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x379a30: 0x24424b98  addiu       $v0, $v0, 0x4B98
    ctx->pc = 0x379a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19352));
    // 0x379a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x379a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x379a38: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x379a38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x379a3c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x379A3Cu;
    {
        const bool branch_taken_0x379a3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x379A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A3Cu;
        // 0x379a40: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x379a3c) {
            ctx->pc = 0x379A4Cu;
            goto label_379a4c;
        }
    }
    ctx->pc = 0x379A44u;
    // 0x379a44: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x379A44u;
    SET_GPR_U32(ctx, 31, 0x379A4Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x379A44u, 0x379A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x379A4Cu;
label_379a4c:
    // 0x379a4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x379a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x379a50: 0x3e00008  jr          $ra
    ctx->pc = 0x379A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x379A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379A50u;
        // 0x379a54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x379A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x379A58u;
}
