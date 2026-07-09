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

// Function: FUN_0057a508
// Address: 0x57a508 - 0x57a534
void FUN_0057a508_0x57a508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057a508_0x57a508");
#endif

    switch (ctx->pc) {
        case 0x57a524u: goto label_57a524;
        default: break;
    }

    ctx->pc = 0x57a508u;

    // 0x57a508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57a508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57a50c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a50cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a510: 0x908200b8  lbu         $v0, 0xB8($a0)
    ctx->pc = 0x57a510u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 184)));
    // 0x57a514: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57A514u;
    {
        const bool branch_taken_0x57a514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57A518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A514u;
        // 0x57a518: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57a514) {
            ctx->pc = 0x57A528u;
            goto label_57a528;
        }
    }
    ctx->pc = 0x57A51Cu;
    // 0x57a51c: 0xc1d7360  jal         func_75CD80
    ctx->pc = 0x57A51Cu;
    SET_GPR_U32(ctx, 31, 0x57A524u);
    ctx->pc = 0x75CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75CD80u, 0x57A51Cu, 0x57A524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A524u;
label_57a524:
    // 0x57a524: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_57a528:
    // 0x57a528: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x57a528u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a52c: 0x3e00008  jr          $ra
    ctx->pc = 0x57A52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A52Cu;
        // 0x57a530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A534u;
}
