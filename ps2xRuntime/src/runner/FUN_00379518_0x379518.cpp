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

// Function: FUN_00379518
// Address: 0x379518 - 0x379548
void FUN_00379518_0x379518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00379518_0x379518");
#endif

    switch (ctx->pc) {
        case 0x37953cu: goto label_37953c;
        default: break;
    }

    ctx->pc = 0x379518u;

    // 0x379518: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x379518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37951c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x37951cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x379520: 0x24424918  addiu       $v0, $v0, 0x4918
    ctx->pc = 0x379520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18712));
    // 0x379524: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x379524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x379528: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x379528u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x37952c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x37952Cu;
    {
        const bool branch_taken_0x37952c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x379530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37952Cu;
        // 0x379530: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37952c) {
            ctx->pc = 0x37953Cu;
            goto label_37953c;
        }
    }
    ctx->pc = 0x379534u;
    // 0x379534: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x379534u;
    SET_GPR_U32(ctx, 31, 0x37953Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x379534u, 0x37953Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37953Cu;
label_37953c:
    // 0x37953c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37953cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x379540: 0x3e00008  jr          $ra
    ctx->pc = 0x379540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x379544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x379540u;
        // 0x379544: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x379540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x379548u;
}
