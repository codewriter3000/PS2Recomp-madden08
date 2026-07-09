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

// Function: FUN_00690760
// Address: 0x690760 - 0x690780
void FUN_00690760_0x690760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00690760_0x690760");
#endif

    switch (ctx->pc) {
        case 0x690770u: goto label_690770;
        default: break;
    }

    ctx->pc = 0x690760u;

    // 0x690760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x690760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x690764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x690764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x690768: 0xc176c28  jal         func_5DB0A0
    ctx->pc = 0x690768u;
    SET_GPR_U32(ctx, 31, 0x690770u);
    ctx->pc = 0x69076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x690768u;
    // 0x69076c: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0A0u, 0x690768u, 0x690770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x690770u;
label_690770:
    // 0x690770: 0x94420b1e  lhu         $v0, 0xB1E($v0)
    ctx->pc = 0x690770u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
    // 0x690774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x690774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x690778: 0x3e00008  jr          $ra
    ctx->pc = 0x690778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x690778u;
        // 0x69077c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x690778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x690780u;
}
