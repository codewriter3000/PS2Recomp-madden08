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

// Function: FUN_00671340
// Address: 0x671340 - 0x671360
void FUN_00671340_0x671340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00671340_0x671340");
#endif

    switch (ctx->pc) {
        case 0x671354u: goto label_671354;
        default: break;
    }

    ctx->pc = 0x671340u;

    // 0x671340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x671340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x671344: 0x3c044e41  lui         $a0, 0x4E41
    ctx->pc = 0x671344u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20033 << 16));
    // 0x671348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x671348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67134c: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x67134Cu;
    SET_GPR_U32(ctx, 31, 0x671354u);
    ctx->pc = 0x671350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67134Cu;
    // 0x671350: 0x34845246  ori         $a0, $a0, 0x5246 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21062);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x67134Cu, 0x671354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x671354u;
label_671354:
    // 0x671354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x671354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x671358: 0x3e00008  jr          $ra
    ctx->pc = 0x671358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67135Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x671358u;
        // 0x67135c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x671358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x671360u;
}
