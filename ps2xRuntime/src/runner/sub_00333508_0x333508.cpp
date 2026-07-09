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

// Function: sub_00333508
// Address: 0x333508 - 0x333540
void sub_00333508_0x333508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00333508_0x333508");
#endif

    switch (ctx->pc) {
        case 0x33351cu: goto label_33351c;
        case 0x333530u: goto label_333530;
        default: break;
    }

    ctx->pc = 0x333508u;

    // 0x333508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x333508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x33350c: 0x11200005  beqz        $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x33350Cu;
    {
        const bool branch_taken_0x33350c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x333510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33350Cu;
        // 0x333510: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33350c) {
            ctx->pc = 0x333524u;
            goto label_333524;
        }
    }
    ctx->pc = 0x333514u;
    // 0x333514: 0xc0cd02c  jal         func_3340B0
    ctx->pc = 0x333514u;
    SET_GPR_U32(ctx, 31, 0x33351Cu);
    ctx->pc = 0x333518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333514u;
    // 0x333518: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3340B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3340B0u, 0x333514u, 0x33351Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33351Cu;
label_33351c:
    // 0x33351c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x33351Cu;
    {
        const bool branch_taken_0x33351c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x333520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33351Cu;
        // 0x333520: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33351c) {
            ctx->pc = 0x333534u;
            goto label_333534;
        }
    }
    ctx->pc = 0x333524u;
label_333524:
    // 0x333524: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x333524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x333528: 0xc0cd02c  jal         func_3340B0
    ctx->pc = 0x333528u;
    SET_GPR_U32(ctx, 31, 0x333530u);
    ctx->pc = 0x33352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333528u;
    // 0x33352c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3340B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3340B0u, 0x333528u, 0x333530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333530u;
label_333530:
    // 0x333530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_333534:
    // 0x333534: 0x3e00008  jr          $ra
    ctx->pc = 0x333534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333534u;
        // 0x333538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33353Cu;
    // 0x33353c: 0x0  nop
    ctx->pc = 0x33353cu;
    // NOP
}
